#!/usr/bin/env node
// One visit in a real browser: language screen, films skipped, title, headquarters, the first mission, pause, settings,
// a second visit with the save. Start it through references/quiet-audio.
//   node tools/check-visit.mjs [--browser chromium|firefox|webkit] [--url URL] [--lang 0|2|4|5|7]
import path from 'node:path';
import { ROOT, openPlayer, results, opt, sleep } from './lib/player.mjs';

const engine = opt('browser', 'chromium'), lang = Number(opt('lang', 0)), r = results(engine), { check, log } = r;
const out = path.join(ROOT, 'tools/out/visit-' + engine);
const p = await openPlayer({ out, log });
try {
  await p.page.goto(opt('url', 'http://localhost:8097/'));
  await p.page.waitForSelector('#languages button:nth-child(5)'); await sleep(700); await p.shot('languages');
  check('the language screen comes first', !(await p.st()).running);
  await p.headquarters(lang, false);
  check('title and headquarters', (await p.st()).cursor);
  await p.mission();
  await sleep(1500); await p.move(420, 150); await sleep(2500); await p.shot('mission');
  const perf = await p.page.evaluate(async () => { window.__perf.start(); await new Promise((f) => setTimeout(f, 4000)); return window.__perf.stop(); });
  check('30 steps a second and pictures between them', Math.abs(perf.steps / perf.seconds - 30) < 2 && perf.pictures > perf.steps * 0.8, JSON.stringify({ steps: (perf.steps / perf.seconds).toFixed(1), pictures: (perf.pictures / perf.seconds).toFixed(1), busy: perf.busy.toFixed(2) }));
  await p.down(420, 150); await sleep(900); await p.shot('action'); await p.up();
  const a = (await p.st()).audio; check('sound plays', a.plays > 3 && a.context === 'running' && a.submits > 0, JSON.stringify(a));
  await p.page.keyboard.press('Pause'); await sleep(400);
  const f0 = (await p.st()).frame; await sleep(700); check('pause stops the game', (await p.st()).frame === f0 && (await p.st()).paused); await p.shot('paused');
  await p.page.keyboard.press('Pause'); await sleep(500); check('and it goes on', (await p.st()).frame > f0);
  await p.page.click('#b-settings'); await sleep(200); await p.shot('settings'); await p.page.click('#s-close');
  await p.page.keyboard.press('F9'); await sleep(200); check('F9 hides the port\'s buttons', !(await p.page.isVisible('#bar'))); await p.page.keyboard.press('F9');
  await p.page.keyboard.press('Escape'); await sleep(900); await p.move(300, 250); await sleep(300); check('Esc asks, with the cursor', (await p.st()).cursor); await p.shot('escape');
  await p.click(210, 200); await sleep(2500); await p.films(); await sleep(500); check('thumb up: out of the mission', !(await p.st()).level); await p.shot('left');
  log('memory', JSON.stringify(await p.page.evaluate(() => window.__game.memory())), 'storage', await p.page.evaluate(() => Object.entries(localStorage).map(([k, v]) => k + ':' + v.length).join(' ')));
  log('log', (await p.page.evaluate(() => window.__game.log.slice(-8))).join(' | '));
  check('no errors', !p.errors.length, p.errors.join(' | '));
} catch (e) { check('the visit runs to its end', false, e.message); await p.shot('failed'); } finally { await p.close(); }
r.finish(path.join(out, 'result.json'));
