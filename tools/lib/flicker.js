// Flicker between steps: after every step the picture halfway is drawn and compared with the step before and the step
// itself. A block of 8x8 pixels is "strange" when its average colour is nowhere within 16 pixels in either picture. Three or more strange blocks together make a marked step.
// Used by tools/run-headless.mjs --flicker and, in the browser, by tools/check-flicker.mjs.
const W = 640, B = 8, GW = 160, GH = 99, LIMIT = 24;     // cells of 4 pixels; the status bar below 396 is not drawn in between
/** Average colour (0..255) of every cell of 4x4 pixels. */
function grid(pic) {
  const g = new Float32Array(GW * GH * 3);
  for (let y = 0; y < GH * 4; y++) for (let x = 0; x < W; x++) { const v = pic[y * W + x], o = ((y >> 2) * GW + (x >> 2)) * 3; g[o] += v >> 11 << 3; g[o + 1] += (v >> 5 & 63) << 2; g[o + 2] += (v & 31) << 3; }
  for (let k = 0; k < g.length; k++) g[k] /= 16;
  return g;
}
const mean = (g, x, y) => { const o = (y * GW + x) * 3, q = o + GW * 3; return [(g[o] + g[o + 3] + g[q] + g[q + 3]) / 4, (g[o + 1] + g[o + 4] + g[q + 1] + g[q + 4]) / 4, (g[o + 2] + g[o + 5] + g[q + 2] + g[q + 5]) / 4]; };
export function watchFlicker(host, m, { wrong = false, keep = 3 } = {}) {
  const r = { steps: 0, marked: 0, worst: [] };
  let last = null;
  if (wrong) {                                         // on purpose: linked by drawing order, as a faulty port would
    let step = -1, before = new Map(), now = new Map(), n = new Map();
    host.smooth.link = (self, p) => { if (host.smooth.steps !== step) { step = host.smooth.steps; before = now; now = new Map(); n = new Map(); } const k = n.get(0) || 0, q = before.get(k); n.set(0, k + 1); now.set(k, p); return q && { ...q, def: p.def }; };
  }
  host.smooth.onStep = () => {
    const b = host.smooth.back(), w = m.u16.subarray(b.ptr >> 1, (b.ptr >> 1) + W * 480), now = w.slice();
    if (last && host.smooth.steps === last.at + 1) {
      const prev = last.now, lastGrid = last.grid || grid(prev);
      host.smooth.draw(0.5);
      r.steps++;
      const g = grid(w), g0 = lastGrid, g1 = grid(now), strange = new Set();
      // an 8x8 block of the halfway picture, against every 8x8 block at most 16 pixels away in both pictures
      for (let y = 0; y + 2 <= GH; y += 2) for (let x = 0; x + 2 <= GW; x += 2) {
        const [c0, c1, c2] = mean(g, x, y);
        let best = 1e9;
        for (const q of [g0, g1]) for (let j = Math.max(0, y - 4); j <= Math.min(GH - 2, y + 4) && best > LIMIT; j++) for (let i = Math.max(0, x - 4); i <= Math.min(GW - 2, x + 4); i++) {
          const [d0, d1, d2] = mean(q, i, j), d = Math.max(Math.abs(c0 - d0), Math.abs(c1 - d1), Math.abs(c2 - d2)); if (d < best) best = d;
        }
        if (best > LIMIT) strange.add(y / 2 * 100 + x / 2);
      }
      let most = 0; const seen = new Set();            // the largest group of neighbours
      for (const s of strange) { if (seen.has(s)) continue; const todo = [s]; seen.add(s); let n = 0; while (todo.length) { const c = todo.pop(); n++; for (const d of [-101, -100, -99, -1, 1, 99, 100, 101]) if (strange.has(c + d) && !seen.has(c + d)) { seen.add(c + d); todo.push(c + d); } } most = Math.max(most, n); }
      if (most >= 3) {
        r.marked++;
        r.worst.push({ most, step: host.smooth.steps, blocks: [...strange].map((s) => [s % 100 * B, (s / 100 | 0) * B]), pictures: [prev, w.slice(), now] });
        r.worst.sort((a, c) => c.most - a.most); r.worst.length = Math.min(r.worst.length, keep);
      }
      w.set(now);
    }
    last = { now, at: host.smooth.steps, grid: null };
  };
  return r;
}
