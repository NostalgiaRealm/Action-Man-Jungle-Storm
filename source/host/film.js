// The films, as Jstorm.exe plays them through DirectShow's multimedia streaming (amstream.dll):
// IAMMultiMediaStream opens the AVI and plays its sound itself; the game asks the video stream's
// sample for one picture after another (IStreamSample::Update waits until the picture is due) and
// copies it to the screen. Every picture is delivered: the game counts them for its speech lines
// (GameData\Video\*.fls). The pictures are decoded by film.wasm (tools/film-decoder).
import { openAvi } from './avi.js';

const S_OK = 0, MS_S_ENDOFSTREAM = 0x00040003, E_FAIL = 0x80004005 | 0;
const AHEAD_MS = 1500, PIECE_MS = 250;           // sound handed over before it is due
const SLOW_MS = 1000, SLOW_START_MS = 5000;     // a line that takes this long for it brings in more before the film starts
const RUN = 1;

/** film.wasm needs only stubs from WASI: it neither reads files nor prints. */
export async function loadFilmDecoder(wasm) {
  const wasi = new Proxy({}, { get: () => () => 8 });       // EBADF: no files
  const module = wasm instanceof WebAssembly.Module ? wasm : await WebAssembly.compile(wasm);
  const { exports: x } = await WebAssembly.instantiate(module, { wasi_snapshot_preview1: wasi });
  if (x._initialize) x._initialize();
  return x;
}

