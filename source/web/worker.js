// Game thread. Runs the recompiled Jstorm.exe exactly as Windows ran its thread: WinMain's own loop, with Sleep and
// PeekMessage waits blocking this worker (Atomics.wait). Nothing of the game runs on the page; it shows the pictures,
// plays the sound and feeds input into a shared ring. docs/recompiler.md.
import { createGame } from '../host/runtime.js';
import { DISC_DRIVE, GAME_DIR } from '../host/install.js';
import { openStore } from './store.js';
import { openLoader } from './loader.js';
import { fetchOk, bytesOf, jsonOf, programOf, onServerBusy, HttpError } from './fetch-gate.js';
import { CTRL, RING, REC, SW, SH, AIM } from './shared.js';

let ctrl, ring, pictures;
let t0 = 0, pausedTotal = 0, gameRef = null, idleMs = 0;
const startedAt = performance.now();
const post = (msg, transfer) => self.postMessage(msg, transfer || []);
const log = (s) => post({ t: 'log', s });
const now = () => performance.now() - t0 - pausedTotal;
const privateCell = new Int32Array(new SharedArrayBuffer(4));

/** While the page is hidden or paused the game thread stops here and its clock does not run. */
const checkPause = () => {
  if (!Atomics.load(ctrl, CTRL.PAUSED)) return;
  const t = performance.now();
  while (Atomics.load(ctrl, CTRL.PAUSED)) Atomics.wait(ctrl, CTRL.PAUSED, 1, 500);
  pausedTotal += performance.now() - t;
};
const stopped = (fn) => { const t = performance.now(); fn(); pausedTotal += performance.now() - t; };

// --- the picture ----------------------------------------------------------------------------------------------------
// The game draws in `screen`; whole pictures go to the page through three shared ones (one being read, one waiting, one
// being written), so the page never shows half a picture.
const screenBytes = new Uint8Array(SW * SH * 4), screen32 = new Uint32Array(screenBytes.buffer);
let slot = 0, dirty = false, dirtyArea = 0;
function publish() {
  dirty = false; dirtyArea = 0;
  const out = pictures[slot];
  for (let k = 0; k < out.length; k++) { const c = screen32[k]; out[k] = 0xFF000000 | (c & 0xFF) << 16 | c & 0xFF00 | c >> 16 & 0xFF; }
  slot = Atomics.exchange(ctrl, CTRL.SLOT, slot | 4) & 3;
  Atomics.add(ctrl, CTRL.FRAME, 1);
}
let vsync = 0;
/** Waits until the browser wants its next picture, at most max ms. */
const nextPicture = (max) => {
  if (dirty) publish();
  checkPause();
  if (Atomics.load(ctrl, CTRL.VSYNC) === vsync) {
    const t = performance.now(), r = Atomics.wait(ctrl, CTRL.VSYNC, vsync, max);
    idleMs += performance.now() - t;
    if (r === 'timed-out') return false;
  }
  vsync = Atomics.load(ctrl, CTRL.VSYNC);
  return true;
};

