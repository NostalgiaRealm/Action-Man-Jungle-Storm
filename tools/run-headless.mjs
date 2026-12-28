#!/usr/bin/env node
// Runs the recompiled player without a browser, on a virtual clock, with scripted input.
// Uses the same host code as the browser worker. For development and smoke checks only.
//
//   node tools/run-headless.mjs [--seconds N] [--shots t1,t2,...] [--script file.json] [--trace api,msg,win,files,blt,audio,palette]
//     --script: [{"t": ms, "type": "move|down|up|keydown|keyup", "x":..,"y":..,"vk":..}, ...]
//     --out dir: where screenshots (PNG) and audio.wav go (default tools/out)
import { watchFlicker } from './lib/flicker.js';
import fs from 'node:fs';
import path from 'node:path';
import zlib from 'node:zlib';
import { fileURLToPath } from 'node:url';
import { createGame } from '../source/host/runtime.js';
import { RangeReader } from '../source/host/vfs.js';
import { DISC_DRIVE, GAME_DIR } from '../source/host/install.js';

const ROOT = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '..');
const DISC = path.join(ROOT, 'original-game-decompiled/original/disc');
const args = process.argv.slice(2);
const opt = (name, def) => { const k = args.indexOf('--' + name); return k >= 0 ? args[k + 1] : def; };
const seconds = Number(opt('seconds', 20));
const shots = String(opt('shots', '')).split(',').filter(Boolean).map(Number);
const outDir = path.resolve(opt('out', path.join(ROOT, 'tools/out')));
const shotPrefix = opt('prefix', 'shot');
const trace = new Set(String(opt('trace', '')).split(',').filter(Boolean));
const script = opt('script', null) ? JSON.parse(fs.readFileSync(opt('script'), 'utf8')) : [];
const clicks = String(opt('clicks', '')).split(';').filter(Boolean).map((s) => s.split(',').map(Number));   // t,x,y[,hold ms]
for (const [t, x, y, h] of clicks) script.push({ t: t - 60, type: 'move', x, y }, { t, type: 'down', x, y, button: 0 }, { t: t + (h || 90), type: 'up', x, y, button: 0 });
for (const [t, vk] of String(opt('keys', '')).split(';').filter(Boolean).map((q) => q.split(',').map(Number))) script.push({ t, type: 'keydown', vk, ch: vk === 32 ? 32 : 0 }, { t: t + 80, type: 'keyup', vk });
// --aims "t,mode,x,y;…": at (go to a point), by (a direction), free, none (source/host/pointer.js)
for (const [t, mode, x, y] of String(opt('aims', '')).split(';').filter(Boolean).map((q) => q.split(','))) script.push({ t: Number(t), type: 'aim', mode, x: Number(x) || 0, y: Number(y) || 0 });
const quiet = args.includes('--quiet');
script.sort((a, b) => a.t - b.t);
fs.mkdirSync(outDir, { recursive: true });

function png(w, h, rgba) {
  const crcTable = new Int32Array(256).map((_, n) => { let c = n; for (let k = 0; k < 8; k++) c = c & 1 ? 0xEDB88320 ^ (c >>> 1) : c >>> 1; return c; });
  const crc = (buf) => { let c = -1; for (const b of buf) c = crcTable[(c ^ b) & 255] ^ (c >>> 8); return (c ^ -1) >>> 0; };
  const chunk = (type, data) => { const len = Buffer.alloc(4); len.writeUInt32BE(data.length); const td = Buffer.concat([Buffer.from(type), data]); const c = Buffer.alloc(4); c.writeUInt32BE(crc(td)); return Buffer.concat([len, td, c]); };
  const raw = Buffer.alloc((w * 4 + 1) * h);
  for (let y = 0; y < h; y++) { raw[y * (w * 4 + 1)] = 0; Buffer.from(rgba.buffer, rgba.byteOffset + y * w * 4, w * 4).copy(raw, y * (w * 4 + 1) + 1); }
  const ihdr = Buffer.alloc(13); ihdr.writeUInt32BE(w, 0); ihdr.writeUInt32BE(h, 4); ihdr[8] = 8; ihdr[9] = 6;
  return Buffer.concat([Buffer.from([137, 80, 78, 71, 13, 10, 26, 10]), chunk('IHDR', ihdr), chunk('IDAT', zlib.deflateSync(raw)), chunk('IEND', Buffer.alloc(0))]);
}

