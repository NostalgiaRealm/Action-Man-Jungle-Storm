// Drives the port in a real browser for the checks: launch, clicks in game pixels, touch, waiting on the game's own
// state (window.__game), pictures. Sound: start the checks through references/quiet-audio.
import fs from 'node:fs';
import os from 'node:os';
import path from 'node:path';
import { createRequire } from 'node:module';
import { fileURLToPath } from 'node:url';

export const ROOT = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '../..');
const require = createRequire(path.join(process.env.PLAYWRIGHT_DIR || path.resolve(ROOT, '../A2 Racer 4/node_modules'), 'x.js'));
export const pw = require('playwright');
export const sleep = (ms) => new Promise((r) => setTimeout(r, ms));
export const args = process.argv.slice(2);
export const opt = (k, d) => { const i = args.indexOf('--' + k); return i >= 0 ? args[i + 1] : d; };
export const flag = (k) => args.includes('--' + k);

/** A list of named results; exit code 1 when one failed. */
export function results(tag) {
  const t0 = Date.now(), list = [];
  const log = (...a) => console.log(`[${tag}]`, ((Date.now() - t0) / 1000).toFixed(1) + 's', ...a);
  return { list, log, check: (name, ok, detail = '') => { list.push({ name, ok: !!ok, detail: String(detail) }); log(ok ? 'PASS' : 'FAIL', name, detail); return !!ok; },
    finish: (file, extra = {}) => { const failed = list.filter((r) => !r.ok); if (file) { fs.mkdirSync(path.dirname(file), { recursive: true }); fs.writeFileSync(file, JSON.stringify({ when: new Date().toISOString(), ...extra, passed: list.length - failed.length, failed: failed.length, results: list }, null, 1)); } log(`${list.length - failed.length} passed, ${failed.length} failed`); process.exitCode = failed.length ? 1 : 0; } };
}

export async function openPlayer({ url = opt('url', 'http://localhost:8097/'), engine = opt('browser', 'chromium'), touch = false, size, dpr, profile, out, log = () => {}, connect, init, userAgent } = {}) {
  const dir = profile || fs.mkdtempSync(path.join(os.tmpdir(), 'junglestorm-'));
  if (out) fs.mkdirSync(out, { recursive: true });
  const viewport = size || (touch ? { width: 800, height: 360 } : { width: 1024, height: 768 });
  const context = connect ? connect.context : await pw[engine].launchPersistentContext(dir, { headless: true, ...(engine === 'chromium' ? { ignoreDefaultArgs: ['--mute-audio'], args: ['--autoplay-policy=no-user-gesture-required'] } : {}), viewport, ...(dpr ? { deviceScaleFactor: dpr } : {}), ...(userAgent ? { userAgent } : {}), hasTouch: touch, isMobile: touch && engine === 'chromium' });
  if (init) await context.addInitScript(init);
  const page = connect ? connect.page : context.pages()[0] || await context.newPage();
  const errors = [];
  page.on('pageerror', (e) => { errors.push(e.message); log('pageerror', e.message); });
  page.on('console', (m) => { if (m.type() === 'error' && !/favicon|Failed to load resource|Navigated away from page/.test(m.text())) { errors.push(m.text()); log('console error', m.text().slice(0, 300)); } });
  const cdp = touch && engine === 'chromium' && !connect ? await context.newCDPSession(page) : null;
  const p = {
    page, context, errors, dir, cdp, touch,
    st: () => page.evaluate(() => window.__game.state()),
    async until(fn, ms, what) { const end = Date.now() + ms; let s; while (Date.now() < end) { s = await p.st(); if (await fn(s)) return s; if (await page.evaluate(() => !!window.__crash)) throw new Error('the game crashed: ' + errors.at(-1)); await sleep(80); } throw new Error(`timeout: ${what} (${JSON.stringify(s)})`); },
    async at(x, y) { const s = await p.st(), box = await page.locator('#stage').boundingBox(); return { x: box.x + s.css.x + (x + 0.5) * s.css.w / 640, y: box.y + s.css.y + (y + 0.5) * s.css.h / 480 }; },
    async down(x, y) { const q = await p.at(x, y); if (cdp) await cdp.send('Input.dispatchTouchEvent', { type: 'touchStart', touchPoints: [q] }); else { await page.mouse.move(q.x, q.y, { steps: 2 }); await sleep(60); await page.mouse.down(); } },
    async move(x, y) { const q = await p.at(x, y); if (cdp) await cdp.send('Input.dispatchTouchEvent', { type: 'touchMove', touchPoints: [q] }); else await page.mouse.move(q.x, q.y); },
    async up() { if (cdp) await cdp.send('Input.dispatchTouchEvent', { type: 'touchEnd', touchPoints: [] }); else await page.mouse.up(); },
    async click(x, y, hold = 250) { if (touch && !cdp) { const q = await p.at(x, y); await page.touchscreen.tap(q.x, q.y); return; } await p.down(x, y); await sleep(hold); await p.up(); },
    press: (sel) => (touch ? page.tap(sel) : page.click(sel)),
    shot: (name) => out && page.screenshot({ path: path.join(out, name + '.png') }),
    /** The language screen, then this language. */
    async choose(l = 0, load = true) { if (load) await page.goto(url); await page.waitForFunction(() => window.crossOriginIsolated && window.__game); await p.press(`[data-language="${l}"]`); await p.until((s) => s.running, 90000, 'the game starts'); },
    /** Skips films with E until none plays for a while. */
    async films(ms = 60000) { const end = Date.now() + ms; let quiet = 0; while (Date.now() < end) { const s = await p.st(); if (s.film) { quiet = 0; await page.keyboard.press('KeyE'); } else if (++quiet > 12) return; await sleep(100); } throw new Error('films without end'); },
    /** From the language screen to the headquarters. */
    async headquarters(l = 0, load = true) { await p.choose(l, load); await p.until((s) => s.film, 20000, 'the first film'); await p.films(); await p.until((s) => s.cursor, 20000, 'the title screen'); await sleep(600); await p.shot('title'); await p.click(60, 430, 300); await sleep(2500); await p.films(); await p.shot('headquarters'); },
    /** Through the hangar door into the mission. */
    async mission(ms = 60000) { const end = Date.now() + ms; await p.click(448, 205, 300); while (Date.now() < end) { const s = await p.st(); if (s.level) return s; if (s.film) await page.keyboard.press('KeyE'); await sleep(150); } throw new Error('no mission'); },
    close: async () => { await context.close(); if (!profile) fs.rmSync(dir, { recursive: true, force: true }); },
  };
  return p;
}
