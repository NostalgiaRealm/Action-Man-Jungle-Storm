#!/usr/bin/env node
// Android Chrome check on an emulator or device (adb): the local export through `adb reverse`, a real screen tap
// (adb input tap) on a language and touch events for the rest. The mission starts in portrait, the phone is
// turned during play and the first mission is flown to its result in landscape; the page is reloaded and keeps the progress.
//   node tools/check-android.mjs [--serial emulator-5590] [--port 8097] [--out work/android]
// Needs: a running emulator/device with Chrome, the export served on the port (tools/serve.mjs).
// Chrome's first-run screen is skipped with the command-line flag file (debug app), not accepted.
import { execFileSync } from 'node:child_process';
import fs from 'node:fs';
import path from 'node:path';
import { createRequire } from 'node:module';
import { fileURLToPath } from 'node:url';

const ROOT = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '..');
const require = createRequire(path.join(process.env.PLAYWRIGHT_DIR || path.resolve(ROOT, '../A2 Racer 4/node_modules'), 'x.js'));
const { chromium } = require('playwright');
const opt = (n, d) => { const k = process.argv.indexOf('--' + n); return k < 0 ? d : process.argv[k + 1]; };
const serial = opt('serial', '');
const port = opt('port', '8097');
const OUT = path.resolve(opt('out', path.join(ROOT, 'work/android')));
fs.rmSync(OUT, { recursive: true, force: true });
fs.mkdirSync(OUT, { recursive: true });
const ADB = process.env.ADB || path.join(process.env.HOME, 'Android/Sdk/platform-tools/adb');
const adb = (...a) => execFileSync(ADB, [...(serial ? ['-s', serial] : []), ...a], { encoding: 'utf8', maxBuffer: 64 << 20 });
const adbBin = (...a) => execFileSync(ADB, [...(serial ? ['-s', serial] : []), ...a], { maxBuffer: 64 << 20 });
const sleep = (ms) => new Promise((r) => setTimeout(r, ms));
const lines = [], fails = [];
const say = (...a) => { const l = a.join(' '); console.log(l); lines.push(l); };
const check = (ok, what) => { say(ok ? '  ok  ' : '  FAIL', what); if (!ok) fails.push(what); };
let n = 0;
const screencap = (name) => fs.writeFileSync(path.join(OUT, String(++n).padStart(2, '0') + '-' + name + '.png'), adbBin('exec-out', 'screencap', '-p'));

