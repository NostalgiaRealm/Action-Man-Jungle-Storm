#!/usr/bin/env node
// The game on a web host with a request limit (docs/hosting.md, shared rule web-host-request-limits.md).
// A local proxy in front of tools/serve.mjs answers 429 (or 503) to everything past --limit requests
// in --window seconds. The game has to start, reach the headquarters and the first mission, keep a changed volume and
// store its progress. Simulated limit only: never run this against the live site.
//   node tools/check-rate-limit.mjs [--limit 12] [--window 10] [--retry-after 0] [--status 429]
//                                   [--refuse-once] [--browser chromium] [--json out.json]
// --limit 0: no limit, only counts the requests (the cold-start and activity-change counts).
// --refuse-once: at the hangar door the proxy refuses everything until the page offers to try again; then it lets
// requests through and the test presses that button.
import { createServer, request } from 'node:http';
import { spawn } from 'node:child_process';
import fs from 'node:fs';
import { openPlayer } from './lib/player.mjs';
import path from 'node:path';
import { fileURLToPath } from 'node:url';

const ROOT = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '..');
const args = process.argv.slice(2);
const opt = (k, d) => { const i = args.indexOf('--' + k); return i >= 0 ? args[i + 1] : d; };
const limit = Number(opt('limit', 12));
const windowMs = Number(opt('window', 10)) * 1000;
const retryAfter = opt('retry-after', '');
const status = Number(opt('status', 429));
const refuseOnce = args.includes('--refuse-once');
const engine = opt('browser', 'chromium');
const DIST = path.join(ROOT, opt('root', 'dist'));
const INNER = Number(opt("inner-port", 8391)), PORT = Number(opt("port", 8392));
const sleep = (ms) => new Promise((r) => setTimeout(r, ms));

const times = [];
const counts = { requests: 0, refused: 0, served: 0, bytes: 0 };
let refuseAll = false;
const proxy = createServer((req, res) => {
  const now = Date.now();
  counts.requests++;
  while (times.length && times[0] <= now - windowMs) times.shift();
  if (refuseAll || (limit && times.length >= limit)) {
    counts.refused++;
    res.writeHead(status, { 'Content-Type': 'text/html', ...(retryAfter ? { 'Retry-After': retryAfter } : {}) });
    res.end(`<h1>${status} refused</h1>`);
    return;
  }
  times.push(now);
  counts.served++;
  req.pipe(request({ port: INNER, path: req.url, method: req.method, headers: req.headers }, (inner) => {
    res.writeHead(inner.statusCode, inner.headers);
    inner.on('data', (c) => { counts.bytes += c.length; });
    inner.pipe(res);
  }).on('error', () => res.destroy()));
});
const server = spawn(process.execPath, [path.join(ROOT, 'tools/serve.mjs'), '--port', String(INNER), '--root', DIST], { stdio: 'ignore' });
await new Promise((r) => proxy.listen(PORT, '127.0.0.1', r));
await sleep(800);

const checks = [];
const check = (name, ok, detail = '') => { checks.push({ name, ok: !!ok, detail: String(detail) }); console.log(ok ? 'ok  ' : 'FAIL', name, detail); };
const marks = {};
let failed = true, p;
try {
  p = await openPlayer({ url: `http://127.0.0.1:${PORT}/` }); const { page } = p;
  const t0 = Date.now(), T = () => ((Date.now() - t0) / 1000).toFixed(1), mark = (name) => { marks[name] = { t: Number(T()), ...counts }; };
  const banner = () => page.evaluate(() => ({ shown: !document.getElementById('net').hidden, text: document.getElementById('net-text').textContent, retry: !document.getElementById('net-retry').hidden }));
  const banners = new Set(), watch = setInterval(async () => { try { const b = await banner(); if (b.shown) banners.add(b.text.replace(/\d+ s/, 'N s')); } catch (e) { /* closing */ } }, 300);
  const until = async (fn, ms) => { const end = Date.now() + ms; while (Date.now() < end) { const s = await p.st(); if (fn(s)) return true; if (s.film) await page.keyboard.press('KeyE'); await sleep(150); } return false; };
  await page.goto(`http://127.0.0.1:${PORT}/`); await page.waitForFunction(() => window.crossOriginIsolated && window.__game, null, { timeout: 120000 });
  await page.click('[data-language="0"]');
  check('the title screen', await until((s) => s.running && s.cursor && !s.film, 240000), `${T()} s`); mark('title'); await sleep(800);
  await p.click(60, 430, 300); await sleep(2500); check('the headquarters', await until((s) => s.cursor && !s.film, 120000), `${T()} s`); mark('headquarters');
  if (refuseOnce) refuseAll = true;
  await p.click(448, 205, 300);
  if (refuseOnce) {
    const end = Date.now() + 150000; let b; do { await sleep(300); b = await banner(); if (!b.retry && (await p.st()).film) await page.keyboard.press('KeyE'); } while (!b.retry && Date.now() < end);
    check('when every request is refused the page names the file and offers a retry', b.retry, JSON.stringify(b)); refuseAll = false; await page.click('#net-retry');
  }
  check('the first mission', await until((s) => s.level, 240000), `${T()} s`); mark('mission');
  await sleep(1500); const f0 = (await p.st()).frame; await p.down(420, 150); await sleep(1500); await p.up(); check('it plays', (await p.st()).frame > f0 + 20);
  await page.evaluate(() => { const v = document.getElementById('s-vol'); v.value = '70'; v.dispatchEvent(new Event('input', { bubbles: true })); }); await sleep(500);
  check('a setting is kept', await page.evaluate(() => JSON.parse(localStorage.getItem('junglestorm.ui')).volume) === 70);
  if (limit || refuseOnce) check('requests were refused', counts.refused > 0, `${counts.refused} of ${counts.requests}`);
  if (refuseOnce || (limit && counts.refused > 3)) check('the page told the player it waits', banners.size > 0, [...banners].join(' | '));
  const errors = p.errors.filter((e) => !/status of (429|503)/.test(e)); check('no errors on the page', errors.length === 0, errors.slice(0, 3).join(' | '));
  clearInterval(watch); console.log('marks', JSON.stringify(marks)); failed = checks.some((c) => !c.ok);
  if (opt('json', '')) fs.writeFileSync(opt('json', ''), JSON.stringify({ engine, limit, windowMs, retryAfter, status, refuseOnce, marks, checks }, null, 1) + '\n');
} catch (e) { console.log('FAIL', e.message); } finally { await p?.close(); proxy.close(); server.kill(); }
process.exit(failed ? 1 : 0);
