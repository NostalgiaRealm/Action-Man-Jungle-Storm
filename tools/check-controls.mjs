#!/usr/bin/env node
// Every way to steer, and the port's own buttons, in a real browser (docs/functional-parity.md).
//   node tools/check-controls.mjs keys|touch|pad|capture|overlay|settings|dev [--browser chromium|firefox|webkit] [--url URL]
// Action Man's place and what he does come from the game itself (window.__game.state().man).
import path from 'node:path';
import { ROOT, openPlayer, results, opt, args, sleep } from './lib/player.mjs';
const part = args[0], engine = opt('browser', 'chromium'), url = opt('url', 'http://localhost:8097/');
const { check, log, finish, list } = results(`${part} ${engine}`), out = path.join(ROOT, `tools/out/controls/${engine}-${part}`);
const fakePad = () => {
  const buttons = Array.from({ length: 17 }, () => ({ pressed: false, value: 0, touched: false })); let there = true;
  const gp = { id: 'test pad', index: 0, connected: true, mapping: 'standard', axes: [0, 0, 0, 0], buttons, timestamp: 0 };
  window.__pad = (k, down) => { buttons[k].pressed = down; buttons[k].value = down ? 1 : 0; };
  window.__axes = (a) => { gp.axes = a; };
  window.__plug = (on) => { there = on; if (!on) { const e = new Event('gamepaddisconnected'); e.gamepad = gp; window.dispatchEvent(e); } };
  navigator.getGamepads = () => (there ? [gp, null, null, null] : [null, null, null, null]);
  window.print = () => { window.__asked = (window.__asked || 0) + 1; };
};
const p = await openPlayer({ out, log, touch: part === 'touch', init: fakePad, dpr: part === 'touch' ? 2 : undefined });
const { page } = p, man = async () => (await p.st()).man;
const pad = async (k, hold = 120) => { await page.evaluate((b) => window.__pad(b, true), k); await sleep(hold); await page.evaluate((b) => window.__pad(b, false), k); await sleep(160); };
const axes = (...a) => page.evaluate((v) => window.__axes(v), a);
const shown = (sel) => page.locator(sel).isVisible();
/** Does something and says how far Action Man went and how often he began something else. */
const moved = async (act, ms = 700) => { const a = await man(); await act(); await sleep(ms); const b = await man(); return { dx: b[0] - a[0], dy: b[1] - a[1], did: b[3] - a[3] }; };
const four = async (name, press, release) => { for (const [dir, k, s] of [['left', 0, -1], ['right', 0, 1], ['up', 1, -1], ['down', 1, 1]]) { const m = await moved(() => press(dir)); await release(dir); await sleep(200); check(`${name} ${dir}`, [m.dx, m.dy][k] * s > 25, JSON.stringify(m)); } };
const toLevel = async () => { await p.headquarters(0); await p.mission(); await sleep(1800); };
const parts = {
  async keys() {
    await toLevel();
    const K = { right: 'ArrowRight', left: 'ArrowLeft', up: 'ArrowUp', down: 'ArrowDown' }, W = { right: 'KeyD', left: 'KeyA', up: 'KeyW', down: 'KeyS' };
    await p.move(320, 240); await sleep(900);
    await four('arrow', (d) => page.keyboard.down(K[d]), (d) => page.keyboard.up(K[d]));
    await four('WASD', (d) => page.keyboard.down(W[d]), (d) => page.keyboard.up(W[d]));
    await p.move(150, 120); await sleep(1500); const m = await man(); check('the mouse: Action Man goes to the pointer', Math.hypot(m[0] - 150, m[1] - 120) < 40, m.join());
    const s0 = (await p.st()).audio.plays; await p.down(150, 120); await sleep(600); await p.up(); check('mouse button: action', (await p.st()).audio.plays > s0);
    const h = await moved(async () => { await page.keyboard.down('Space'); }, 500); await page.keyboard.up('Space'); log('space', JSON.stringify(h));
    await page.keyboard.press('Escape'); await sleep(800); check('Esc asks', (await p.st()).cursor); await p.click(210, 285); await sleep(900); check('thumb down: the mission goes on', (await p.st()).level === 1);
    await page.keyboard.press('F12'); await sleep(1500); check('F12 prints the picture', await page.evaluate(() => window.__asked) === 1); await p.until((s) => !s.paused, 5000, 'going on after printing');
  },
  async touch() {
    await toLevel(); const box = async (s) => { const b = await page.locator(s).boundingBox(); return [b.x + b.width / 2, b.y + b.height / 2, b.width]; };
    const T = (type, pts) => (p.cdp ? p.cdp.send('Input.dispatchTouchEvent', { type, touchPoints: pts.map(([x, y], id) => ({ x, y, id })) }) : null);
    await p.down(400, 200); await sleep(400); check('a finger brings the touch controls', await shown('#touch')); await p.shot('touch'); await p.up();
    await p.down(120, 150); await sleep(1500); let m = await man(); check('Action Man goes to the finger', Math.hypot(m[0] - 120, m[1] - 150) < 40, m.join()); await p.up(); await p.down(320, 240); await sleep(1200); await p.up();
    const [sx, sy, w] = await box('#t-stick'), D = { right: [1, 0], left: [-1, 0], up: [0, -1], down: [0, 1] };
    await four('stick', async (d) => { await T('touchStart', [[sx, sy]]); await T('touchMove', [[sx + D[d][0] * w * 0.4, sy + D[d][1] * w * 0.4]]); }, () => T('touchEnd', []));
    const [ax, ay] = await box('#t-action'); let s0 = (await p.st()).audio.plays; await T('touchStart', [[ax, ay]]); await sleep(600); await T('touchEnd', []); check('the action button', (await p.st()).audio.plays > s0);
    s0 = (await p.st()).audio.plays; const q = await p.at(320, 100); await T('touchStart', [[q.x, q.y]]); await sleep(60); await T('touchEnd', []); await sleep(600); check('a tap is the action', (await p.st()).audio.plays > s0);
    // stick and action together
    await T('touchStart', [[sx, sy]]); await T('touchStart', [[sx, sy], [ax, ay]]); const both = await moved(() => T('touchMove', [[sx - w * 0.4, sy], [ax, ay]])); await T('touchEnd', []); check('stick and action together', both.dx < -25, JSON.stringify(both));
    await T('touchStart', [[200, 60]]); await T('touchStart', [[200, 60], [300, 60]]); await T('touchStart', [[200, 60], [300, 60], [400, 60]]); await T('touchEnd', []); await sleep(300); check('three fingers hide everything', (await p.st()).clean && !(await shown('#touch')) && !(await shown('#bar')));
    await T('touchStart', [[200, 60]]); await T('touchStart', [[200, 60], [300, 60]]); await T('touchStart', [[200, 60], [300, 60], [400, 60]]); await T('touchEnd', []); await sleep(300); check('and bring it back', !(await p.st()).clean);
    await page.tap('#t-leave'); await sleep(900); check('✕ asks to leave', (await p.st()).cursor); await p.shot('question'); await p.click(210, 200); await sleep(2500); await p.films(); check('a tap on the thumb leaves the mission', !(await p.st()).level); await p.shot('left');
  },
  async pad() {
    await page.goto(url); await page.waitForFunction(() => window.crossOriginIsolated && window.__game); await sleep(600);
    await pad(15); const f1 = await page.evaluate(() => document.activeElement.dataset.language); await pad(14); const f0 = await page.evaluate(() => document.activeElement.dataset.language); check('D-pad on the language screen', f1 !== f0 && f0 === '0', `${f0} ${f1}`);
    await pad(0); await p.until((s) => s.film, 90000, 'A starts the game'); const end = Date.now() + 40000; let quiet = 0; while (Date.now() < end && quiet < 10) { if ((await p.st()).film) { quiet = 0; await pad(2); } else { quiet++; await sleep(100); } } await p.until((s) => s.cursor, 20000, 'title'); await sleep(600); check('A starts, X skips the films', true);
    const go = async (x, y) => { for (let k = 0; k < 200; k++) { const { pointer: a } = await p.st(), dx = x - a.x, dy = y - a.y; if (Math.hypot(dx, dy) < 6) break; const f = (d) => (Math.abs(d) < 2 ? 0 : Math.sign(d) * Math.min(1, 0.35 + Math.abs(d) / 200)); await axes(0, 0, f(dx), f(dy)); await sleep(20); } await axes(0, 0, 0, 0); await sleep(150); };
    await go(40, 425); await pad(0, 250); await sleep(2500); await go(200, 300); await pad(0, 250); await sleep(1500); await p.shot('medals'); await go(56, 380); await pad(0, 250); await sleep(1500); await go(448, 205); await pad(0, 250);
    for (const e = Date.now() + 60000; Date.now() < e && !(await p.st()).level;) { if ((await p.st()).film) await pad(2); await sleep(150); }
    check('stick and A: medal hall, back and through the door', (await p.st()).level === 1); await sleep(1800);
    await axes(1, 0, 0, 0); await sleep(900); await axes(0, 0, 0, 0); await sleep(200);
    const D = { right: 15, left: 14, up: 12, down: 13 }, A = { right: [1, 0], left: [-1, 0], up: [0, -1], down: [0, 1] };
    await four('D-pad', (d) => page.evaluate((k) => window.__pad(k, true), D[d]), (d) => page.evaluate((k) => window.__pad(k, false), D[d]));
    await four('left stick', (d) => axes(...A[d], 0, 0), () => axes(0, 0, 0, 0));
    let s0 = (await p.st()).audio.plays; await pad(0, 600); check('A: action', (await p.st()).audio.plays > s0); s0 = (await p.st()).audio.plays; await pad(7, 600); check('R2: action', (await p.st()).audio.plays > s0);
    await axes(1, 0, 0, 0); await sleep(200); await page.evaluate(() => window.__plug(false)); await sleep(400); const m = await moved(() => {}, 500); check('unplugging stops him', Math.abs(m.dx) < 12, JSON.stringify(m)); await axes(0, 0, 0, 0); await page.evaluate(() => window.__plug(true)); await sleep(200);
    await pad(9); const v0 = await page.inputValue('#s-vol'); check('Start pauses', (await p.st()).paused); await pad(14); await pad(14); const v1 = await page.inputValue('#s-vol'); await p.shot('paused'); await pad(9); check('D-pad changes the volume, Start goes on', Number(v0) - Number(v1) === 10 && !(await p.st()).paused, `${v0} ${v1}`);
    await pad(8, 1200); check('Select held hides all', (await p.st()).clean); await pad(8, 1200); check('and shows all', !(await p.st()).clean);
    await pad(3); await sleep(900); check('Y asks to leave', (await p.st()).cursor); await go(210, 200); await pad(0, 250); await sleep(2500); check('A leaves the mission', !(await p.st()).level);
  },
  async capture() {
    await toLevel(); await page.click('#b-settings'); await page.selectOption('#s-mouse', 'capture'); await page.click('#s-close'); await p.click(320, 240); await sleep(1500);
    const locked = await page.evaluate(() => document.pointerLockElement?.id); check('a click captures the mouse', locked === 'screen', locked);
    if (locked) { const m = await moved(async () => { for (let k = 0; k < 12; k++) { await page.evaluate(() => document.getElementById('screen').dispatchEvent(new PointerEvent('pointermove', { movementX: 14, movementY: 0, pointerType: 'mouse', bubbles: true }))); await sleep(40); } }, 200); check('its movement moves him', m.dx > 25, JSON.stringify(m)); }
    await page.evaluate(() => document.exitPointerLock()); await sleep(900); check('letting go is the game\'s Esc', (await p.st()).cursor);
  },
  async overlay() {
    let n = 0;
    for (const button of [true, false]) for (const clean of [false, true]) {
      await page.goto(url); await page.evaluate((b) => { const u = JSON.parse(localStorage.getItem('junglestorm.ui') || '{}'); u.skipButton = b; localStorage.setItem('junglestorm.ui', JSON.stringify(u)); }, button);
      const ways = { E: () => page.keyboard.press('KeyE'), 'pad X': () => pad(2), ...(button && !clean ? { button: () => page.click('#b-skip') } : {}) };
      await p.choose(0); await p.until((s) => s.film, 20000, 'film'); if (clean) await page.keyboard.press('F9'); await sleep(400);
      const name = `button ${button ? 'on' : 'off'}, F9 ${clean ? 'on' : 'off'}`; check(name + ': what shows', await shown('#b-skip') === (button && !clean) && await shown('#b-settings') === !clean); await p.shot('overlay' + n++);
      const nth = (await p.st()).films; await ways[Object.keys(ways)[n % Object.keys(ways).length]](); const cut = await p.until((s) => s.films === nth + 1, 4000, 'the next film').then(() => true, () => false); check(`${name}: ${Object.keys(ways)[n % Object.keys(ways).length]} skips`, cut); await p.films();
    }
  },
  async settings() {
    await p.headquarters(0); await page.click('#b-settings'); await page.evaluate(() => { const v = document.getElementById('s-vol'); v.value = '60'; v.dispatchEvent(new Event('input', { bubbles: true })); }); await page.setChecked('#s-fps', true); await page.click('#s-close'); await p.shot('hq');
    await p.click(120, 109); await sleep(2500); await p.click(587, 60); await sleep(900); await p.shot('computer'); await sleep(600); const kept = await page.evaluate(() => localStorage.getItem('junglestorm.save.en')); check('the game\'s own setting is written', /StatusBar/i.test(kept || ''), (kept || '').slice(0, 200));
    await p.click(80, 440); await sleep(2000); await p.click(200, 300); await sleep(2500); await p.click(560, 95); await sleep(2500); await p.click(56, 290); await sleep(2500); check('the comic page goes to the printer', await page.evaluate(() => window.__asked) === 1); await p.shot('print'); await p.until((s) => !s.paused, 5000, 'on');
    await p.headquarters(0); const u = await page.evaluate(() => JSON.parse(localStorage.getItem('junglestorm.ui'))); check('settings are kept after a reload', u.volume === 60 && u.fps); await p.click(120, 109); await sleep(2500); await p.shot('computer-again');
  },
  async dev() {
    await toLevel(); const before = await page.evaluate(() => localStorage.getItem('junglestorm.save.en')); await p.shot('regular');
    await page.click('#b-settings'); await page.click('#d-dev summary'); await page.setChecked('#d-monitor', true); await page.waitForFunction(() => document.querySelectorAll('#d-file option').length > 100, null, { timeout: 20000 }); await p.shot('section');
    const names = await page.locator('#d-file option').allTextContents(); let bad = 0;
    for (let k = 1; k < names.length; k += 6) { await page.selectOption('#d-file', { index: k }); const ok = await page.evaluate(async () => { const i = document.getElementById('d-img'), a = document.getElementById('d-audio'); if (!i.hidden) { await i.decode().catch(() => {}); return i.naturalWidth > 0; } return new Promise((r) => { if (a.readyState > 0) r(true); a.onloadedmetadata = () => r(a.duration > 0); a.onerror = () => r(false); setTimeout(() => r(a.readyState > 0), 3000); }); }); if (!ok) { bad++; log('does not open', names[k]); } }
    check('leftover pictures and sounds open (every sixth)', bad === 0, `${names.length - 1} listed, ${bad} wrong`); await p.shot('leftover');
    await page.click('#s-close'); await sleep(900); await p.shot('monitor'); check('the monitor flag is on', (await p.st()).monitor === 1);
    await page.click('#b-settings'); await page.setChecked('#d-monitor', false); await page.click('#s-close'); await sleep(700); await p.shot('off'); check('progress is unchanged', before === await page.evaluate(() => localStorage.getItem('junglestorm.save.en')) && (await p.st()).monitor === 0);
  },
};
try { await parts[part](); check('no page errors', !p.errors.length, p.errors.join(' | ')); } catch (e) { check('runs to its end', false, e.message.slice(0, 300)); await p.shot('failed'); }
void list; await p.close(); finish(path.join(out, 'result.json'), { browser: engine, part });