const W = 640, H = 480;
const pixels = new Uint8Array(W * H * 4);
const palette = new Uint32Array(256);
let vt = 0;                 // virtual milliseconds
const autoInput = [];         // --auto
let presents = 0, dirtyCount = 0;
let scriptPos = 0;
let nextShot = 0;
const audioChunks = [];
let audioFmt = null;
const answered = new Set();
const stats = { audioBytes: 0, audioSubmits: 0, messageBoxes: [], cursor: null };

const saveShot = (label) => {
  const rgba = new Uint8Array(W * H * 4);
  for (let k = 0; k < W * H; k++) { rgba[k * 4] = pixels[k * 4 + 2]; rgba[k * 4 + 1] = pixels[k * 4 + 1]; rgba[k * 4 + 2] = pixels[k * 4]; rgba[k * 4 + 3] = 255; }
  const f = path.join(outDir, `${shotPrefix}-${label}.png`);
  fs.writeFileSync(f, png(W, H, rgba));
  const used = new Set(new Uint32Array(pixels.buffer)).size;
  console.log(`[shot] ${f} at ${vt.toFixed(0)} ms, ${used} colours, presents=${presents}`);
};
class Stop extends Error {}
// --stats seconds: one line of memory figures per interval of virtual time (heap, pages, handles, GDI objects, windows)
const statsEvery = Number(opt('stats', 0)) * 1000;
let nextStats = statsEvery, statsHook = null;
const advance = (ms) => {
  vt += ms;
  if (statsEvery && statsHook && vt >= nextStats) { nextStats += statsEvery; statsHook(); }
  while (nextShot < shots.length && vt >= shots[nextShot] * 1000) { saveShot(String(shots[nextShot]).replace('.', '_')); nextShot++; }
  if (vt >= seconds * 1000) throw new Stop();
};
const nextEventTime = () => (scriptPos < script.length ? script[scriptPos].t : Infinity);

// a crude fixed-cell text rasteriser: the real one (browser) uses canvas fonts
const text = {
  metrics: (f) => { const h = f.height || 16; const cell = f.cell ? h : Math.round(h * 1.15); return { height: cell, ascent: Math.round(cell * 0.8), descent: cell - Math.round(cell * 0.8), internalLeading: cell - h > 0 ? cell - h : 0, aveWidth: Math.round(h * 0.5), maxWidth: h }; },
  width: (f, s) => s.length * Math.round((f.height || 16) * 0.5),
  raster: (f, s) => { if (process.env.FONTS) console.log('RASTER', JSON.stringify(s), JSON.stringify({ ...f, h: 0 }));
    const m2 = text.metrics(f); const cw = Math.round((f.height || 16) * 0.5); const w = Math.max(1, s.length * cw);
    const alpha = new Uint8Array(w * m2.height);
    for (let k = 0; k < s.length; k++) if (s[k] !== ' ') for (let y = 2; y < m2.height - 2; y++) for (let x = 1; x < cw - 1; x++) if (((x + y + s.charCodeAt(k)) % 3) === 0) alpha[y * w + k * cw + x] = 255;
    return { w, h: m2.height, alpha };
  },
};

const readLog = [];                       // --reads FILE: every piece fetched, as JSON
const fileReader = (p) => {
  const size = fs.statSync(p).size;
  let fd = null;
  return { size, reader: new RangeReader(size, (off, len) => { if (opt('reads', '')) readLog.push([vt, path.relative(DISC, p), off, len]); if (fd === null) fd = fs.openSync(p, 'r'); const b = Buffer.alloc(len); fs.readSync(fd, b, 0, len, off); return new Uint8Array(b.buffer, b.byteOffset, len); }) };
};
const settingsFile = path.join(outDir, 'settings.json');
const savedDir = path.join(outDir, 'saved');
const fresh = opt('fresh', null) !== null;
const settings = new Map(opt('fresh', null) !== null || !fs.existsSync(settingsFile) ? [] : JSON.parse(fs.readFileSync(settingsFile, 'utf8')));

