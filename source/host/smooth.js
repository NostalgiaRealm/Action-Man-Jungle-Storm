// Pictures between the game's steps. A level runs at 30 steps a second (FUN_004107c0, one step = move, draw, show).
// Every draw call of a step is written down here with a copy of its object; while the game waits for its next step
// (the Sleep(0) loops of its limiter, FUN_00403d30) the same calls run again through the game's own code with the
// camera and the objects part of the way from the previous step. Objects are linked by their address in the game,
// never by drawing order. Nothing the game keeps is changed: an object's bytes are put back after its call.
// docs/recompiler.md, "Pictures between steps". The functions are hooked by tools/recomp/build.py (HOOKS).
import { hookOf } from './hooks.js';
import { CHANGED } from './changed.js';

const SPRITE_BYTES = 0xA0, ANIMATION = 0x44b51c, SOUND_SPOT = 0x44bddc;
// the last two: classes of scenery by their table of functions, moving pictures and places that only sound (FUN_00436520)
const FAR = 96;                                        // a step this long (pixels) is a jump, not a movement
const QPC_START = 0x452228, QPC_PERIOD = 0x452238, QPC_ON = 0x452224;
const TICKS_PER_MS = 1000;

export function installSmooth(m, host) {
  const { u8, u32, i32 } = m;
  const hooks = m.meta.hooks;
  const st = host.smooth = { on: true, ready: false, inStep: false, replaying: false, steps: 0, pictures: 0, cost: 2, direct: 0 };
  let items = [], shown = false, layer = 0, back = null;
  let prevCam = new Map(), cam = new Map(), prevPos = new Map(), pos = new Map();
  let stepAt = 0;

  const hook = hookOf(m);
  const recording = () => st.on && st.inStep && !st.replaying;
  const backOf = (addr) => { const s = m.objects.get(addr); if (s && s.width === 640 && s.height === 480) back = s; return s; };

  // --- pixels drawn by code that is not replayed (rain, snow, flashes, the status bar): kept as pairs of pixels ---
  const PAIRS = 320 * 480;
  const pairs = () => (back ? u32.subarray(back.ptr >> 2, (back.ptr >> 2) + PAIRS) : null);
  const pool = [];                                     // buffers used again every step
  let used = 0, find = null, old = 0, at = 0, v = 0;   // three blocks in the game's memory: picture before, places, pixels
  const ready = () => {
    old = host.heap.alloc(PAIRS * 4, true); at = host.heap.alloc(PAIRS * 4, true); v = host.heap.alloc(PAIRS * 4, true);
    find = new WebAssembly.Instance(new WebAssembly.Module(Uint8Array.from(atob(CHANGED), (c) => c.charCodeAt(0))), { env: { memory: m.mem } }).exports.changed;
  };
  const pixelsOf = (y0, body) => {
    if (!back || back.ptr & 3) return body();
    if (!find) ready();
    const from = y0 * 1280, to = PAIRS * 4;
    u8.copyWithin(old + from, back.ptr + from, back.ptr + to);
    const r = body(), n = find(back.ptr, old, from, to, at, v);
    if (n) {
      const it = pool[used] || (pool[used] = { k: 'pixels', n: 0, at: new Uint32Array(1024), v: new Uint32Array(1024) });
      if (it.at.length < n) { it.at = new Uint32Array(n + 4096); it.v = new Uint32Array(n + 4096); }
      it.at.set(u32.subarray(at >> 2, (at >> 2) + n)); it.v.set(u32.subarray(v >> 2, (v >> 2) + n)); it.n = n;
      items.push(it); used++;
    }
    return r;
  };

  // --- the step ---
  hook('step', (self, args, body) => {
    prevCam = cam; cam = new Map(); prevPos = pos; pos = new Map();
    items = []; used = 0; layer = 0; st.ready = false; st.inStep = true;
    try { body(); } finally { st.inStep = false; }
    st.steps++;
    return 0;
  });
  hook('ground', (self, args, body, addr) => {
    backOf(args[0]);
    if (recording()) items.push({ k: 'call', addr, self, args });
    return body();
  });
  hook('layer', (self, args, body) => { if (recording()) layer = self; return body(); });
  hook('tile', (self, args, body) => {
    if (recording()) { if (!cam.has(layer)) cam.set(layer, [args[5] | 0, args[6] | 0]); 
      const o = u32[(self + 4) >> 2], moving = o && u32[o >> 2] === ANIMATION;
      if (!o || u32[o >> 2] !== SOUND_SPOT) items.push({ k: 'tile', layer, self, args, o: moving ? o : 0, was: moving ? u8.slice(o + 0x10, o + 0x1c) : null });
    }
    return body();
  });
  hook('sprite', (self, args, body) => {
    if (recording()) {
      if (!cam.has(layer)) cam.set(layer, [args[5] | 0, args[6] | 0]);
      const img = u32[(self + 0x20) >> 2];
      const w = img ? i32[(img + 0x5a0) >> 2] : 0, h = img ? Math.trunc(i32[(img + 0x5a4) >> 2] / (i32[(self + 0x4c) >> 2] || 1)) : 0;
      const p = { x: i32[(self + 0x34) >> 2], y: i32[(self + 0x38) >> 2], w, h, def: u32[(self + 0x18) >> 2] };
      pos.set(self, p);
      items.push({ k: 'sprite', layer, self, args, p, from: st.link ? st.link(self, p) : prevPos.get(self), bytes: u8.slice(self, self + SPRITE_BYTES) });
    }
    return body();
  });
  // the counters of the effects FUN_0043a620 draws; 0 = none at work
  const EFFECTS = [0x1ce8, 0x4f54, 0x58c8, 0x4f44];
  hook('effects', (self, args, body) => {
    if (!recording()) return body();
    return EFFECTS.some((o) => u32[(self + o) >> 2]) || u8[self + 0x71cc] || u32[(self + 0x4f48) >> 2] ? pixelsOf(0, body) : body();
  });
  hook('weather', (self, args, body) => (recording() ? pixelsOf(0, body) : body()));
  hook('hud', (self, args, body) => (recording() ? pixelsOf(396, body) : body()));
  // FUN_0043a6b0: waits for the step's time (the limiter), then copies the finished picture to the screen
  hook('show', (self, args, body) => {
    host.cursorShown(true);
    host.autosave();
    if (!recording()) return body();
    st.ready = items.length > 1 && !!back;
    shown = false;
    if (st.ready && st.onStep) st.onStep();
    host.ddraw.hold = st.ready;
    // due: the limiter ends 100 ticks before its period of 33433, so 33.333 ms after the previous step
    const due = u32[QPC_START >> 2] + u32[QPC_PERIOD >> 2] - 100, early = u8[QPC_ON] && ((due - host.qpc()) | 0) > 0;
    let over = 0;
    try { return body(); } finally {
      // The limiter counts the next step from the moment it woke up. A wake-up a millisecond late (a picture was just
      // being drawn) must not add up, or the speed
      // would depend a little on the display (29.84 to 29.98 steps a second instead of 30). Count from when it was due.
      if (early) {
        const woke = u32[QPC_START >> 2];
        over = (woke - due) | 0;
        if (over > 0 && over < 8 * TICKS_PER_MS) { u32[QPC_START >> 2] = woke - over; if (woke < over) u32[(QPC_START + 4) >> 2]--; } else over = 0;
      }
      host.ddraw.hold = false;
      // no time for a picture in between: this step's own picture, as the original shows it
      if (st.ready && !shown) { st.direct++; host.ddraw.showSurface(back); }
      st.ready = false;
      // a list is good for one picture: after the last step of a mission its objects are gone, and the doors of the
      // result screen are shown within the same step (FUN_0041a2f0)
      items = []; used = 0;
      stepAt = host.nowMs() - over / TICKS_PER_MS;
    }
  });

  // --- a picture part of the way (a = 0: the previous step, 1: this step) ---
  /** How far an object still has to go at the end of the step: 0,0 when it jumped or is new. */
  const travel = (p, q) => {
    if (!q || q.def !== p.def) return null;
    // another picture may have another size: the edge or middle that moved least is what stayed in place
    let best = null, len = Infinity;
    for (const [fx, fy] of p.w === q.w && p.h === q.h ? [[0, 0]] : [[0, 0], [0.5, 0.5], [0.5, 1], [0, 1], [1, 1], [1, 0]]) {
      const dx = q.x + q.w * fx - p.x - p.w * fx, dy = q.y + q.h * fy - p.y - p.h * fy, d = Math.abs(dx) + Math.abs(dy);
      if (d < len) { len = d; best = [dx, dy]; }
    }
    return Math.abs(best[0]) > FAR || Math.abs(best[1]) > FAR ? null : best;
  };
  /** A new object (the flash of a gun) moves along with the object it appears on: the nearest one around its middle. */
  const along = (it) => {
    const mx = it.p.x + it.p.w / 2, my = it.p.y + it.p.h / 2;
    let best = null, len = Infinity;
    for (const o of items) {
      if (o.k !== 'sprite' || o === it || o.layer !== it.layer || !o.from) continue;
      const { x, y, w, h } = o.p;
      if (mx < x || mx > x + w || my < y || my > y + h) continue;
      const d = travel(o.p, o.from), q = Math.abs(x + w / 2 - mx) + Math.abs(y + h / 2 - my);
      if (d && q < len) { len = q; best = d; }
    }
    return best;
  };
  const cams = new Map();
  st.draw = (a) => {
    const r = 1 - a;
    st.replaying = true;
    cams.clear();
    for (const [l, c] of cam) {
      const q = prevCam.get(l), dx = q ? q[0] - c[0] : 0, dy = q ? q[1] - c[1] : 0;
      cams.set(l, Math.abs(dx) > FAR || Math.abs(dy) > FAR ? [0, 0] : [Math.round(dx * r), Math.round(dy * r)]);
    }
    try {
      for (const it of items) {
        if (it.k === 'pixels') { const w = pairs(), { at, v, n } = it; for (let k = 0; k < n; k++) w[at[k]] = v[k]; continue; }
        if (it.k === 'call') { m.call(it.addr, it.args, it.self); continue; }
        const [cx, cy] = cams.get(it.layer);
        const args = it.args.slice();
        args[5] += cx; args[6] += cy; args[7] += cx; args[8] += cy;
        if (it.k === 'tile') {
          if (!it.o) { m.call(hooks.sm_tile.addr, args, it.self); continue; }
          // moving scenery counts its pictures and starts its sound while it is drawn (FUN_004016d0, FUN_004019e0)
          const live = u8.slice(it.o + 0x10, it.o + 0x1c);
          u8.set(it.was, it.o + 0x10); u8[it.o + 0x10] = u8[it.o + 0x11] = 0;      // 0x10: its sound; none in between
          m.call(hooks.sm_tile.addr, args, it.self);
          u8.set(live, it.o + 0x10);
          continue;
        }
        const live = u8.slice(it.self, it.self + SPRITE_BYTES);
        if (it.d === undefined) it.d = it.from ? travel(it.p, it.from) : along(it);
        const d = it.d;
        u8.set(it.bytes, it.self);
        if (d) { i32[(it.self + 0x34) >> 2] = it.p.x + Math.round(d[0] * r); i32[(it.self + 0x38) >> 2] = it.p.y + Math.round(d[1] * r); }
        m.call(hooks.sm_sprite.addr, args, it.self);
        u8.set(live, it.self);
      }
    } finally { st.replaying = false; }
  };
  st.back = () => back;
  // milliseconds until the limiter lets the next step begin; the low words are enough, they wrap together
  const remaining = () => ((u32[QPC_START >> 2] + u32[QPC_PERIOD >> 2] - host.qpc()) | 0) / TICKS_PER_MS;
  /** The game waits for its next step (Sleep(0)): show pictures in between, or sleep instead of spinning. */
  st.wait = () => {
    if (!u8[QPC_ON]) return host.sleep(1);
    const left = remaining();
    if (!(left > 0) || left > 200) return host.sleep(left > 200 ? 1 : 0);
    if (!st.ready) { if (left > 1) host.sleep(left - 0.7); return undefined; }
    if (left < st.cost * 1.2 || !host.nextPicture(left - st.cost * 1.2)) { const rest = remaining(); if (rest > 1) host.sleep(rest - 0.7); return undefined; }
    const t = host.nowMs();
    st.draw(Math.min(1, Math.max(0, (t - stepAt) / Math.max(1, u32[QPC_PERIOD >> 2] / TICKS_PER_MS))));
    host.ddraw.showSurface(back);
    st.pictures++; shown = true;
    const took = host.nowMs() - t;
    st.cost += (took - st.cost) * (took > st.cost ? 0.5 : 0.1);
    return undefined;
  };
}
