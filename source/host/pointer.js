// The pointer. In a level the game moves Action Man by how far the mouse went since the last step (FUN_00412000) and
// puts the cursor back on him after every step (FUN_00437980). A page has no such mouse, so the place or direction
// the player points at (host.aim) becomes that movement here, right before FUN_00436f50 reads it; the game's own
// speed limits, walls and edges then apply as always:
//   { mode: 'at', x, y }   go to this point of the picture (mouse, finger); the point stays where it is
//   { mode: 'by', x, y }   go this way, 1 = the level's full speed (stick, arrow keys)
//   { mode: 'free' }       the mouse's own movement (captured mouse): what the original gets
//   { mode: 'none' }       stand still
// In the menus the game draws its own cursor into the picture, which moves at most as often as the menu draws (10 to
// 15 times a second). Its picture goes to the page instead (host.cursorPicture), which draws it at the pointer.
import { hookOf } from './hooks.js';

const APP = 0x451d10, MOUSE = 0x1c0;

export function installPointer(m, host) {
  const { u8, u16, u32, i32 } = m;
  const hook = hookOf(m);
  host.aim = { mode: 'none', x: 0, y: 0 };
  host.walkedAt = -1e9;
  const abs = (v) => Math.max(1, Math.abs(v));

  hook('walk', (self, args, body) => {
    if (host.traceWalk) host.traceWalk(self);
    host.walkedAt = host.nowMs();
    const a = host.aim, mouse = u32[(u32[APP >> 2] + MOUSE) >> 2];
    if (a.mode !== 'free' && mouse) {
      const bx = i32[(mouse + 0x40) >> 2], by = i32[(mouse + 0x44) >> 2];
      let dx = 0, dy = 0;
      if (a.mode === 'at') { dx = a.x - i32[(self + 0xc0) >> 2]; dy = a.y - i32[(self + 0xc4) >> 2]; }
      else if (a.mode === 'by') { dx = Math.round(a.x * Math.abs(i32[(self + 0x78) >> 2])); dy = Math.round(a.y * Math.abs(i32[(self + 0x7c) >> 2])); }
      // 0x80, 0x84: the level's mouse speed. Above 0 the movement is divided by it, below 0 multiplied.
      const to = (d, s) => (s > 0 ? d * s : Math.sign(d) * Math.ceil(Math.abs(d) / abs(s)));
      host.placeCursor(bx + to(dx, i32[(self + 0x80) >> 2]), by + to(dy, i32[(self + 0x84) >> 2]));
    }
    return body();
  });

  // --- the menu cursor ---
  const sent = new Set();
  let seen = false, last = '';
  hook('cursor', (self, args, body, addr) => {
    if (!host.cursorPicture) return body();
    seen = true;
    const img = u32[(self + 0xc) >> 2], frame = u8[self + 0x16], h = u8[self + 0x15], w = img ? i32[(img + 0x5a0) >> 2] : 0;
    const at = img + ':' + frame, s = m.objects.get(args[4]);
    if (!w || !h || !s || !s.ptr) return body();
    if (at !== last) {
      last = at;
      // drawn once on black and once on white: what differs is see-through
      const line = (y) => (s.ptr + y * s.pitch) >> 1, keep = [], shots = [];
      for (let y = 0; y < h; y++) keep.push(u16.slice(line(y), line(y) + w));
      for (const c of [0, 0xFFFF]) {
        for (let y = 0; y < h; y++) u16.fill(c, line(y), line(y) + w);
        m.call(addr, [0, 0, w, h, args[4]], self);
        const out = new Uint16Array(w * h);
        for (let y = 0; y < h; y++) out.set(u16.subarray(line(y), line(y) + w), y * w);
        shots.push(out);
      }
      for (let y = 0; y < h; y++) u16.set(keep[y], line(y));
      const rgba = new Uint8Array(w * h * 4);
      for (let k = 0; k < w * h; k++) if (shots[0][k] === shots[1][k]) { const v = host.wide565[shots[0][k]]; rgba[k * 4] = v >> 16; rgba[k * 4 + 1] = v >> 8; rgba[k * 4 + 2] = v; rgba[k * 4 + 3] = 255; }
      let sum = 0;                                     // named by its content: the game reuses addresses
      for (let k = 0; k < w * h; k++) sum = (Math.imul(sum, 31) + shots[0][k] + (rgba[k * 4 + 3] & 1)) | 0;
      const key = `${w}x${h}:${sum}`;
      host.cursorPicture(sent.has(key) ? { key } : { key, w, h, hx: u8[self + 0x13], hy: u8[self + 0x14], rgba });
      sent.add(key);
    }
    return 0;
  });
  /** After every picture shown: a picture without the game's cursor hides the page's one too. */
  host.cursorShown = (menu) => {
    if (host.cursorPicture && !seen && last) { last = ''; host.cursorPicture(null); }
    if (menu) seen = false;
  };
}