const platform = {
  log: (s) => {
    console.log(`[${(vt / 1000).toFixed(3)}] ${s}`);
  },
  nowMs: () => { vt += 0.002; return vt; },
  wallClockMs: () => { vt += 0.002; return Date.UTC(2000, 10, 3, 12, 0, 0) + vt; },   // advances like nowMs: the projector spins on the clock (0x4fccb0)
  sleep: (ms) => advance(Math.max(ms, 1)),
  waitForInput: (ms) => advance(Math.max(0.5, Math.min(ms, nextEventTime() - vt))),
  idle: () => advance(1),
  firstMission: Number(opt('mission', -1)),       // --mission 0..21: the hangar door opens this mission
  ...(args.includes('--cursor') ? { cursorPicture: (c) => { if (!c || c.rgba) console.log(`[${(vt / 1000).toFixed(3)}] cursor picture ${c ? c.key + ' hot ' + c.hx + ',' + c.hy : 'none'}`); if (c && c.rgba) fs.writeFileSync(path.join(outDir, 'cursor.png'), png(c.w, c.h, c.rgba)); } } : {}),
  // --fps n: the page asks for n pictures a second (pictures between steps, source/host/smooth.js)
  nextPicture: (max) => { const f = Number(opt('fps', 0)); if (!f) return false; const next = (Math.floor(vt * f / 1000 + 1e-6) + 1) * 1000 / f; if (next - vt > max) return false; advance(next - vt); return true; },
  wake: () => {},
  screen: { width: W, height: H, pixels, palette, markDirty: () => { dirtyCount++; }, present: () => { presents++; }, paletteChanged: () => { presents++; } },
  input: {
    poll: () => {
      if (autoInput.length) return autoInput.splice(0);
      if (scriptPos >= script.length || script[scriptPos].t > vt) return null;
      const out = [];
      while (scriptPos < script.length && script[scriptPos].t <= vt) { const e = script[scriptPos++]; if (!quiet) console.log(`[${(vt / 1000).toFixed(3)}] input ${JSON.stringify(e)}`); out.push(e); }
      return out;
    },
  },
  audio: {
    open: (h, fmt) => { audioFmt = fmt; },
    submit: (h, pcm) => { stats.audioBytes += pcm.length; stats.audioSubmits++; if (stats.audioBytes <= 64 << 20) audioChunks.push(Buffer.from(pcm)); },   // audio.wav keeps the first 64 MB (~50 min)
    reset: () => {}, close: () => {}, setVolume: () => {},
  },
  text,
  settings,
  saveSettings: () => fs.writeFileSync(settingsFile, JSON.stringify([...settings])),
  persistFile: (p, data) => {
    console.log(`[persist] ${p} ${data ? data.length + ' bytes' : 'deleted'}`);
    const f = path.join(savedDir, encodeURIComponent(p));
    if (data) { fs.mkdirSync(savedDir, { recursive: true }); fs.writeFileSync(f, data); } else fs.rmSync(f, { force: true });
  },
  messageBox: (t, c, type) => { console.log(`[MessageBox] ${c}: ${t} (type ${type})`); stats.messageBoxes.push(t); return 1; },
  beep: () => {},
  showHelp: (f) => console.log('[help] ' + f),
  canPrint: () => true,
  printPage: (s, name, n) => {
    // save a quarter-size copy so the printed picture can be looked at
    const k = 4, w = Math.floor(s.w / k), h = Math.floor(s.h / k);
    const rgba = new Uint8Array(w * h * 4);
    for (let y = 0; y < h; y++) for (let x = 0; x < w; x++) { const o = (y * k * s.w + x * k) * 4; rgba[(y * w + x) * 4] = s.data[o + 2]; rgba[(y * w + x) * 4 + 1] = s.data[o + 1]; rgba[(y * w + x) * 4 + 2] = s.data[o]; rgba[(y * w + x) * 4 + 3] = 255; }
    const f = path.join(outDir, `${shotPrefix}-print-${n}.png`);
    fs.writeFileSync(f, png(w, h, rgba));
    console.log(`[print] page ${n} of "${name}" ${s.w}x${s.h} -> ${f}`);
  },
  showDialog: (spec) => {
    console.log(`[dialog] "${spec.title}": ${spec.texts.join(' / ')} [${spec.buttons.map((b) => b.id + '=' + b.label).join(', ')}]`);
    stats.dialog = spec;
    // --dialog-answer label: press that button a second later
    const want = opt('dialog-answer', null);
    const b = want && spec.buttons.find((x) => x.label.toLowerCase() === want.toLowerCase());
    if (b && !answered.has(spec.hwnd)) { answered.add(spec.hwnd); script.splice(scriptPos, 0, { t: vt + 1000, type: 'command', hwnd: spec.hwnd, id: b.id }); }
  },
  hideDialog: (hwnd) => console.log(`[dialog] closed ${hwnd.toString(16)}`),
  cursorChanged: (c, visible) => { stats.cursor = c ? (c.css || c.key) : null; if (trace.has('win')) console.log(`[cursor] ${stats.cursor} visible=${visible}`); },
};