// --- waits ----------------------------------------------------------------------------------------------------------
let statsAt = 0, filmNow = null, cursorOn = false;
const poll = () => {
  if (dirty) publish();
  checkPause();
  if (!gameRef) return;
  const { host } = gameRef;
  if (Atomics.load(ctrl, CTRL.SKIP)) { host.skipFilm(); Atomics.store(ctrl, CTRL.SKIP, 0); }
  const film = host.filmPlaying();
  Atomics.store(ctrl, CTRL.FILM, film ? 1 : 0);
  if (film && film !== filmNow) { filmNow = film; Atomics.add(ctrl, CTRL.FILMS, 1); }
  // the flag of the game's own switch -M (FUN_00405500); its lines are drawn once a step, so no pictures between steps
  { const on = Atomics.load(ctrl, CTRL.MONITOR), u8 = gameRef.m.u8; if (u8[0x452254] !== on) { u8[0x452254] = on; host.smooth.on = !on; } }
  // he does not walk while he gets up again (about a second): only the cursor or a longer stop is the end of a mission
  if (Atomics.load(ctrl, CTRL.LEVEL) && host.nowMs() - host.walkedAt > (cursorOn ? 300 : 2500)) Atomics.store(ctrl, CTRL.LEVEL, 0);
  const t = performance.now();
  if (t - statsAt < 500) return;
  statsAt = t;
  // memory figures for __game.memory(): heap in use and top, pages, headroom, file cache, sound, count, high water, Wasm
  const h = host.heap, L = gameRef.m.layout, kb = (x) => Math.round(x / 1024);
  let dsBytes = 0, dsCount = 0;
  for (const b of host.dsound.buffers) if (!b.primary) { dsBytes += b.size || 0; dsCount++; }
  [kb(h.bytesInUse), kb(h.bump - L.HEAP_BASE), kb(h.limit - h.pageBump), kb(h.pageBump - h.bump), kb(cachedBytes()), kb(dsBytes), dsCount, kb(h.highWater - L.HEAP_BASE), L.MEM_PAGES * 64]
    .forEach((v, k) => Atomics.store(ctrl, CTRL.STATS + k, v));
  Atomics.store(ctrl, CTRL.PICTURES, host.smooth.pictures); Atomics.store(ctrl, CTRL.STEPS, host.smooth.steps);
  Atomics.store(ctrl, CTRL.IDLE, Math.round(idleMs)); Atomics.store(ctrl, CTRL.WALL, Math.round(t - startedAt));
};
const sleep = (ms) => {
  poll();
  const end = performance.now() + ms;
  let left = ms;
  while (left > 0) {
    const t = performance.now();
    Atomics.wait(privateCell, 0, 0, left);             // a private wait: input must not cut a Sleep short
    idleMs += performance.now() - t; left = end - performance.now();
  }
  checkPause();
};
const waitWake = (ms) => {
  poll();
  if (Atomics.load(ctrl, CTRL.IN_WRITE) !== Atomics.load(ctrl, CTRL.IN_READ)) return;
  const v = Atomics.load(ctrl, CTRL.WAKE);
  if (ms > 0) { const t = performance.now(); Atomics.wait(ctrl, CTRL.WAKE, v, ms); idleMs += performance.now() - t; }
  checkPause();
};

// --- downloads ------------------------------------------------------------------------------------------------------
// After the start the page downloads everything into shared memory, and while the game waits its sound and timers go on
// (turn): a request that blocks this thread would stop a film's sound. Archives come whole (with a progress line, and
// ahead of time when the page knows what comes next), films in pieces, a few seconds ahead (store.js).
onServerBusy((n) => post({ t: 'net', ...n }));
/** One round of waiting for a download. While the host refuses (HELD, set by the page) the game's clock stands still. */
const turn = (wait) => {
  checkPause();
  if (Atomics.load(ctrl, CTRL.HELD)) { stopped(() => Atomics.wait(ctrl, CTRL.HELD, 1, 200)); return; }
  gameRef?.host.whileLoading();
  wait();
};
async function fetchStart(url, read) {
  for (;;) {
    try { return await fetchOk(url, read); } catch (e) {
      if (!(e instanceof HttpError)) throw e;
      post({ t: 'net', state: 'failed', url: e.url, status: e.status, message: e.message });
      const v = Atomics.load(ctrl, CTRL.RETRY);
      while (Atomics.load(ctrl, CTRL.RETRY) === v) await new Promise((r) => setTimeout(r, 250));
      post({ t: 'net', state: 'ok' });
    }
  }
}
const held = new Set();                                // archives in memory, the one read last at the end
const HELD_BYTES = 20 << 20;                           // the game copies what it reads, so an old one is rarely needed again
const cachedBytes = () => { let n = 0; for (const a of held) n += a.bytes.length; if (films) for (const b of films.cache.blocks.values()) n += b.length; return n; };
class ArchiveReader {
  constructor(file) { this.file = file; this.bytes = null; }
  read(pos, n, dst, at) {
    if (!this.bytes) {
      const { url, size } = this.file, flag = new Int32Array(new SharedArrayBuffer(4)), data = new SharedArrayBuffer(size);
      let total = size;
      for (const a of held) total += a.bytes.length;
      for (const a of held) { if (total <= HELD_BYTES) break; total -= a.bytes.length; a.bytes = null; held.delete(a); }
      if (dirty) publish();
      post({ t: 'need', url, size, flag, data });
      while (!Atomics.load(flag, 0)) turn(() => Atomics.wait(flag, 0, 0, 10));
      this.bytes = new Uint8Array(data);
    }
    held.delete(this); held.add(this);
    dst.set(this.bytes.subarray(pos, pos + n), at);
  }
}
let films = null;                                      // the store of the films (store.js)