export function installFilm(m, host, decoder) {
  const { u8, u16, g32, gi32, p32 } = m;
  const { vfs } = host;
  const slots = (n, list) => { const out = new Array(n).fill(null); for (const [off, ...e] of list) out[off / 4] = e; return out; };
  const base = [
    [0x04, 'AddRef', 0, (self) => ++self.refs],
    [0x08, 'Release', 0, (self) => { if (--self.refs > 0) return self.refs; if (self.close) self.close(); return 0; }],
  ];
  const films = new Set();
  let nextWave = 0x70000;
  /** The film that plays now, or null. */
  host.filmPlaying = () => { for (const f of films) if (f.state === RUN && f.shown < f.avi.video.length) return f; return null; };
  host.skipFilm = () => { const f = host.filmPlaying(); if (f) f.shown = f.avi.video.length; return !!f; };

  const now = (f) => (f.state === RUN ? host.nowMs() - f.since : 0);
  const stopSound = (f) => { if (f.wave) { host.audio.reset(f.wave); host.audio.close(f.wave); f.wave = 0; } };
  /** Before a film starts: its first sound, and more of it when that took long. */
  const bringIn = ({ avi, opened }) => {
    const until = (ms) => avi.pcm(0, Math.floor(avi.audio.rate * ms / 1000) * avi.audio.align);
    until(AHEAD_MS);
    if (host.nowMs() - opened > SLOW_MS) until(SLOW_START_MS);
  };
  const feed = (f) => {
    const a = f.avi.audio;
    if (!f.wave || f.feeding) return;              // the wait for a piece comes here again
    f.feeding = true;
    const perMs = a.rate * a.align / 1000, piece = Math.floor(a.rate * PIECE_MS / 1000) * a.align;
    while (f.soundAt < f.avi.soundBytes && f.soundAt / perMs < now(f) + AHEAD_MS) {
      const pcm = f.avi.pcm(f.soundAt, piece);
      if (!pcm.length) break;
      const wait = f.soundAt / perMs - now(f);
      if (wait < 0) f.since -= wait;               // the line was too slow: the pictures wait for the sound
      f.soundAt += pcm.length;
      host.audio.submit(f.wave, pcm, Math.max(0, wait));
    }
    f.feeding = false;
  };
  const prevPoll = host.pollAsync;
  host.pollAsync = () => { prevPoll(); for (const f of films) if (f.state === RUN) feed(f); };

  const decode = (f, k) => {
    const e = f.avi.video[k];
    if (!e.n) return;
    const p = decoder.film_input(e.n);
    new Uint8Array(decoder.memory.buffer, p, e.n).set(vfsBytes(f.st, e.at, e.n));
    const out = decoder.film_decode(e.n, e.key ? 1 : 0);
    if (!out) return;
    const { width: w, height: h } = f.avi, s = f.surface;
    const px = new Uint16Array(decoder.memory.buffer, out, w * h);
    const [l, t] = f.rect;
    for (let y = 0; y < Math.min(h, s.height - t); y++) u16.set(px.subarray(y * w, y * w + Math.min(w, s.width - l)), (s.ptr + (t + y) * s.pitch + l * 2) >> 1);
  };
  const vfsBytes = (st, at, n) => { const b = new Uint8Array(n); vfs.read(st, at, n, b, 0); return b; };

  m.defineInterface('IDirectDrawStreamSample', slots(10, [
    ...base,
    // blocks until the next picture is due, then draws it into the surface the game gave
    [0x18, 'Update', 4, (self) => {
      const f = self.film;
      if (f.shown >= f.avi.video.length) return MS_S_ENDOFSTREAM;
      const due = f.shown * f.avi.usPerFrame / 1000;
      while (now(f) < due) host.sleep(Math.max(1, due - now(f)));
      if (f.shown >= f.avi.video.length) return MS_S_ENDOFSTREAM;      // skipped while it waited
      decode(f, f.shown);
      f.shown++;
      return S_OK;
    }],
  ]));
  m.defineInterface('IDirectDrawMediaStream', slots(15, [
    [0x00, 'QueryInterface', 2, (self, iid, out) => { self.refs++; p32(out, self.addr); return S_OK; }],
    ...base,
    [0x24, 'GetFormat', 4, (self, pDesc) => {
      if (pDesc) { p32(pDesc + 4, 0x1007); p32(pDesc + 8, self.film.avi.height); p32(pDesc + 12, self.film.avi.width); }
      return S_OK;
    }],
    [0x34, 'CreateSample', 4, (self, surface, rect, flags, out) => {
      const f = self.film;
      f.surface = m.objects.get(surface);
      f.rect = rect ? [gi32(rect), gi32(rect + 4)] : [0, 0];
      p32(out, m.newObject('IDirectDrawStreamSample', { film: f }));
      return S_OK;
    }],
  ]));
  m.defineInterface('IAMMultiMediaStream', slots(19, [
    ...base,
    [0x10, 'GetMediaStream', 2, (self, purpose, out) => { p32(out, m.newObject('IDirectDrawMediaStream', { film: self })); return S_OK; }],
    [0x18, 'GetState', 1, (self, out) => { p32(out, self.state); return S_OK; }],
    [0x1C, 'SetState', 1, (self, state) => {
      if (state === self.state) return S_OK;
      if (state === RUN && self.avi.audio) bringIn(self);
      self.state = state;
      if (state === RUN) {
        self.since = host.nowMs();
        if (self.avi.audio && !self.muted) { host.audio.open(self.wave = nextWave++, self.avi.audio); self.soundAt = 0; feed(self); }
        if (host.onFilm) host.onFilm(self);
      } else { stopSound(self); if (host.onFilm) host.onFilm(null); }
      return S_OK;
    }],
    [0x30, 'Initialize', 3, () => S_OK],
    [0x3C, 'AddMediaStream', 4, () => S_OK],
    [0x40, 'OpenFile', 2, (self, name) => {
      let path = '';
      for (let p = name; u16[p >> 1]; p += 2) path += String.fromCharCode(u16[p >> 1]);
      const st = vfs.stat(host.fullPath(path)), opened = host.nowMs();
      const avi = st && openAvi(vfs.size(st), (at, n) => vfsBytes(st, at, n));
      if (!avi) return E_FAIL;
      Object.assign(self, { st, avi, path, opened, shown: 0 });
      decoder.film_open(/^iv50$/i.test(avi.codec) ? 1 : 0, avi.width, avi.height);
      return S_OK;
    }],
  ]));
  host.createFilm = (out) => {
    const f = { state: 0, shown: 0, since: 0, wave: 0, soundAt: 0, muted: false, avi: null };
    f.close = () => { stopSound(f); films.delete(f); if (host.onFilm) host.onFilm(null); };
    films.add(f);
    p32(out, m.newObject('IAMMultiMediaStream', f));
    return S_OK;
  };
}