const GAME = path.resolve(opt('game', path.join(ROOT, 'public/game')));   // --game dir: another build (a traced one)
const meta = JSON.parse(fs.readFileSync(path.join(GAME, 'jstorm.meta.json'), 'utf8'));
const wasm = await WebAssembly.compile(fs.readFileSync(path.join(GAME, 'jstorm.wasm')));
const codeMap = new Uint8Array(fs.readFileSync(path.join(GAME, 'jstorm.codemap.bin')));
const files = [];
const walk = (dir, rel, out) => { for (const e of fs.readdirSync(dir, { withFileTypes: true })) { const p = path.join(dir, e.name); const r = rel ? rel + '\\' + e.name : e.name; if (e.isDirectory()) walk(p, r, out); else out.push([p, r]); } return out; };
const LANG = Number(opt('lang', 0));      // --lang 0, 2, 4, 5 or 7
for (const [dir, lang] of [['GameData', false], [`Lang${LANG}`, true]]) for (const [p, r] of walk(path.join(DISC, dir), '', [])) {
  // the installer puts the language's files between the common ones
  for (const base of [GAME_DIR, DISC_DRIVE]) files.push({ path: base + '\\GameData\\' + r, ...fileReader(p) });
}
if (!fresh && fs.existsSync(savedDir)) for (const f of fs.readdirSync(savedDir)) files.push({ path: decodeURIComponent(f), data: new Uint8Array(fs.readFileSync(path.join(savedDir, f))), persist: true });
// what the installer writes for the chosen language
files.push({ path: GAME_DIR + '\\JSTORM.TEXT1.BIN', data: new Uint8Array(fs.readFileSync(path.join(DISC, `Lang${LANG}/JStorm.text1.bin`))), readOnly: true });
files.push({ path: GAME_DIR + '\\JSTORM.INI', data: new TextEncoder().encode(`[Directories]\r\nGameData=${GAME_DIR}\\GameData\r\n`), readOnly: true });
settings.set('reg|HKLM\\SOFTWARE\\JUNGLE STORM|LANGUAGE', 'd:' + LANG);
settings.set('reg|HKCU\\SOFTWARE\\JUNGLE STORM|LANGUAGE', 'd:' + LANG);
const game = await createGame({ wasm, meta, codeMap, film: fs.readFileSync(path.join(ROOT, 'tools/film-decoder/film.wasm')), platform, files });
const { m, host } = game;
if (args.includes("--rects")) { const seen=new Set(); host.onRect = (r) => { const k = Array.from(r).slice(0, 4).join(); if(!seen.has(k)){seen.add(k);console.log(`[${(vt/1000).toFixed(2)}] rect ${k}`);}}; }
if (trace.has('walk')) { let n = 0; host.onWalk = (w) => { if (n++ % 15 === 0) console.log(`[${(vt / 1000).toFixed(2)}] walk ${w.toString(16)} aim ${JSON.stringify(host.aim)} at ${m.i32[(w + 0xc0) >> 2]},${m.i32[(w + 0xc4) >> 2]} max ${m.i32[(w + 0x78) >> 2]},${m.i32[(w + 0x7c) >> 2]} speed ${m.i32[(w + 0x80) >> 2]},${m.i32[(w + 0x84) >> 2]} box ${[0x48, 0x4c, 0x50, 0x54].map((o) => m.i32[(w + o) >> 2])} flags ${m.u32[(w + 0xc) >> 2].toString(16)} moved ${m.i32[(w + 0xcc) >> 2]},${m.i32[(w + 0xd0) >> 2]}`); }; }
// Checks only. --alive 1 keeps the player's real strength (object +0x65) full; --auto 1 moves about and shoots;
// --down S sets the strength to 0 at S seconds; --finish S raises the level's own "mission over" flag (level +0x34),
// which the level data does when the last enemy is beaten: it shows what follows, it does not prove a boss can be beaten.
if (['alive', 'auto', 'down', 'finish'].some((k) => opt(k, '')) || args.includes('--bar')) {
  const was = host.onWalk; let n = 0, downAt = Number(opt('down', 0)) * 1000, finishAt = Number(opt('finish', 0)) * 1000;
  host.onWalk = (w) => {
    if (was) was(w);
    const r = (a) => m.u32[a >> 2], app = r(0x451d10), level = r(app + 0x1c4);
    const view = level && r(level + 0x38), control = view && r(view + 0x238), player = control && r(control + 0xdc);
    if (player) {
      if (opt('alive', '')) m.u8[player + 0x65] = 100;
      if (downAt && vt >= downAt) { downAt = 0; m.u8[player + 0x65] = 0; console.log(`[${(vt / 1000).toFixed(1)}] strength set to 0`); }
    }
    if (level && finishAt && vt >= finishAt) { finishAt = 0; m.u8[level + 0x34] = 1; console.log(`[${(vt / 1000).toFixed(1)}] mission over flag raised`); }
    if (args.includes('--bar') && n % 90 === 0) console.log(`[${(vt / 1000).toFixed(1)}] bar ${player ? m.u8[player + 0x65] : '-'}`);
    if (opt('auto', '')) {
      const p = n % 240;
      if (p % 40 === 0) host.aim = { mode: 'at', x: [420, 200, 500, 300, 150, 450][p / 40], y: [150, 300, 250, 100, 200, 330][(p / 40 + ((n / 240) | 0)) % 6] };
      if (n % 24 === 0) autoInput.push({ type: 'down', x: -1, y: 0, button: 0 });
      if (n % 24 === 14) autoInput.push({ type: 'up', x: -1, y: 0, button: 0 });
    }
    n++;
  };
}
// --awards S: at S seconds win every mission through the game's own code (tools/check-awards.mjs)
if (opt('awards', '')) {
  const { checkAwards } = await import('./lib/awards.mjs'); const was = host.autosave; let done = false;
  host.autosave = () => { was(); if (!done && vt >= Number(opt('awards')) * 1000) { done = true; checkAwards(m, (t) => console.log('[awards] ' + t)); } };
}
host.traceFiles = trace.has('files');
host.traceMem = trace.has('mem');
host.traceDebug = trace.has('debug');
host.traceWin = trace.has('win');
host.traceMsg = trace.has('msg');
host.traceBlt = trace.has('blt');
host.traceAudio = trace.has('audio');
if (trace.has('ds')) { host.dsound.events = { push: (e) => console.log(`[${(vt / 1000).toFixed(3)}]${host.smooth.replaying ? ' BETWEEN' : ''} ds ${e.what} #${e.id} ${e.file ? e.file.split('\\').pop() : ''} ${JSON.stringify(Object.fromEntries(Object.entries(e).filter(([k]) => !['t', 'id', 'file', 'what'].includes(k))))}`) }; }
host.tracePalette = trace.has('palette');
const traceFrom = Number(opt('trace-from', 0)) * 1000;   // --trace-from seconds: api trace only after that virtual time
// --stack-at NAME: at each call of import NAME (after --trace-from) print code addresses found on the stack
const stackAt = opt('stack-at', '');
let stackLeft = Number(opt('stack-count', 3));
if (stackAt) m.traceApi = (id, esp) => {
  if (vt < traceFrom || !m.thunkNames[id].endsWith(stackAt) || stackLeft <= 0) return;
  stackLeft--;
  const out = [];
  for (let a = esp; a < esp + 0x2000 && a < 0x3e0000; a += 4) { const v = m.u32[a >> 2]; if (v > 0x401000 && v < 0x44b000) out.push((a - esp).toString(16) + ':' + v.toString(16)); }
  console.log('[stack ' + m.thunkNames[id] + '] ' + out.join(' '));
};
else if (trace.has('api')) m.traceApi = (id, esp) => { if (vt >= traceFrom) console.log(`  api ${m.thunkNames[id]} <- ${m.u32[esp >> 2].toString(16)}`); };
if (host.unbound.length) console.log('unbound imports: ' + host.unbound.join(' '));
if (statsEvery) {
  statsHook = () => {
    const h = host.heap;
    const smallFree = [...h.small.entries()].reduce((a, [n, l]) => a + n * l.length, 0);
    const largeFree = h.large.reduce((a, b) => a + b[1], 0);
    const kinds = {};
    for (const o of host.gdi.values()) kinds[o.type] = (kinds[o.type] || 0) + 1;
    const MB = (x) => (x / 1048576).toFixed(2);
    const bm = [...host.gdi.values()].filter((o) => o.type === "bitmap"); const bmKinds = {}; for (const o of bm) { const k = (o.stock ? "stock-" : "") + o.s.kind + "-" + o.s.w + "x" + o.s.h + "x" + o.s.bpp; bmKinds[k] = (bmKinds[k] || 0) + 1; } if (process.env.BMDETAIL) console.log("[bitmaps] " + JSON.stringify(bmKinds));   // BMDETAIL=1: bitmaps by kind and size
    console.log(`[stats] t=${(vt / 1000).toFixed(0)}s inUse=${MB(h.bytesInUse)}MB top=${MB(h.bump - m.layout.HEAP_BASE)}MB highWater=${MB(h.highWater - m.layout.HEAP_BASE)}MB smallFree=${MB(smallFree)}MB largeFree=${MB(largeFree)}MB(${h.large.length}) pages=${MB(h.limit - h.pageBump)}MB headroom=${MB(h.pageBump - h.bump)}MB handles=${host.handles.size} gdi=${host.gdi.size} ${JSON.stringify(kinds)} windows=${host.windows.size} vm=${host.vm.regions.length}r/${MB(host.vm.regions.reduce((a, r) => a + r.size, 0))}MB committed=${MB(host.vm.regions.reduce((a, r) => a + r.committed.reduce((x, y) => x + y, 0) * 4096, 0))}MB released=${host.vm.released.length}/${MB(host.vm.released.reduce((a, r) => a + r[1], 0))}MB jsHeap=${MB(process.memoryUsage().heapUsed)}MB`);
  };
}
// --profile a,b[,file]: with a build made with --trace, count function entries between virtual seconds a and b
const profile = String(opt('profile', '')).split(',').filter(Boolean);
const profCounts = new Map();
if (profile.length) {
  const [pa, pb] = [Number(profile[0]) * 1000, Number(profile[1]) * 1000];
  m.onTrace = (addr) => { if (vt >= pa && vt < pb) profCounts.set(addr, (profCounts.get(addr) || 0) + 1); };
  process.on('exit', () => { const out = [...profCounts].sort((a, b) => b[1] - a[1]).map(([a, n]) => a.toString(16) + ' ' + n).join('\n'); if (profile[2]) fs.writeFileSync(profile[2], out); else console.log(out.split('\n').slice(0, 80).join('\n')); });
} else if (opt('snap-fn', '')) {
  // with a --trace build: --snap-fn address,n,args[,ecx] runs the nth call of a self-contained function on a
  // memory snapshot and saves memory before and after, for tools/recomp/compare-emulator.py
  const [fa, fn, fargs] = String(opt('snap-fn', '')).split(',');
  let left = Number(fn), busy = false;
  m.onTrace = (addr, esp, eax, ecx, edx) => {
    if (busy || addr !== parseInt(fa, 16) || --left) return;
    busy = true;
    const args = Array.from({ length: Number(fargs) }, (_, k) => m.u32[(esp + 4 + k * 4) >> 2]);
    const n = 0x1A00000 + 0x2000000;
    const before = Buffer.from(m.u8.slice(0, n));
    fs.writeFileSync(path.join(outDir, 'before.bin'), before);
    const old = m.esp; m.esp = esp;
    const r = m.call(addr, args, ecx, edx);
    m.esp = old;
    fs.writeFileSync(path.join(outDir, 'after.bin'), Buffer.from(m.u8.slice(0, n)));
    fs.writeFileSync(path.join(outDir, 'snap.json'), JSON.stringify({ addr, args, esp: (((esp - 256) & ~3) - args.length * 4 - 4) >>> 0, ecx, edx, eax: r >>> 0 }));
    console.log('snapshot written at ' + (vt / 1000).toFixed(3) + ' s');
    throw new Stop();
  };
} else if (opt('watch-fn', '')) {
  // with a --trace build: at entry of the given functions print args and code addresses on the stack
  const want = new Set(String(opt('watch-fn', '')).split(',').map((x) => parseInt(x, 16)));
  let left = Number(opt('stack-count', 5));
  m.onTrace = (addr, esp) => {
    if (!want.has(addr) || vt < traceFrom || left <= 0) return;
    left--;
    const st = [];
    for (let a = esp; a < esp + 0x400 && a < 0x3e0000; a += 4) { const v = m.u32[a >> 2]; if (v > 0x401000 && v < 0x44b000) st.push((a - esp).toString(16) + ':' + v.toString(16)); }
    console.log(`[${(vt / 1000).toFixed(3)}] fn ${addr.toString(16)} args ${[1, 2, 3].map((k) => m.u32[(esp >> 2) + k].toString(16)).join(' ')} stack ${st.join(' ')}`);
  };
} else if (trace.has('fn')) m.onTrace = (addr, esp, eax, ecx, edx) => console.log(`  trace ${addr.toString(16)} esp=${esp.toString(16)} eax=${eax.toString(16)} ecx=${ecx.toString(16)} edx=${edx.toString(16)} ret=${m.u32[esp >> 2].toString(16)} args=${[1, 2, 3, 4].map((k) => m.u32[(esp + k * 4) >> 2].toString(16)).join(',')}`);
// --check-smooth 1: every step drawn again as it stands must equal the step's own picture, drawn at its start the previous one
const smoothCheck = { steps: 0, end: 0, start: 0, worstEnd: [0, 0], worstStart: [0, 0] };
if (opt('check-smooth', '')) {
  let last = null;
  host.smooth.onStep = () => {
    const b = host.smooth.back(), w = m.u16.subarray(b.ptr >> 1, (b.ptr >> 1) + 640 * 480), now = w.slice();
    const diff = (x) => { let n = 0; for (let k = 0; k < x.length; k++) if (x[k] !== w[k]) n++; return n; };
    const save = (x, name) => { const rgba = new Uint8Array(640 * 480 * 4); for (let k = 0; k < x.length; k++) { const v = host.wide565[x[k]]; rgba[k * 4] = v >> 16; rgba[k * 4 + 1] = v >> 8; rgba[k * 4 + 2] = v; rgba[k * 4 + 3] = 255; } fs.writeFileSync(path.join(outDir, name + '.png'), png(640, 480, rgba)); };
    host.smooth.draw(1);
    smoothCheck.steps++;
    let n = diff(now); if (n) smoothCheck.end++; if (n > smoothCheck.worstEnd[0]) { smoothCheck.worstEnd = [n, vt]; save(now, 'end-want'); save(w, 'end-got'); }
    if (last && host.smooth.steps === last.at + 1) { host.smooth.draw(0); n = diff(last.now); if (n > 3000) smoothCheck.start++; if (n > smoothCheck.worstStart[0]) { smoothCheck.worstStart = [n, vt]; save(last.now, 'start-want'); save(w, 'start-got'); } }
    w.set(now);
    last = { now, at: host.smooth.steps };
  };
}
// --flicker right|wrong: tools/lib/flicker.js; the worst steps as three pictures in a row (before, halfway, after)
const flicker = opt('flicker', '') ? watchFlicker(host, m, { wrong: opt('flicker') === 'wrong' }) : null;
const apiCounts = new Map();
if (trace.has('count')) m.traceApi = (id) => apiCounts.set(m.thunkNames[id], (apiCounts.get(m.thunkNames[id]) || 0) + 1);

