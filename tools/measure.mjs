#!/usr/bin/env node
// Speed and memory on a simulated slow phone (docs/validation.md): 800x360, device pixel ratio 2, touch, the page's
// processor slowed 8 times. That browser switch does not slow the game's own thread; its load is reported ("busy" is the
// part of the time it works), and --cores N limits the whole browser with taskset.
//   node tools/measure.mjs [--throttle 8] [--missions 0,5,8,18] [--url URL] [--out work/measure.json]
import fs from 'node:fs'; import path from 'node:path';
import { ROOT, openPlayer, results, opt, sleep } from './lib/player.mjs';
const { check, log, finish } = results('measure'), throttle = Number(opt('throttle', 8)), out = {};
const stat = (a) => { const s = [...a].sort((x, y) => x - y), q = (f) => (s.length ? +s[Math.min(s.length - 1, Math.floor(f * s.length))].toFixed(1) : null); return { median: q(0.5), p95: q(0.95), max: q(1) }; };
for (const mission of String(opt('missions', '0,8,18')).split(',')) {
  // the hangar door opens this mission: a save in which it is the last one reached
  const p = await openPlayer({ touch: true, size: { width: 800, height: 360 }, dpr: 2, log, userAgent: undefined }); const { page } = p;
  try {
    await p.cdp.send('Emulation.setCPUThrottlingRate', { rate: throttle });
    if (Number(mission)) { const { execFileSync } = await import('node:child_process'), f = path.join(ROOT, `tools/out/measure-${mission}.mystery`); execFileSync('node', [path.join(ROOT, 'tools/make-save.mjs'), f, String(Number(mission) + 1)]); const b = fs.readFileSync(f).toString('base64'); await page.goto(opt('url', 'http://localhost:8097/')); await page.waitForFunction(() => window.crossOriginIsolated && window.__game); await page.evaluate((x) => localStorage.setItem('junglestorm.save.en', JSON.stringify({ files: { 'C:\\PROGRAM FILES\\JUNGLE STORM\\SCORE.MYSTERY': x }, settings: [] })), b); }
    const t0 = Date.now(); await page.goto(opt('url', 'http://localhost:8097/')); await page.waitForFunction(() => window.crossOriginIsolated && window.__game); const ready = (Date.now() - t0) / 1000;
    await p.headquarters(0, false); const t1 = Date.now(); await p.mission(90000); const load = (Date.now() - t1) / 1000; await sleep(1500);
    const rows = [];
    for (let k = 0; k < 6; k++) {
      await page.evaluate(() => window.__perf.start()); for (const s of [[420, 150], [200, 300], [320, 200]]) { await p.down(...s); await sleep(700); await p.up(); await sleep(250); }
      const r = await page.evaluate(() => window.__perf.stop()); rows.push({ steps: +(r.steps / r.seconds).toFixed(1), pictures: +(r.pictures / r.seconds).toFixed(1), shown: r.frameTimes ? +(r.frameTimes.length / r.seconds).toFixed(1) : null, busy: +r.busy.toFixed(2), frameMs: stat(r.frameTimes), drawMs: stat(r.drawMs) });
    }
    const steps = rows.reduce((n, r) => n + r.steps, 0) / rows.length, m = await page.evaluate(() => window.__game.memory()), min = Math.min(...rows.map((r) => Math.min(r.steps + r.pictures, r.shown ?? 999))), level = (await p.st()).last;
    out[mission] = { level, ready, load, rows, memory: m }; log(mission, level, JSON.stringify({ ready, load, rows }));
    check(`mission ${mission} (${level}): 30 steps and at least 30 pictures a second`, Math.abs(steps - 30) < 1 && min >= 30, `${steps.toFixed(1)} steps, lowest picture rate ${min}`); check(`mission ${mission}: no page errors`, !p.errors.length, p.errors.join(' | '));
  } catch (e) { check(`mission ${mission}`, false, e.message); }
  await p.close();
}
finish(path.join(ROOT, opt('out', 'work/measure.json')), { throttle, out });
process.exit();