say('device:', adb('shell', 'getprop', 'ro.product.model').trim(), 'Android', adb('shell', 'getprop', 'ro.build.version.release').trim());
say('chrome:', (/versionName=(\S+)/.exec(adb('shell', 'dumpsys', 'package', 'com.android.chrome')) || [])[1]);
adb('reverse', `tcp:${port}`, `tcp:${port}`);
adb('shell', 'am', 'set-debug-app', '--persistent', 'com.android.chrome');
adb('shell', 'echo "_ --disable-fre --no-default-browser-check --no-first-run --autoplay-policy=no-user-gesture-required" > /data/local/tmp/chrome-command-line');
adb('shell', 'cmd', 'window', 'user-rotation', 'lock', '0');
adb('shell', 'am', 'force-stop', 'com.android.chrome');
await sleep(2500);
adb('shell', 'am', 'start', '-a', 'android.intent.action.VIEW', '-d', `http://localhost:${port}/`, 'com.android.chrome');
await sleep(10000);
adb('forward', 'tcp:9333', 'localabstract:chrome_devtools_remote');
const browser = await chromium.connectOverCDP('http://127.0.0.1:9333');
const page = browser.contexts()[0].pages().find((p) => p.url().includes(`localhost:${port}`));
if (!page) throw new Error('game tab not found');
page.on('pageerror', (e) => { say('  [pageerror]', e.message); fails.push('page error'); });
const cdp = await page.context().newCDPSession(page);
const tapPage = async (x, y) => {
  await cdp.send('Input.dispatchTouchEvent', { type: 'touchStart', touchPoints: [{ x, y }] });
  await sleep(90);
  await cdp.send('Input.dispatchTouchEvent', { type: 'touchEnd', touchPoints: [] });
};
const scenePoint = (x, y) => page.evaluate(([sx, sy]) => { const b = document.getElementById('stage').getBoundingClientRect(), c = window.__game.state().css; return [b.x + c.x + (sx + 0.5) * c.w / 640, b.y + c.y + (sy + 0.5) * c.h / 480]; }, [x, y]);
function chromeOnTop() {
  for (let k = 0; k < 3; k++) {
    const focus = /mCurrentFocus=.*/.exec(adb('shell', 'dumpsys', 'window'))?.[0] || '';
    if (!focus || /com\.android\.chrome|mCurrentFocus=null/.test(focus)) return;
    say('  (a system window covered Chrome, closed with Back:', focus.slice(0, 120) + ')');
    adb('shell', 'input', 'keyevent', 'KEYCODE_BACK');
    execFileSync('sleep', ['1']);
  }
}
const tap = async (x, y, wait) => { chromeOnTop(); const [px, py] = await scenePoint(x, y); await tapPage(px, py); if (wait) await sleep(wait); };
const geometry = () => page.evaluate(() => ({ dpr: devicePixelRatio, iw: innerWidth, ih: innerHeight }));
let calib = null;
async function calibrate() {
  await page.evaluate(() => { window.__tapSeen = null; addEventListener('pointerdown', (e) => { window.__tapSeen = [e.clientX, e.clientY, e.pointerType]; }, { once: true, capture: true }); });
  const size = /Physical size: (\d+)x(\d+)/.exec(adb('shell', 'wm', 'size'));
  const g = await geometry();
  const dx = Math.round(Number(size[1]) / 2), dy = Math.round(Number(size[2]) / 2);
  adb('shell', 'input', 'tap', String(dx), String(dy));
  await sleep(800);
  const seen = await page.evaluate(() => window.__tapSeen);
  calib = seen ? { ox: dx / g.dpr - seen[0], oy: dy / g.dpr - seen[1], dpr: g.dpr, type: seen[2] } : null;
  return calib;
}
const realTap = (cssX, cssY) => adb('shell', 'input', 'tap', String(Math.round((cssX + calib.ox) * calib.dpr)), String(Math.round((cssY + calib.oy) * calib.dpr)));
const st = () => page.evaluate(() => window.__game.state());
const until = async (fn, ms, what) => { const end = Date.now() + ms; while (Date.now() < end) { if (fn(await st())) return true; await sleep(200); } throw new Error('timeout: ' + what + ' ' + JSON.stringify(await st())); };
const skipTap = () => page.evaluate(() => { const b = document.getElementById('b-skip'); if (!b.hidden) { const r = b.getBoundingClientRect(); return [r.x + r.width / 2, r.y + r.height / 2]; } return null; });
const films = async (ms = 60000) => { const end = Date.now() + ms; let q = 0; while (Date.now() < end) { if ((await st()).film) { q = 0; const b = await skipTap(); if (b) await tapPage(...b); } else if (++q > 10) return; await sleep(150); } };
const layout = () => page.evaluate(() => {
  const r = (el) => { const b = el.getBoundingClientRect(); return { x: b.x, y: b.y, w: b.width, h: b.height, r: b.right, b: b.bottom }; };
  const bar = [...document.querySelectorAll('#bar button')].filter((b) => b.offsetParent).map((b) => ({ id: b.id, ...r(b) }));
  const skip = document.getElementById('b-skip'); const s = skip && !skip.hidden && skip.offsetParent ? r(skip) : null;
  const overlap = s ? bar.filter((b) => !(s.r <= b.x || b.r <= s.x || s.b <= b.y || b.b <= s.y)).map((b) => b.id) : [];
  return { iw: innerWidth, ih: innerHeight, bar: bar.map((b) => [b.id, Math.round(b.w), Math.round(b.h)]), skip: s && [Math.round(s.x), Math.round(s.y), Math.round(s.w), Math.round(s.h)], overlap, stage: window.__game.state().css };
});