const t0 = Date.now();
if (opt('reads', '')) process.on('exit', () => fs.writeFileSync(opt('reads'), JSON.stringify(readLog)));
let exit = null;
try {
  exit = game.run();
  console.log('game exited with code', exit);
} catch (e) {
  if (e instanceof Stop) {
    console.log(`stopped after ${seconds} virtual seconds`);
    // --peek 452241,451d10: the bytes at these addresses at the end
    for (const a of String(opt('peek', '')).split(',').filter(Boolean)) { const p = parseInt(a, 16); console.log(`${a}: ${[...m.u8.subarray(p, p + 16)].map((v) => v.toString(16).padStart(2, '0')).join(' ')}`); }
  }
  else {
    console.log('ERROR: ' + (e && e.stack ? e.stack.split('\n').slice(0, 40).join('\n') : e));
    console.log('last indirect target g_a=' + (m.exports.g_a.value >>> 0).toString(16) + ' esp=' + (m.esp >>> 0).toString(16));
  }
}
saveShot('final');
if (audioChunks.length && audioFmt) {
  const data = Buffer.concat(audioChunks);
  const hdr = Buffer.alloc(44);
  hdr.write('RIFF', 0); hdr.writeUInt32LE(36 + data.length, 4); hdr.write('WAVEfmt ', 8); hdr.writeUInt32LE(16, 16); hdr.writeUInt16LE(1, 20);
  hdr.writeUInt16LE(audioFmt.channels, 22); hdr.writeUInt32LE(audioFmt.rate, 24); hdr.writeUInt32LE(audioFmt.rate * audioFmt.align, 28); hdr.writeUInt16LE(audioFmt.align, 32); hdr.writeUInt16LE(audioFmt.bits, 34);
  hdr.write('data', 36); hdr.writeUInt32LE(data.length, 40);
  fs.writeFileSync(path.join(outDir, 'audio.wav'), Buffer.concat([hdr, data]));
}
if (flicker) {
  for (const [k, f] of flicker.worst.entries()) {
    const rgba = new Uint8Array(1920 * 480 * 4);
    f.pictures.forEach((x, n) => { for (let q = 0; q < x.length; q++) { const o = ((q / 640 | 0) * 1920 + n * 640 + q % 640) * 4, v = host.wide565[x[q]]; rgba[o] = v >> 16; rgba[o + 1] = v >> 8; rgba[o + 2] = v; rgba[o + 3] = 255; } });
    fs.writeFileSync(path.join(outDir, `flicker-${k}.png`), png(1920, 480, rgba));
  }
  console.log('flicker: ' + JSON.stringify({ steps: flicker.steps, marked: flicker.marked, worst: flicker.worst.map((f) => [f.step, f.most, f.blocks.slice(0, 3)]) }));
}
if (smoothCheck.steps) console.log('smooth: ' + JSON.stringify(smoothCheck));
console.log(`smooth: ${host.smooth.steps} steps, ${host.smooth.pictures} pictures between, ${host.smooth.direct} direct`);
console.log(`wall ${(Date.now() - t0) / 1000}s, virtual ${(vt / 1000).toFixed(2)}s, presents ${presents}, audio ${stats.audioSubmits} buffers / ${stats.audioBytes} bytes, heap in use ${(host.heap.bytesInUse / 1048576).toFixed(1)} MB, missing libraries: ${[...host.missingLibraries].join(' ') || 'none'}`);
if (apiCounts.size) console.log([...apiCounts].sort((a, b) => b[1] - a[1]).slice(0, 60).map(([k, v]) => `${v} ${k}`).join('\n'));
