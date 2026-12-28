// The representative play-through of the checks, with real input: language screen, films skipped, title, headquarters,
// the first mission flown to its result screen, back to the headquarters, medals, a changed volume; and a second start
// in which progress and volume are kept.
import { openPlayer, sleep } from './player.mjs';

export async function start(connect, out) {
  const p = await openPlayer({ connect, out });
  await p.page.waitForFunction(() => window.crossOriginIsolated && window.__game, null, { timeout: 120000 });
  return p;
}
export const language = (p, l) => p.press(`[data-language="${l}"]`);
/** The game's own save (Score.mystery): how many missions were reached, and the numbers of the first. */
export const progress = (p, code = 'en') => p.page.evaluate((c) => {
  const k = Object.keys(localStorage).find((n) => n.startsWith('junglestorm') && n.endsWith(c)), v = k && JSON.parse(localStorage.getItem(k));
  const f = v && Object.entries(v.files).find(([n]) => /score\.mystery$/i.test(n)); if (!f) return null;
  const b = Uint8Array.from(atob(f[1]), (x) => x.charCodeAt(0)), d = new DataView(b.buffer), n = [];
  for (let j = 0; j < 5; j++) n.push(d.getInt32(4 + 12 + j * 4, true));
  let reached = 0; for (let j = 0; j < 22; j++) reached += b[4 + j * 37 + 36] ? 1 : 0;
  return { reached, first: n };
}, code);
/** Flies to a round of places and shoots until the mission is over (Adv01a: about 130 seconds). */
export async function fly(p, ms = 260000) {
  const spots = [[420, 150], [200, 300], [500, 250], [300, 100], [150, 200], [450, 330]], end = Date.now() + ms, t0 = Date.now(); let k = 0;
  while ((await p.st()).level) {
    if (Date.now() > end) throw new Error('the mission does not end');
    const s = spots[k++ % spots.length]; await p.down(...s); await sleep(420); if ((await p.st()).film) break; await p.up(); await sleep(330);
  }
  await p.up().catch(() => {}); return Math.round((Date.now() - t0) / 1000);
}
export async function firstVisit(p, check, { l = 0, code = 'en' } = {}) {
  check('the language screen comes first', !(await p.st()).running); await p.shot('languages');
  await p.headquarters(l, false); check('language chosen, films skipped, headquarters', (await p.st()).cursor);
  await p.mission(); await sleep(2500);
  const a = (await p.st()).audio; check('the sound runs', a.submits > 0 && a.context === 'running', JSON.stringify(a));
  await p.shot('mission'); const s = await fly(p); await sleep(2500); await p.films(); await sleep(1500); await p.shot('result');
  const one = await progress(p, code); check('the first mission is finished', !(await p.st()).level && (await p.st()).cursor, `${s} s`);
  await p.click(55, 400, 300); await sleep(3000); await p.films(); await p.shot('back');
  await p.click(200, 300, 300); await sleep(3000); await p.films(); await p.shot('medals');
  const two = await progress(p, code); check('progress is stored', two && two.reached >= 1 && two.first.some((n) => n > 0), JSON.stringify([one, two]));
  await p.page.evaluate(() => { const v = document.getElementById('s-vol'); v.value = '70'; v.dispatchEvent(new Event('input', { bubbles: true })); }); await sleep(600);
  return two;
}
export async function secondVisit(p, check, { l = 0, code = 'en', was } = {}) {
  check('the language screen comes again', !(await p.st()).running); await p.shot('again-languages');
  const now = await progress(p, code); check('the volume and the progress are kept', await p.page.evaluate(() => JSON.parse(localStorage.getItem('junglestorm.ui') || '{}').volume) === 70 && now && now.first.some((n) => n > 0) && (!was || JSON.stringify(was) === JSON.stringify(now)), JSON.stringify(now));
  await p.headquarters(l, false); await sleep(500); await p.click(200, 300, 300); await sleep(3000); await p.shot('again-medals');
  const after = await progress(p, code); check('the game reads its save and keeps it', JSON.stringify(after) === JSON.stringify(now), JSON.stringify(after));
}