// --- text: Windows' fonts by canvas; Stencil is the game's own (GameData\Font) -----------------------------------------
const textCanvas = new OffscreenCanvas(8, 8);
const textCtx = textCanvas.getContext('2d', { willReadFrequently: true });
const FACE = { stencil: '"Jungle Stencil", Stencil, sans-serif', arial: 'Arial, Helvetica, sans-serif', 'times new roman': '"Times New Roman", Times, serif', system: 'Arial, Helvetica, sans-serif', 'ms sans serif': 'Arial, Helvetica, sans-serif', 'courier new': '"Courier New", Courier, monospace' };
const fontCache = new Map();
const cssFont = (f) => {
  let c = fontCache.get(f.h);
  if (c && c.height === f.height && c.face === f.face && c.weight === f.weight) return c;
  // lfHeight < 0 asks for a character height (em); > 0 for a cell height (em + internal leading)
  const family = FACE[f.face.toLowerCase()] || `"${f.face}", sans-serif`, style = `${f.italic ? 'italic ' : ''}${f.weight >= 600 ? 'bold ' : ''}`;
  let em = Math.max(4, f.height);
  if (f.cell) { textCtx.font = `${style}100px ${family}`; const p = textCtx.measureText('Mg'); em = Math.max(4, Math.round(f.height * 100 / Math.max(100, p.fontBoundingBoxAscent + p.fontBoundingBoxDescent))); }
  const css = `${style}${em}px ${family}`;
  textCtx.font = css;
  const mm = textCtx.measureText('Mgjpqy|Ä');
  c = { css, em, ascent: Math.ceil(mm.fontBoundingBoxAscent || em * 0.9), descent: Math.ceil(mm.fontBoundingBoxDescent || em * 0.25), height: f.height, face: f.face, weight: f.weight, ave: Math.round(textCtx.measureText('abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ').width / 52), max: Math.ceil(textCtx.measureText('W').width) };
  fontCache.set(f.h, c);
  return c;
};
const text = {
  metrics: (f) => { const c = cssFont(f); return { height: c.ascent + c.descent, externalLeading: 0, ascent: c.ascent, descent: c.descent, internalLeading: Math.max(0, c.ascent + c.descent - c.em), aveWidth: c.ave, maxWidth: c.max }; },
  width: (f, s) => { const c = cssFont(f); textCtx.font = c.css; return Math.round(textCtx.measureText(s).width); },
  raster: (f, s) => {
    const c = cssFont(f);
    textCtx.font = c.css;
    const w = Math.max(1, Math.ceil(textCtx.measureText(s).width) + 2), h = c.ascent + c.descent;
    if (textCanvas.width < w || textCanvas.height < h) { textCanvas.width = Math.max(textCanvas.width, w); textCanvas.height = Math.max(textCanvas.height, h); }
    textCtx.clearRect(0, 0, w, h);
    textCtx.font = c.css; textCtx.fillStyle = '#fff'; textCtx.textBaseline = 'alphabetic';
    textCtx.fillText(s, 0, c.ascent);
    const d = textCtx.getImageData(0, 0, w, h).data, alpha = new Uint8Array(w * h);
    for (let k = 0; k < w * h; k++) alpha[k] = d[k * 4 + 3];
    return { w, h, alpha };
  },
};

