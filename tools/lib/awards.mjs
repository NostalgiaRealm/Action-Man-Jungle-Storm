// The every-win check itself, run inside the game by run-headless.mjs --awards S (see tools/check-awards.mjs).
// Progress object (app + 0x1cc): +0x10 mission, +0x14 next, +0x108 letters (20 bytes a mission), +0x2c0 emblems,
// +0x318 strength, +0x370 reached. Status bar (app + 0x1c8): +0x92 letters, +0x34/38/3c subtracted, +0x48/4c emblems, +0x90.
const ISLANDS = { 1: [[0, 1], [2], [3], [4], [5]], 2: [[6], [7], [8], [9], [10]], 3: [[11], [12], [13], [14], [15]], 4: [[16], [17], [18], [19, 20, 21]] };
export function checkAwards(m, say) {
  const r = (a) => m.u32[a >> 2], w = (a, v) => { m.i32[a >> 2] = v; }, app = r(0x451d10), self = r(app + 0x1cc), bar = r(app + 0x1c8);
  const LETTERS = 0x450af4, STORE = 0x418ca0, MEDAL = 0x4196b0, STARS = 0x4190a0, EMBLEMS = 0x418fb0;
  const clear = () => { m.u8.fill(0, self + 0x108, self + 0x370); };
  const win = (k, emblems, letters) => {
    w(self + 0x10, k);
    for (let j = 0; j < 20; j++) m.u8[bar + 0x92 + j] = 0;
    if (letters) for (let j = 0; j < 10; j++) m.u8[bar + 0x92 + j] = m.u8[LETTERS + j];
    for (const o of [0x34, 0x38, 0x48]) w(bar + o, 0); m.u8[bar + 0x3c] = 0; w(bar + 0x4c, emblems); m.u8[bar + 0x90] = 100;
    m.call(STORE, [], self);
  };
  const medal = (i) => m.call(MEDAL, [i], self) & 255, stars = (i) => m.call(STARS, [i], self) & 255, emblems = (i) => m.call(EMBLEMS, [i], self) | 0;
  const grade = (i, n) => (i === 4 ? (n >= 30 ? 3 : n >= 20 ? 2 : 1) : n >= 40 ? 3 : n >= 30 ? 2 : 1);
  let n = 0, wrong = 0;
  const expect = (what, got, want) => { n++; if (got !== want) { wrong++; say(`WRONG ${what}: ${got}, should be ${want}`); } };
  // one mission at a time: its emblems and its star must count, once
  for (const [i, groups] of Object.entries(ISLANDS)) for (const g of groups) {
    const k = g.at(-1); clear(); win(k, 40, true);
    expect(`medal of island ${i} after 40 emblems in mission ${k}`, medal(+i), 3);
    expect(`stars of island ${i} after mission ${k}`, stars(+i), 1);
  }
  // all missions in order: nothing won may disappear, and the hall shows what the result screen counted
  clear(); const had = {};
  for (const [i, groups] of Object.entries(ISLANDS)) {
    let won = 0;
    for (const g of groups) { win(g.at(-1), 10, true); won++; expect(`stars of island ${i} after ${won} wins`, stars(+i), won); expect(`emblems of island ${i} after ${won} wins`, emblems(+i), won * 10); expect(`medal of island ${i} after ${won} wins`, medal(+i), grade(+i, won * 10)); }
    had[i] = [medal(+i), stars(+i)];
    for (const j of Object.keys(had)) expect(`island ${j} still has its prizes after island ${i}`, [medal(+j), stars(+j)].join(), had[j].join());
  }
  // the first mission again, badly: the best result stays
  win(1, 0, false); expect('island 1 after a bad second try', [medal(1), stars(1)].join(), had[1].join());
  say(`${n} checked, ${wrong} wrong`);
}
