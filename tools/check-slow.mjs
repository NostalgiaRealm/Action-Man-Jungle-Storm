#!/usr/bin/env node
// The sound of the films on a mobile connection: start-up and the first films without skipping, then skipping on to the
// headquarters and into a mission. Counts ms of silence inside a film's sound. From the port kit (engines/win32).
//   quiet-audio node tools/check-slow.mjs [--lines 4g,3g] [--browser chromium] [--seconds 75] [--site dist]
import path from 'node:path';
import { ROOT, openPlayer, opt, results, sleep } from './lib/player.mjs';
import { serve } from './kit/serve.mjs';

const LINES = { wire: {}, '4g': { delay: 70, rate: 12e6 / 8 }, '3g': { delay: 200, rate: 3e6 / 8 } };
const engine = opt('browser', 'chromium'), watch = Number(opt('seconds', 75)) * 1000;
for (const line of opt('lines', '4g,3g').split(',')) {
  const { check, log, finish } = results(`slow ${line} ${engine}`), server = await serve(path.resolve(ROOT, opt('site', 'dist')), { isolate: true });
  const p = await openPlayer({ engine, url: server.url, log, out: path.join(ROOT, `work/slow-${line}-${engine}`) }), since = (t) => ((Date.now() - t) / 1000).toFixed(1);
  try {
    await p.page.goto(server.url); await p.page.waitForFunction(() => window.crossOriginIsolated && window.__game); await sleep(500);
    await p.press('[data-language="0"]');
    await sleep(line === '3g' ? 0 : 100); server.set(LINES[line]);      // what is not there yet comes over the slow line, beside the films
    const t0 = Date.now(), first = await p.until((s) => s.film, 200000, 'the first film'); log(`first film after ${since(t0)} s`);
    const t1 = Date.now(); let s = first, last = 0, still = 0, frame = -1, at = Date.now();
    while (Date.now() - t1 < watch) {
      s = await p.st();
      if (s.frame !== frame || !s.film) { frame = s.frame; at = Date.now(); } still = Math.max(still, Date.now() - at);
      if (s.audio.lost !== last) { log(`${s.audio.lost - last} ms of silence, film ${s.films}, ${since(t1)} s`); last = s.audio.lost; }
      await sleep(50);
    }
    const { lost, gaps, seconds } = s.audio;
    check('the films sound without holes', lost < 200 && gaps < 3 && seconds > watch / 1000 * 0.8, `${lost} ms in ${gaps} holes, ${seconds.toFixed(0)} s of sound in ${watch / 1000} s, ${s.films} films, longest still picture ${still} ms, ${s.frame - first.frame} pictures`);
    const t2 = Date.now(); await p.films(120000); await p.until((x) => x.cursor, 120000, 'the title'); await sleep(600); await p.click(60, 430, 300); await sleep(2500); await p.films(90000);
    log(`headquarters after ${since(t2)} s`);
    const t3 = Date.now(); await p.mission(150000); await sleep(2500); await p.shot('mission');
    check('skipping goes on to the mission', true, `after ${since(t3)} s, ${server.counts.all} requests, ${(server.counts.bytes / 1e6).toFixed(0)} MB`);
    check('no errors', !p.errors.length, p.errors.slice(0, 3).join(' | '));
  } catch (e) { await p.shot('stuck').catch(() => {}); check('run', false, e.message); }
  await p.close(); server.close(); finish(path.join(ROOT, `work/slow-${line}-${engine}/result.json`), { engine, line });
  if (process.exitCode) globalThis.failed = true;
}
process.exit(globalThis.failed ? 1 : 0);
