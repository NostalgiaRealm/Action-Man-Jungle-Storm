#!/usr/bin/env node
// The game's speed in real time: steps a second over 25 seconds of the first mission, as the display goes, with every
// second and third picture call left out (30 and 20 Hz) and with extra ones (240 Hz). The original's step is 33.3 ms.
//   quiet-audio node tools/check-speed.mjs [--browser firefox]
import { openPlayer, results, sleep, opt } from './lib/player.mjs';
const { check, log, finish } = results('speed ' + opt('browser', 'chromium'));
const init = () => { const raf = window.requestAnimationFrame.bind(window); let every = 1, extra = false; window.__hz = (e, x) => { every = e; extra = x; };
  window.requestAnimationFrame = (f) => { if (extra) return setTimeout(() => f(performance.now()), 4); let n = 0; const go = (t) => (++n >= every ? f(t) : raf(go)); return raf(go); }; };
const p = await openPlayer({ log, init });
await p.headquarters(0); await p.mission(); await sleep(1500);
for (const [name, every, extra] of [['as the display', 1, false], ['every second picture', 2, false], ['every third picture', 3, false], ['more pictures', 1, true]]) {
  await p.page.evaluate(([e, x]) => { window.__hz(e, x); }, [every, extra]); await sleep(500);
  // the page's counter follows the game every half second: from one change of it to a change 15 seconds later
  const r = await p.page.evaluate(async () => {
    const steps = () => window.__game.state().steps, change = async () => { const a = steps(); while (steps() === a) await new Promise((f) => setTimeout(f, 1)); return [performance.now(), steps()]; };
    const a = await change(); window.__perf.start(); while (performance.now() - a[0] < 15000) await new Promise((f) => setTimeout(f, 50));
    const q = window.__perf.stop(), b = await change(); return { ...q, rate: (b[1] - a[1]) * 1000 / (b[0] - a[0]) };
  });
  check(`${name}: 30 steps a second`, Math.abs(r.rate - 30) < 0.2, `${r.rate.toFixed(2)} steps, ${(r.pictures / r.seconds).toFixed(1)} pictures between, ${(r.frameTimes.length / r.seconds).toFixed(1)} drawn`);
}
check('no page errors', !p.errors.length, p.errors.join(' | ')); await p.close(); finish(); process.exit();