// --- start ------------------------------------------------------------------------------------------------------------
async function start(init) {
  ctrl = new Int32Array(init.ctrl);
  ring = new Int32Array(init.ring);
  pictures = init.pictures.map((b) => new Uint32Array(b));
  slot = 2;
  const { baseUrl, gameUrl, manifest, language } = init;
  const own = manifest.languages[language], S = manifest.sizes;
  const [wasm, meta, codeMap, filmWasm] = [
    await fetchStart(gameUrl + 'game/jstorm.wasm', programOf), await fetchStart(gameUrl + 'game/jstorm.meta.json', jsonOf),
    await fetchStart(gameUrl + 'game/jstorm.codemap.bin', bytesOf(S['jstorm.codemap.bin'])), await fetchStart(gameUrl + 'game/film.wasm', bytesOf(S['film.wasm']))];
  const pack = await fetchStart(gameUrl + own.pack, bytesOf(own.packSize));
  const headLen = new DataView(pack.buffer).getUint32(0, true), body = 4 + headLen;
  const small = JSON.parse(new TextDecoder().decode(pack.subarray(4, body))).map(([name, at, n]) => ({ name, data: pack.subarray(body + at, body + at + n) }));

  // as the installer leaves it: the program, its settings and its texts on C:, the rest on the CD
  const files = [], bases = [GAME_DIR + '\\GameData\\', DISC_DRIVE + '\\GameData\\'];
  const dos = (name) => name.replaceAll('/', '\\');
  for (const f of small) for (const b of bases) files.push({ path: b + dos(f.name), data: f.data, readOnly: true });
  const disc = [...manifest.common, ...own.files], BLOCK = 1 << 18, avi = disc.filter((f) => /\.avi$/i.test(f.path));
  const room = Math.ceil(Math.max(1, ...avi.map((f) => f.size)) / BLOCK) * BLOCK;       // each film has its own stretch of this length
  const loader = openLoader(init.loads, (job) => post({ t: 'load', job }), turn);
  films = openStore({ pack: room, size: room * avi.length, packs: avi.map((f) => f.url), sizes: avi.map((f) => f.size), editions: { films: { files: avi.map((f, k) => [f.path, f.size, k * room, f.size]) } } },
    loader, (url) => baseUrl + url, { block: BLOCK, keep: 24 });
  const filmReaders = new Map(films.files('films').map((f) => [f.path, f.reader]));
  for (const f of disc) {
    const reader = filmReaders.get(f.path) || new ArchiveReader({ url: baseUrl + f.url, size: f.size });
    for (const b of bases) files.push({ path: b + dos(f.path), size: f.size, reader });
  }
  const find = (re) => small.find((f) => re.test(f.name));
  files.push({ path: GAME_DIR + '\\JSTORM.TEXT1.BIN', data: find(/^JStorm\.text1\.bin$/i).data, readOnly: true });
  files.push({ path: GAME_DIR + '\\JSTORM.INI', data: new TextEncoder().encode(`[Directories]\r\nGameData=${GAME_DIR}\\GameData\r\n`), readOnly: true });
  for (const [path, data] of init.saved) files.push({ path, data, persist: true });
  try { self.fonts.add(await new FontFace('Jungle Stencil', `url("${new URL('art/stencil.woff2', import.meta.url)}")`).load()); } catch (e) { log('font: ' + e.message); }
  const settings = new Map(init.settings);
  settings.set('reg|HKLM\\SOFTWARE\\JUNGLE STORM|LANGUAGE', 'd:' + language);
  settings.set('reg|HKCU\\SOFTWARE\\JUNGLE STORM|LANGUAGE', 'd:' + language);

  const sound = (t, id, more, transfer) => post({ t: 'ds', m: { t, id, ...more } }, transfer);
  const platform = {
    log, nowMs: now, wallClockMs: () => Date.now(), sleep, waitForInput: waitWake, idle: () => waitWake(1), wake: () => {}, nextPicture,
    screen: {
      width: SW, height: SH, pixels: screenBytes, palette: new Uint32Array(256),
      markDirty: (x0, y0, x1, y1) => { dirtyArea += Math.max(0, x1 - x0) * Math.max(0, y1 - y0); },
      present: () => { dirty = true; if (dirtyArea >= 600 * 400) publish(); },          // small pieces wait for the next wait of the game
      paletteChanged: () => { dirty = true; },
    },
    input: {
      poll: () => {
        let r = Atomics.load(ctrl, CTRL.IN_READ);
        const w = Atomics.load(ctrl, CTRL.IN_WRITE);
        if (r === w) return null;
        const out = [];
        for (; r !== w; r = (r + 1) | 0) {
          const o = (r % RING) * REC, type = ring[o], a = ring[o + 1], b = ring[o + 2], c = ring[o + 3];
          if (type === 1) out.push({ type: 'move', x: a, y: b });
          else if (type === 2) out.push({ type: 'down', x: a, y: b, button: c });
          else if (type === 3) out.push({ type: 'up', x: a, y: b, button: c });
          else if (type === 4) out.push({ type: 'keydown', vk: a, ch: b, scan: c });
          else if (type === 5) out.push({ type: 'keyup', vk: a, scan: c });
          else if (type === 6) out.push({ type: 'cancel' });
          else if (type === 7) out.push({ type: 'close' });
          else if (type === 8) out.push({ type: 'command', hwnd: a, id: b });
          else if (type === 9) out.push({ type: 'aim', mode: AIM[a], x: a === 2 ? b / 1000 : b, y: a === 2 ? c / 1000 : c });
          else if (type === 10) out.push({ type: 'slide', x: a, y: b });
        }
        Atomics.store(ctrl, CTRL.IN_READ, r);
        return out;
      },
    },
    audio: {
      open: (h, fmt) => post({ t: 'audio', op: 'open', h, fmt }),
      submit: (h, pcm, delayMs) => post({ t: 'audio', op: 'submit', h, pcm, delayMs }, [pcm.buffer]),
      reset: (h) => post({ t: 'audio', op: 'reset', h }),
      close: (h) => post({ t: 'audio', op: 'close', h }),
      setVolume: (l, r) => post({ t: 'audio', op: 'volume', l, r }),
    },
    dsound: {
      data: (id, bytes, fmt) => sound('data', id, { bytes, fmt }, [bytes.buffer]), alias: (id, of) => sound('alias', id, { of }),
      play: (id, loop, offset) => sound('play', id, { loop, offset }), stop: (id) => sound('stop', id), volume: (id, v) => sound('volume', id, { v }),
      pan: (id, v) => sound('pan', id, { v }), frequency: (id, hz) => sound('frequency', id, { hz }), free: (id) => sound('free', id),
    },
    text, settings,
    saveSettings: () => post({ t: 'settings', entries: [...settings] }),
    persistFile: (path, data) => post({ t: 'save', path, data }),
    messageBox: (textStr, caption, type) => {
      // modal: the game thread waits for the answer, its clock stopped, as a real MessageBox would block it
      Atomics.store(ctrl, CTRL.ANSWER, 0);
      if (dirty) publish();
      post({ t: 'messagebox', text: textStr, caption, type });
      stopped(() => { while (!Atomics.load(ctrl, CTRL.ANSWER)) Atomics.wait(ctrl, CTRL.ANSWER, 0, 500); });
      return Atomics.load(ctrl, CTRL.ANSWER);
    },
    beep: () => {}, showHelp: () => {},
    canPrint: () => true,
    printPage: (s, name, n) => {
      const rgba = new Uint8ClampedArray(s.w * s.h * 4), src = s.data;
      for (let k = 0; k < rgba.length; k += 4) { rgba[k] = src[k + 2]; rgba[k + 1] = src[k + 1]; rgba[k + 2] = src[k]; rgba[k + 3] = 255; }
      post({ t: 'print', w: s.w, h: s.h, rgba, name, n }, [rgba.buffer]);
    },
    showDialog: (spec) => post({ t: 'dialog', spec }),
    hideDialog: (hwnd) => post({ t: 'dialog', close: hwnd }),
    cursorChanged: () => {},
    firstMission: init.mission ?? -1,
    cursorPicture: (c) => { cursorOn = !!c; post({ t: 'cursor', c }); },
  };
  const game = await createGame({ wasm, meta, codeMap, film: filmWasm, platform, files });
  gameRef = game;
  const { host } = game;
  let doing = -1;
  host.onWalk = (self) => {
    const { i32, u16 } = gameRef.m, now = u16[(self + 4) >> 1];
    Atomics.store(ctrl, CTRL.PLAYER, i32[(self + 0xc0) >> 2]); Atomics.store(ctrl, CTRL.PLAYER + 1, i32[(self + 0xc4) >> 2]); Atomics.store(ctrl, CTRL.PLAYER + 2, now);
    if (now !== doing) { doing = now; Atomics.add(ctrl, CTRL.PLAYER + 3, 1); } if (!Atomics.load(ctrl, CTRL.LEVEL)) Atomics.store(ctrl, CTRL.LEVEL, 1); };
  if (host.unbound.length) log('unbound imports: ' + host.unbound.join(' '));
  post({ t: 'running' });
  t0 = performance.now();
  pausedTotal = 0;
  try {
    const code = game.run();
    if (dirty) publish();
    post({ t: 'exit', code });
  } catch (e) {
    post({ t: 'crash', message: String(e && e.message ? e.message : e), stack: e && e.stack ? String(e.stack).split('\n').slice(0, 24).join('\n') : '' });
  }
}

self.onmessage = (e) => {
  if (e.data.t === 'start') start(e.data).catch((err) => post({ t: 'crash', message: String(err && err.message ? err.message : err), stack: err && err.stack ? String(err.stack) : '' }));
};