await page.waitForFunction(() => window.crossOriginIsolated && window.__game, null, { timeout: 90000 }); await sleep(1500);
const g0 = await geometry();
adb('shell', 'uiautomator', 'dump', '/sdcard/ui.xml');
const no = /text="No thanks"[^>]*bounds="\[(\d+),(\d+)\]\[(\d+),(\d+)\]"/.exec(adb('shell', 'cat', '/sdcard/ui.xml'));   // Chrome's own offer to send notifications
if (no) { adb('shell', 'input', 'tap', String((+no[1] + +no[3]) / 2), String((+no[2] + +no[4]) / 2)); await sleep(1500); }
say('portrait geometry:', JSON.stringify(g0)); screencap('portrait-languages');
const langs = await page.evaluate(() => [...document.querySelectorAll('[data-language]')].map((b) => { const r = b.getBoundingClientRect(); return { l: b.dataset.language, x: r.x, y: r.y, w: r.width, h: r.height }; }));
check(langs.length === 5 && langs.every((b) => b.w >= 44 && b.h >= 44 && b.x >= 0 && b.x + b.w <= g0.iw && b.y + b.h <= g0.ih), 'portrait: five languages, at least 44 pixels, all on the screen');
const c = await calibrate(); say('calibration (real tap):', JSON.stringify(c)); check(c && c.type === 'touch', 'a real screen tap reaches the page as touch');
await sleep(500);
if (!(await st()).running) { const en = langs.find((b) => b.l === '0'); realTap(en.x + en.w / 2, en.y + en.h / 2); await sleep(3000); if (!(await st()).running) { say('  real tap missed the language; tapping through CDP'); await tapPage(en.x + en.w / 2, en.y + en.h / 2); } }
await until((s) => s.film, 60000, 'the first film'); const l0 = await layout(); check(l0.skip && l0.overlap.length === 0, `portrait: the skip button is there, clear of the toolbar (${JSON.stringify(l0.skip)})`); screencap('portrait-film');
await films(); await until((s) => s.cursor, 30000, 'title'); await sleep(600); screencap('portrait-title');
await tap(60, 430, 2500); await films(); await sleep(500); check((await st()).cursor, 'portrait: headquarters by touch'); screencap('portrait-headquarters');
const a0 = (await st()).audio; check(a0.submits > 0 && a0.context === 'running', 'the sound runs ' + JSON.stringify(a0));
await tap(448, 205, 1500); for (let k = 0; k < 200 && !(await st()).level; k++) { const b = await skipTap(); if ((await st()).film && b) await tapPage(...b); await sleep(200); }
check(!!(await st()).level, 'the first mission starts'); await sleep(2500); screencap('portrait-mission');
const l1 = await layout(); check(l1.bar.length > 0 && l1.bar.every(([, w, h]) => w >= 40 && h >= 40), 'portrait: toolbar buttons ' + JSON.stringify(l1.bar));
const drag = async (x, y, ms) => { const [px, py] = await scenePoint(x, y); await cdp.send('Input.dispatchTouchEvent', { type: 'touchStart', touchPoints: [{ x: px, y: py }] }); await sleep(ms); await cdp.send('Input.dispatchTouchEvent', { type: 'touchEnd', touchPoints: [] }); };
adb('shell', 'cmd', 'window', 'user-rotation', 'lock', '1'); await sleep(3500);
const g1 = await geometry(); check(g1.iw > g1.ih && g1.iw !== g0.iw, 'turning the phone during play gives landscape ' + JSON.stringify(g1)); screencap('landscape-mission');
const m0 = (await st()).man; await drag(150, 300, 900); const m1 = (await st()).man, d1 = Math.hypot(m1[0] - 150, m1[1] - 300); await drag(300, 120, 900); const m2 = (await st()).man;
check(m2[1] < m1[1] - 40 && m2[0] > m1[0] + 25, `landscape: he goes to the finger (${m0.slice(0, 2)} → ${m1.slice(0, 2)} → ${m2.slice(0, 2)}, ${Math.round(d1)} from the finger)`);
const perf = await page.evaluate(async () => { window.__perf.start(); await new Promise((f) => setTimeout(f, 5000)); return window.__perf.stop(); }); check(perf.steps / perf.seconds > 28, `steps ${(perf.steps / perf.seconds).toFixed(1)}, pictures ${(perf.pictures / perf.seconds).toFixed(1)} a second (emulator)`);
const spots = [[420, 150], [200, 300], [500, 250], [300, 100], [150, 200], [450, 330]]; const end = Date.now() + 280000; for (let k = 0; (await st()).level && Date.now() < end; k++) { const s = spots[k % 6]; if (k % 2) await tap(...s, 200); else await drag(...s, 500); }
check(!(await st()).level, 'the first mission is flown to its end by touch'); await films(); await sleep(2500); screencap('landscape-result');
await tap(55, 400, 3500); await films(); adb('shell', 'cmd', 'window', 'user-rotation', 'lock', '0'); await sleep(3500); screencap('portrait-again'); check((await st()).running, 'back to portrait: still running');
await page.evaluate(() => { const v = document.getElementById('s-vol'); v.value = '70'; v.dispatchEvent(new Event('input', { bubbles: true })); }); await sleep(500);
const saved = () => page.evaluate(() => { const k = Object.keys(localStorage).find((n) => n.startsWith('junglestorm') && n.endsWith('en')); return [JSON.parse(localStorage.getItem('junglestorm.ui') || '{}').volume, Object.keys(JSON.parse(localStorage.getItem(k) || '{"files":{}}').files).length]; });
await page.reload(); await page.waitForFunction(() => window.crossOriginIsolated && window.__game, null, { timeout: 90000 });
const kept = await saved(); check(kept[0] === 70 && kept[1] > 0, 'reload: volume and progress kept ' + JSON.stringify(kept)); check(!(await st()).running, 'reload: the language screen again');
await browser.close();
adb('shell', 'settings', 'put', 'system', 'accelerometer_rotation', '1');
adb('reverse', '--remove', `tcp:${port}`);
fs.writeFileSync(path.join(OUT, 'report.txt'), lines.join('\n') + '\n');
say(fails.length ? `${fails.length} check(s) FAILED` : 'android check passed', `(screenshots in ${OUT})`);
process.exit(fails.length ? 1 : 0);
