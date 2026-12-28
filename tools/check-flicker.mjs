#!/usr/bin/env node
// The flicker check of tools/lib/flicker.js inside a browser's game thread: about 900 steps of the first mission.
//   node tools/check-flicker.mjs [--browser chromium|firefox|webkit] [--wrong]
// The released files stay as they are: the check is added to worker.js on its way to the browser.
import fs from 'node:fs';
import path from 'node:path';
import { ROOT, openPlayer, results, opt, flag, sleep } from './lib/player.mjs';
const engine = opt('browser', 'chromium'), { check, finish } = results('flicker ' + engine), wrong = flag('wrong');
const code = fs.readFileSync(path.join(ROOT, 'tools/lib/flicker.js'), 'utf8').replace('export function', 'function');
const p = await openPlayer({ log: console.log });
await p.context.route('**/worker.js', async (route) => {
  const r = await route.fetch(), text = await r.text(), at = 'gameRef = game;';
  if (!text.includes(at)) throw new Error('worker.js: no place for the check');
  await route.fulfill({ response: r, body: text.replace(at, `${at} { ${code}; const seen = watchFlicker(game.host, game.m, { wrong: ${wrong}, keep: 16 }), step = game.host.smooth.onStep; game.host.smooth.onStep = () => { step(); if (seen.steps === 900) { const f = seen.worst, out = new Uint16Array(f.length * 3 * 307200); f.forEach((x, i) => x.pictures.forEach((q, n) => out.set(q, (i * 3 + n) * 307200))); fetch('/__shot?name=flick-${engine}${wrong ? '-wrong' : ''}.rgb565', { method: 'POST', body: out }); log('flickblocks ' + JSON.stringify(f.map((x) => x.blocks))); } if (seen.steps % 50 === 0) log('flicker ' + JSON.stringify({ steps: seen.steps, marked: seen.marked, worst: seen.worst.map((f) => [f.step, f.most]) })); }; }`) });
});
await p.headquarters(0); await p.mission(); await sleep(500);
const last = async () => JSON.parse((await p.page.evaluate(() => window.__game.log.filter((l) => l.includes('flicker {')).at(-1) || '')).replace(/^.*?flicker /, '') || '{"steps":0}');
let r = { steps: 0 }; const spots = [[420, 90], [140, 300], [330, 200], [80, 80], [300, 330]];
for (let k = 0, end = Date.now() + 80000; r.steps < 900 && Date.now() < end; k++) { await p.down(...spots[k % spots.length]); await sleep(500); await p.up(); await sleep(400); r = await last(); if (!(await p.st()).level) break; }
check(wrong ? 'drawing order is caught' : 'no flicker', r.steps >= (wrong ? 300 : 900) && (wrong ? r.marked > 8 : r.marked <= 8 ), JSON.stringify(r));
await sleep(1500); r.blocks = JSON.parse((await p.page.evaluate(() => window.__game.log.filter((l) => l.includes('flickblocks')).at(-1) || '')).replace(/^.*?flickblocks /, '') || '[]');
check('no page errors', !p.errors.length, p.errors.join(' | ')); await p.close(); finish(path.join(ROOT, `tools/out/flick/${engine}${wrong ? '-wrong' : ''}.json`), { engine, wrong, ...r });
