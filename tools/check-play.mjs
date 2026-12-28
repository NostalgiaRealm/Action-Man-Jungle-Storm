#!/usr/bin/env node
// The first mission played to its result, the browser closed and opened again with the same profile.
//   node tools/check-play.mjs [--browser chromium|firefox|webkit] [--url URL] [--lang 0|2|4|5|7]
import fs from 'node:fs'; import os from 'node:os'; import path from 'node:path';
import { ROOT, openPlayer, results, opt } from './lib/player.mjs';
import { firstVisit, secondVisit } from './lib/desktop-play.mjs';
const engine = opt('browser', 'chromium'), l = Number(opt('lang', 0)), code = { 0: 'en', 2: 'nl', 4: 'fr', 5: 'it', 7: 'es' }[l], url = opt('url', 'http://localhost:8097/');
const r = results(`play ${engine} ${code}`), out = path.join(ROOT, `tools/out/play-${engine}-${code}`), profile = fs.mkdtempSync(path.join(os.tmpdir(), 'junglestorm-play-'));
try {
  let p = await openPlayer({ profile, out, log: r.log }); await p.page.goto(url); await p.page.waitForFunction(() => window.crossOriginIsolated && window.__game);
  const was = await firstVisit(p, r.check, { l, code }); r.check('no page errors', !p.errors.length, p.errors.join(' | ')); await p.close();
  p = await openPlayer({ profile, out, log: r.log }); await p.page.goto(url); await p.page.waitForFunction(() => window.crossOriginIsolated && window.__game);
  await secondVisit(p, r.check, { l, code, was }); r.check('no page errors in the second visit', !p.errors.length, p.errors.join(' | ')); await p.close();
} catch (e) { r.check('the play-through runs to its end', false, e.message); }
fs.rmSync(profile, { recursive: true, force: true }); r.finish(path.join(out, 'result.json'), { engine, code });
process.exit();
