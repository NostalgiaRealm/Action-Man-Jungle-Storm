// Page side of the port: the language screen, the picture, the sound and the input (mouse, keyboard, touch, controller).
// No game logic runs here; the game runs in worker.js. docs/recompiler.md.
import { fetchOk, fetchRange, streamOf, jsonOf, onServerBusy, HttpError } from './fetch-gate.js';
import { fill, loadMemory } from './loader.js';
import { TEXTS, LANGUAGES } from './texts.js';
import { createDsoundSink } from './dsound-sink.js';
import { CTRL, RING, REC, SW, SH, AIM } from './shared.js';

const $ = (id) => document.getElementById(id);
const canvas = $('screen'), stage = $('stage'), bar = $('bar'), app = $('app'), skipBtn = $('b-skip'), statusEl = $('status');
const params = new URLSearchParams(location.search);
const baseUrl = new URL('.', location.href).href;
// This release's own files live under v/<version>/ (tools/build.mjs): a tab left open on an old release keeps reading
// its own release's files, never a mix. The disc files (disc/…) keep their addresses.
const gameUrl = new URL('../../', import.meta.url).href;

// --- settings and saves ---------------------------------------------------------------------------------------------
const DEFAULTS = { smooth: 'smooth', volume: 100, mute: false, mouse: 'follow', pad: 100, skipButton: true, touch: true, fps: false, language: null };
const LS = { ui: 'junglestorm.ui', save: 'junglestorm.save.', reload: 'junglestorm.coi-reload' };
const loadJson = (k, d) => { try { const v = localStorage.getItem(k); return v ? JSON.parse(v) : d; } catch (e) { return d; } };
const saveJson = (k, v) => { try { localStorage.setItem(k, JSON.stringify(v)); return true; } catch (e) { return false; } };
const ui = { ...DEFAULTS, ...loadJson(LS.ui, {}) };
const saveUi = () => saveJson(LS.ui, ui);
const known = (l) => LANGUAGES.some(([id]) => id === l);
const byCode = (code) => { const m = LANGUAGES.find(([, c]) => c === String(code || '').slice(0, 2).toLowerCase()); return m ? m[0] : null; };
let language = null;                                   // the game's language number once chosen: 0, 2, 4, 5 or 7
let T = TEXTS.en;
function applyTexts(l) {
  const code = (LANGUAGES.find(([id]) => id === l) || LANGUAGES[0])[1];
  T = TEXTS[code];
  document.documentElement.lang = code;
  for (const el of document.querySelectorAll('[data-t]')) if (typeof T[el.dataset.t] === 'string') el.textContent = T[el.dataset.t];
  for (const el of document.querySelectorAll('[data-title]')) { el.title = T[el.dataset.title]; el.setAttribute('aria-label', T[el.dataset.title]); }
}
// one record per language: { files: { path: base64 }, settings: [[key, value]] }
let save = { files: {}, settings: [] };
const saveKey = () => LS.save + LANGUAGES.find(([id]) => id === language)[1];
const toB64 = (b) => { let s = ''; for (let k = 0; k < b.length; k += 8192) s += String.fromCharCode(...b.subarray(k, k + 8192)); return btoa(s); };
const fromB64 = (s) => Uint8Array.from(atob(s), (c) => c.charCodeAt(0));
let warned = false;
function storeSave() { if (!saveJson(saveKey(), save) && !warned) { warned = true; note(T.noSave, 8000); } }

// --- shared state with the game thread --------------------------------------------------------------------------------
let ctrl = null, ring = null, pictures = [], worker = null;
let running = false, paused = false, userPaused = false;
const get = (k) => (ctrl ? Atomics.load(ctrl, k) : 0);
const isolated = typeof SharedArrayBuffer !== 'undefined' && self.crossOriginIsolated;
function pushInput(type, a = 0, b = 0, c = 0) {
  if (!running) return;
  const w = get(CTRL.IN_WRITE);
  if (((w - get(CTRL.IN_READ)) | 0) >= RING - 1) return;      // full: drop (moves are frequent, the newest follows)
  const o = (w % RING) * REC;
  ring[o] = type; ring[o + 1] = a; ring[o + 2] = b; ring[o + 3] = c;
  Atomics.store(ctrl, CTRL.IN_WRITE, (w + 1) | 0);
  Atomics.add(ctrl, CTRL.WAKE, 1);
  Atomics.notify(ctrl, CTRL.WAKE);
}
const inLevel = () => running && get(CTRL.LEVEL) === 1;

// --- layout and picture -----------------------------------------------------------------------------------------------
const src = document.createElement('canvas');
src.width = SW; src.height = SH;
const srcCtx = src.getContext('2d', { alpha: false });
const frame = srcCtx.createImageData(SW, SH), frame32 = new Uint32Array(frame.data.buffer);
const ctx = canvas.getContext('2d', { alpha: false, desynchronized: true });
let scene = { x: 0, y: 0, w: SW, h: SH };              // the picture in canvas pixels
let css = { x: 0, y: 0, w: SW, h: SH };                // the same in CSS pixels
let needRedraw = true, reading = 0;
const coarse = matchMedia('(pointer: coarse)');
let touchShown = false;
function layout() {
  const cw = Math.max(1, stage.clientWidth), ch = Math.max(1, stage.clientHeight), dpr = window.devicePixelRatio || 1;
  const bw = Math.min(8192, Math.max(1, Math.round(cw * dpr))), bh = Math.min(8192, Math.max(1, Math.round(ch * dpr)));
  if (canvas.width !== bw || canvas.height !== bh) { canvas.width = bw; canvas.height = bh; }
  canvas.style.width = cw + 'px'; canvas.style.height = ch + 'px';
  const fit = Math.min(bw / SW, bh / SH), w = Math.round(SW * fit), h = Math.round(SH * fit);
  const need = (coarse.matches ? 56 : 48), spare = (bh - h) * ch / bh;
  // portrait: the toolbar above the picture, the touch controls below it
  const top = spare >= need * 2 ? Math.round((spare > 330 ? Math.max(need, (spare - 300) / 2) : need) * bh / ch) : Math.floor((bh - h) / 2);
  scene = { x: Math.floor((bw - w) / 2), y: top, w, h };
  css = { x: scene.x * cw / bw, y: scene.y * ch / bh, w: w * cw / bw, h: h * ch / bh };
  bar.dataset.mode = css.x >= need ? 'side' : css.y >= need ? 'bottom' : 'float';
  $('s-info').textContent = `${w} × ${h} px (640 × 480)`;
  needRedraw = true;
  placeCursor();
  placeSkip();
}
const perf = { recording: false, samples: [], draws: [], lastT: 0 };
const fps = { shown: 0, frames: 0, at: 0 };
function draw() {
  const fresh = get(CTRL.SLOT) & 4;
  if (!fresh && !needRedraw) return false;
  const t0 = performance.now();
  if (fresh) {
    reading = Atomics.exchange(ctrl, CTRL.SLOT, reading) & 3;
    frame32.set(pictures[reading]);
    srcCtx.putImageData(frame, 0, 0);
  }
  ctx.imageSmoothingEnabled = ui.smooth === 'smooth';
  if (needRedraw) { ctx.fillStyle = '#000'; ctx.fillRect(0, 0, canvas.width, canvas.height); needRedraw = false; }
  ctx.drawImage(src, scene.x, scene.y, scene.w, scene.h);
  if (perf.recording) perf.draws.push(performance.now() - t0);
  return !!fresh;
}
let levelWas = false;
function tick(t) {
  requestAnimationFrame(tick);
  pollGamepad(t);
  if (!running) return;
  if (draw()) fps.shown++;
  if (!paused) { Atomics.add(ctrl, CTRL.VSYNC, 1); Atomics.notify(ctrl, CTRL.VSYNC); }
  const level = inLevel();
  if (level !== levelWas) {
    levelWas = level;
    sendAim('none');
    if (!level && document.pointerLockElement) { unlocking = true; document.exitPointerLock(); }
    if (!level) keysHeld.clear();
    applyCursor();
  }
  if (level) steer();
  const wantTouch = level && !paused && ui.touch && lastInput === 'touch';
  if (wantTouch !== touchShown) { touchShown = wantTouch; $('touch').hidden = !wantTouch; if (!wantTouch) stickEnd(); placeSkip(); }
  const film = !paused && get(CTRL.FILM) === 1;
  if (skipBtn.hidden === (film && ui.skipButton)) { skipBtn.hidden = !skipBtn.hidden; placeSkip(); }
  fps.frames++;
  if (t - fps.at >= 1000) {
    $('fps').hidden = !ui.fps;
    if (ui.fps) $('fps').textContent = `${Math.round(fps.frames * 1000 / (t - fps.at))} Hz · ${Math.round(fps.shown * 1000 / (t - fps.at))} fps`;
    fps.frames = fps.shown = 0; fps.at = t;
  }
  if (perf.lastT && perf.recording) perf.samples.push(t - perf.lastT);
  perf.lastT = t;
}
function placeSkip() {
  if (skipBtn.hidden) return;
  // clear of the picture where there is room: below it, else on its lower edge
  const below = stage.clientHeight - css.y - css.h, h = skipBtn.offsetHeight;
  skipBtn.style.bottom = below >= h + 16 ? Math.round(below - h - 12) + 'px' : '';
}

// --- the game's cursor, drawn here ------------------------------------------------------------------------------------
const cursorEl = $('cursor'), cursors = new Map();
let cursor = null, pointer = { x: SW / 2, y: SH / 2 }, pointerIn = false;
function applyCursor() {
  const c = cursor;
  if (c) {
    cursorEl.width = c.w; cursorEl.height = c.h;
    cursorEl.getContext('2d').putImageData(c.image, 0, 0);
  }
  // in a mission a plain cross marks where Action Man goes; over the bars beside the picture the ordinary arrow
  canvas.style.cursor = !running ? '' : c ? 'none' : inLevel() ? 'crosshair' : get(CTRL.FILM) ? 'none' : 'default';
  placeCursor();
}
function placeCursor() {
  const show = !!cursor && running && !paused && pointerIn && lastInput !== 'touch';
  cursorEl.hidden = !show;
  if (show) cursorEl.style.transform = `translate(${css.x + (pointer.x - cursor.hx) * css.w / SW}px, ${css.y + (pointer.y - cursor.hy) * css.h / SH}px) scale(${css.w / SW})`;
}
function onCursor(c) {
  if (c && c.rgba) cursors.set(c.key, { w: c.w, h: c.h, hx: c.hx, hy: c.hy, image: new ImageData(new Uint8ClampedArray(c.rgba), c.w, c.h) });
  cursor = c ? cursors.get(c.key) || null : null;
  applyCursor();
}

// --- input ------------------------------------------------------------------------------------------------------------
let lastInput = coarse.matches ? 'touch' : 'mouse';    // 'mouse' | 'touch' | 'pad' | 'keys'
const setInput = (k) => { if (lastInput !== k) { lastInput = k; placeCursor(); } };
const toScene = (e) => {
  const r = canvas.getBoundingClientRect();
  const x = Math.floor((e.clientX - r.left - css.x) * SW / css.w), y = Math.floor((e.clientY - r.top - css.y) * SH / css.h);
  return { x: Math.max(0, Math.min(SW - 1, x)), y: Math.max(0, Math.min(SH - 1, y)), inside: x >= 0 && y >= 0 && x < SW && y < SH };
};
let aimed = '';
/** Where Action Man goes: 'at' a point, 'by' a direction (-1..1), 'free' (captured mouse) or 'none'. */
function sendAim(mode, x = 0, y = 0) {
  if (mode === 'by') { x = Math.round(x * 1000); y = Math.round(y * 1000); }
  const key = mode + x + ',' + y;
  if (key === aimed) return;
  aimed = key;
  pushInput(9, AIM.indexOf(mode), x, y);
}
const point = (p) => { pointer = p; pushInput(1, p.x, p.y); placeCursor(); };
const btn = (e) => (e.button === 2 ? 2 : e.button === 1 ? 1 : 0);
let active = null;                                     // the finger or mouse button on the picture
let unlocking = false;
const fingers = new Set();
/** Three fingers at once show or hide the port's overlays, as F9; the presses underneath are let go. */
window.addEventListener('pointerdown', (e) => {
  if (e.pointerType !== 'touch') return;
  fingers.add(e.pointerId);
  if (fingers.size < 3 || !running) return;
  fingers.clear();
  pushInput(6); sendAim('none'); active = null; stickEnd();
  toggleClean();
}, true);
for (const type of ['pointerup', 'pointercancel']) window.addEventListener(type, (e) => fingers.delete(e.pointerId), true);
canvas.addEventListener('pointerdown', (e) => {
  if (!running) return;
  e.preventDefault();
  canvas.focus({ preventScroll: true });
  if (panelOpen()) { closePanels(); return; }          // a tap beside an open panel closes it; the game does not get it
  if (paused) return;
  setInput(e.pointerType === 'touch' ? 'touch' : 'mouse');
  ensureAudio();
  if (document.pointerLockElement === canvas) { pushInput(2, -1, 0, btn(e)); active = { id: e.pointerId, button: btn(e), locked: true }; return; }
  const p = toScene(e), level = inLevel();
  if (active || (!p.inside && !level)) return;
  if (level && e.pointerType === 'touch') { active = { id: e.pointerId, finger: true, t: performance.now(), x: e.clientX, y: e.clientY }; if (p.inside) sendAim('at', p.x, p.y); try { canvas.setPointerCapture(e.pointerId); } catch (err) { /* gone */ } return; }
  if (level && ui.mouse === 'capture' && e.pointerType === 'mouse' && canvas.requestPointerLock) { const r = canvas.requestPointerLock(); if (r && r.catch) r.catch(() => {}); }
  point(p);
  if (level) sendAim('at', p.x, p.y);
  pushInput(2, p.x, p.y, btn(e));
  active = { id: e.pointerId, button: btn(e) };
  try { canvas.setPointerCapture(e.pointerId); } catch (err) { /* gone */ }
});
canvas.addEventListener('pointermove', (e) => {
  if (!running || paused) return;
  if (document.pointerLockElement === canvas) { pushInput(10, Math.round(e.movementX), Math.round(e.movementY)); return; }
  if (e.pointerType === 'touch' ? !active || active.id !== e.pointerId : active && active.id !== e.pointerId && !active.pad) return;
  if (e.pointerType !== 'touch') { setInput('mouse'); pointerIn = true; }
  const p = toScene(e);
  point(p);
  if (inLevel() && (e.pointerType !== 'touch' || active.finger)) sendAim('at', p.x, p.y);
});
const release = (e, cancelled) => {
  if (!active || active.id !== e.pointerId) return;
  const a = active, p = toScene(e);
  active = null;
  if (a.finger) {
    sendAim('none');
    // a short tap is the action
    if (!cancelled && performance.now() - a.t < 220 && Math.hypot(e.clientX - a.x, e.clientY - a.y) < 14) press('action', true, 110);
    return;
  }
  if (a.locked) { pushInput(3, -1, 0, a.button); return; }
  if (cancelled) pushInput(6); else { point(p); pushInput(3, p.x, p.y, a.button); }
};
canvas.addEventListener('pointerup', (e) => { e.preventDefault(); release(e, false); });
canvas.addEventListener('pointercancel', (e) => release(e, true));
canvas.addEventListener('lostpointercapture', (e) => release(e, true));
canvas.addEventListener('pointerleave', (e) => { if (e.pointerType === 'mouse' && !active) { pointerIn = false; placeCursor(); if (inLevel()) sendAim('none'); } });
canvas.addEventListener('contextmenu', (e) => e.preventDefault());
document.addEventListener('pointerlockchange', () => {
  if (document.pointerLockElement === canvas) { sendAim('free'); return; }
  if (unlocking) { unlocking = false; return; }
  if (inLevel()) { sendAim('none'); if (!paused && !document.hidden) tapKey(0x1B, 27); }     // Esc let go of the mouse: it is the game's Esc as well
});
for (const type of ['touchstart', 'touchmove', 'touchend']) app.addEventListener(type, (e) => { if (e.target === canvas || $('touch').contains(e.target)) e.preventDefault(); }, { passive: false });
window.addEventListener('blur', () => { if (running) { pushInput(6); sendAim('none'); keysHeld.clear(); active = null; stickEnd(); } });

// actions shared by touch buttons, controller and taps: the mouse button and the space bar
const pressed = { action: 0, extra: 0 };
function press(what, on, ms = 0) {
  const was = pressed[what];
  pressed[what] = Math.max(0, was + (on ? 1 : -1));
  const level = inLevel();
  if (!!was !== !!pressed[what]) {
    if (what === 'action') { if (level) pushInput(on ? 2 : 3, -1, 0, 0); else pushInput(on ? 2 : 3, pointer.x, pointer.y, 0); }
    else pushInput(on ? 4 : 5, 0x20, 32);
  }
  if (ms) setTimeout(() => press(what, false), ms);
}
function tapKey(vk, ch) { pushInput(4, vk, ch); setTimeout(() => pushInput(5, vk), 90); }

// the touch stick
const stick = { id: null, x: 0, y: 0 };
const stickEl = $('t-stick');
function stickMove(e) {
  const r = stickEl.getBoundingClientRect(), R = r.width / 2 - 14;
  let x = (e.clientX - r.left - r.width / 2) / R, y = (e.clientY - r.top - r.height / 2) / R;
  const l = Math.hypot(x, y);
  if (l > 1) { x /= l; y /= l; }
  const shape = (v) => (Math.abs(v) < 0.16 ? 0 : Math.max(-1, Math.min(1, v * 1.25)));
  stick.x = shape(x); stick.y = shape(y);
  stickEl.firstElementChild.style.transform = `translate(${x * R}px, ${y * R}px)`;
}
function stickEnd() { stick.id = null; stick.x = stick.y = 0; stickEl.firstElementChild.style.transform = ''; }
stickEl.addEventListener('pointerdown', (e) => { e.preventDefault(); setInput('touch'); if (stick.id !== null) return; stick.id = e.pointerId; stickEl.setPointerCapture(e.pointerId); stickMove(e); });
stickEl.addEventListener('pointermove', (e) => { if (e.pointerId === stick.id) stickMove(e); });
for (const type of ['pointerup', 'pointercancel', 'lostpointercapture']) stickEl.addEventListener(type, (e) => { if (e.pointerId === stick.id) stickEnd(); });
for (const what of ['action', 'extra']) {
  const el = $('t-' + what);
  let id = null;
  const up = (e) => { if (e.pointerId !== id) return; id = null; el.classList.remove('on'); press(what, false); };
  el.addEventListener('pointerdown', (e) => { e.preventDefault(); if (id !== null) return; id = e.pointerId; setInput('touch'); ensureAudio(); el.classList.add('on'); el.setPointerCapture(id); press(what, true); });
  for (const type of ['pointerup', 'pointercancel', 'lostpointercapture']) el.addEventListener(type, up);
}
$('t-leave').addEventListener('pointerup', (e) => { e.preventDefault(); setInput('touch'); tapKey(0x1B, 27); });      // touches here make no click

const VK_BY_CODE = { Space: 0x20, Enter: 0x0D, NumpadEnter: 0x0D, Escape: 0x1B, Backspace: 0x08, Tab: 0x09, ArrowLeft: 0x25, ArrowUp: 0x26, ArrowRight: 0x27, ArrowDown: 0x28, ShiftLeft: 0x10, ShiftRight: 0x10, ControlLeft: 0x11, ControlRight: 0x11, AltLeft: 0x12, AltRight: 0x12, Home: 0x24, End: 0x23, PageUp: 0x21, PageDown: 0x22, Insert: 0x2D, Delete: 0x2E };
const vkOf = (e) => VK_BY_CODE[e.code] || (/^Key[A-Z]$/.test(e.code) ? e.code.charCodeAt(3) : /^Digit\d$/.test(e.code) ? e.code.charCodeAt(5) : /^F\d+$/.test(e.code) ? 0x6F + Number(e.code.slice(1)) : /^Numpad\d$/.test(e.code) ? 0x60 + Number(e.code.slice(6)) : e.keyCode & 0xFF);
const charOf = (e) => (e.ctrlKey || e.metaKey ? 0 : e.key.length === 1 ? (e.key.charCodeAt(0) < 256 ? e.key.charCodeAt(0) : 0) : { Enter: 13, Escape: 27, Backspace: 8, Tab: 9 }[e.key] || 0);
const typing = (e) => e.target instanceof HTMLInputElement || e.target instanceof HTMLSelectElement;
const WALK = { ArrowLeft: [-1, 0], ArrowRight: [1, 0], ArrowUp: [0, -1], ArrowDown: [0, 1], KeyA: [-1, 0], KeyD: [1, 0], KeyW: [0, -1], KeyS: [0, 1] };
const keysHeld = new Set(), consumed = new Set();      // consumed: keys the port used; their release is not the game's
window.addEventListener('keydown', (e) => {
  const once = (fn) => { e.preventDefault(); consumed.add(e.code); if (!e.repeat) fn(); };
  if (e.code === 'F9') { once(toggleClean); return; }
  if (e.code === 'Pause') { once(togglePause); return; }
  if (e.code === 'Escape' && panelOpen()) { once(closePanels); return; }
  if (!language && language !== 0) { chooserKey(e); return; }
  if (!running || typing(e) || panelOpen() || paused || !$('dialog').hidden) return;
  if (e.code === 'F11' || (e.ctrlKey && ['KeyR', 'KeyL', 'KeyT', 'KeyW'].includes(e.code)) || e.metaKey) return;      // the browser's own keys
  e.preventDefault();
  ensureAudio();
  if (consumed.has(e.code)) return;
  if (e.code === 'KeyE' && !e.repeat && skipFilm()) { consumed.add(e.code); return; }
  if (WALK[e.code] && inLevel()) { consumed.add(e.code); keysHeld.add(e.code); lastInput = 'keys'; return; }
  pushInput(4, vkOf(e), charOf(e));
});
window.addEventListener('keyup', (e) => {
  keysHeld.delete(e.code);
  if (consumed.delete(e.code)) { e.preventDefault(); return; }
  if (!running || typing(e)) return;
  pushInput(5, vkOf(e));
});
let steering = false;
/** Once per picture in a mission: stick, D-pad and arrow keys give a direction. */
function steer() {
  let x = stick.x || pad.x, y = stick.y || pad.y;
  for (const k of keysHeld) { x += WALK[k][0]; y += WALK[k][1]; }
  if (x || y) { steering = true; sendAim('by', Math.max(-1, Math.min(1, x)), Math.max(-1, Math.min(1, y))); } else if (steering) { steering = false; sendAim(document.pointerLockElement === canvas ? 'free' : 'none'); }
}

// --- controller ---------------------------------------------------------------------------------------------------------
const pad = { buttons: [], lastT: 0, id: null, x: 0, y: 0, fx: 0, fy: 0, selectAt: 0, selectUsed: false, repeatAt: 0, held: { action: 0, extra: 0 } };
const padHold = (what, on) => { if (on === !!pad.held[what]) return; pad.held[what] = on ? 1 : 0; press(what, on); };
function releasePad() { pad.x = pad.y = 0; padHold('action', false); padHold('extra', false); }
/** The panel or card the D-pad and A work in, if one is open. */
const focusRoot = () => [$('dialog'), $('settings'), $('paused'), $('start')].find((el) => !el.hidden) || null;
function moveFocus(root, dx, dy) {
  const list = [...root.querySelectorAll('button, select, input, summary')].filter((el) => !el.disabled && el.offsetParent !== null);
  if (!list.length) return;
  const cur = document.activeElement;
  let k = list.indexOf(cur);
  if (k >= 0 && dx && cur.type === 'range') { cur.value = Number(cur.value) + dx * Number(cur.step || 1); cur.dispatchEvent(new Event('input', { bubbles: true })); return; }
  if (k >= 0 && dx && cur.tagName === 'SELECT') { cur.selectedIndex = Math.max(0, Math.min(cur.options.length - 1, cur.selectedIndex + dx)); cur.dispatchEvent(new Event('change', { bubbles: true })); return; }
  if (root.id === 'start' && k >= 0) {                 // a grid: the nearest button in that direction
    const at = (el) => { const r = el.getBoundingClientRect(); return [r.left + r.width / 2, r.top + r.height / 2]; };
    const [x, y] = at(cur);
    let best = null, score = Infinity;
    for (const el of list) { const [a, b] = at(el), along = (a - x) * dx + (b - y) * dy, across = Math.abs((a - x) * dy) + Math.abs((b - y) * dx); if (along > 8 && along + across * 2 < score) { score = along + across * 2; best = el; } }
    if (best) best.focus();
    return;
  }
  k = k < 0 ? 0 : (k + (dx + dy > 0 ? 1 : -1) + list.length) % list.length;
  list[k].focus();
  list[k].scrollIntoView({ block: 'nearest' });
}
window.addEventListener('gamepaddisconnected', (e) => { if (pad.id === e.gamepad.index) { releasePad(); pad.buttons = []; pad.id = null; } });
function pollGamepad(t) {
  const gp = [...(navigator.getGamepads ? navigator.getGamepads() : [])].find((p) => p && p.connected);
  const dt = Math.min(0.05, (t - (pad.lastT || t)) / 1000);
  pad.lastT = t;
  if (!gp) { if (pad.id !== null) { releasePad(); pad.buttons = []; pad.id = null; } return; }
  pad.id = gp.index;
  if (document.hidden || !document.hasFocus()) { releasePad(); return; }
  const dead = (v) => (Math.abs(v || 0) < 0.18 ? 0 : (v - Math.sign(v) * 0.18) / 0.82);
  const b = (k) => !!(gp.buttons[k] && gp.buttons[k].pressed);
  const edge = (k, down, up) => { const on = b(k); if (on !== !!pad.buttons[k]) { pad.buttons[k] = on; if (on) { ensureAudio(); setInput('pad'); down(); } else if (up) up(); } };
  const root = focusRoot(), free = running && !paused && !root, level = free && inLevel();
  const lx = dead(gp.axes[0]), ly = dead(gp.axes[1]), rx = dead(gp.axes[2]), ry = dead(gp.axes[3]);
  const dx = (b(15) ? 1 : 0) - (b(14) ? 1 : 0), dy = (b(13) ? 1 : 0) - (b(12) ? 1 : 0);
  pad.x = level ? dx || lx || rx : 0; pad.y = level ? dy || ly || ry : 0;
  if (level && (pad.x || pad.y)) setInput('pad');
  if (free && !level) {
    const x = dx || lx || rx, y = dy || ly || ry;
    if (x || y) {
      if (lastInput !== 'pad' || Math.abs(pad.fx - pointer.x) > 1 || Math.abs(pad.fy - pointer.y) > 1) { pad.fx = pointer.x; pad.fy = pointer.y; }
      setInput('pad'); pointerIn = true;
      const v = 420 * (ui.pad / 100) * dt;
      pad.fx = Math.max(0, Math.min(SW - 1, pad.fx + x * Math.abs(x) * v)); pad.fy = Math.max(0, Math.min(SH - 1, pad.fy + y * Math.abs(y) * v));
      point({ x: Math.round(pad.fx), y: Math.round(pad.fy) });
    }
  }
  [[12, 0, -1], [13, 0, 1], [14, -1, 0], [15, 1, 0]].forEach(([k, x, y]) => {
    edge(k, () => { if (root) moveFocus(root, x, y); pad.repeatAt = t + 400; });
    if (pad.buttons[k] && root && t > pad.repeatAt) { moveFocus(root, x, y); pad.repeatAt = t + 110; }
  });
  for (const k of [0, 7]) edge(k, () => {
    if (root) { const el = document.activeElement; if (el && root.contains(el) && el !== root) el.click(); else moveFocus(root, 0, 1); return; }
    if (free) { pointerIn = true; placeCursor(); padHold('action', true); }
  }, () => padHold('action', false));
  edge(1, () => { if (panelOpen()) closePanels(); else if (userPaused) togglePause(); else if (level) padHold('extra', true); else if (free) tapKey(0x1B, 27); }, () => padHold('extra', false));
  edge(2, () => { if (free && !skipFilm() && level) padHold('extra', true); }, () => padHold('extra', false));
  edge(3, () => { if (free) tapKey(0x1B, 27); });
  edge(9, () => {                                      // Start: pause with the settings; again: go on
    if (!running) return;
    if (userPaused) { togglePause(); return; }
    if (clean) toggleClean();
    togglePause();
    openSettings();
    $('s-vol').focus();
  });
  edge(8, () => { pad.selectAt = t; pad.selectUsed = false; }, () => { if (!pad.selectUsed && !clean && running) { if (panelOpen()) closePanels(); else openSettings(); } });
  if (pad.buttons[8] && !pad.selectUsed && t - pad.selectAt > 900) { pad.selectUsed = true; toggleClean(); }
}

// --- overlays of the port ---------------------------------------------------------------------------------------------
let clean = false;                                     // F9: every element with class "port" is hidden
function toggleClean() {
  clean = !clean;
  app.classList.toggle('clean', clean);
  if (clean) { closePanels(); if (userPaused) togglePause(); stickEnd(); }        // the player's pause has no visible button to end it
  if (running && !focusRoot()) canvas.focus({ preventScroll: true });
}
const panelOpen = () => !$('settings').hidden;
function openSettings() { if (clean) return; $('settings').hidden = false; }
function closePanels() { $('settings').hidden = true; if (running && !paused) canvas.focus({ preventScroll: true }); }
let noteTimer = 0;
function note(text, ms = 5000) { $('note').textContent = text; $('note').hidden = false; clearTimeout(noteTimer); noteTimer = setTimeout(() => { $('note').hidden = true; }, ms); }
function skipFilm() {
  if (!running || paused || get(CTRL.FILM) !== 1) return false;
  Atomics.store(ctrl, CTRL.SKIP, 1);
  return true;
}
skipBtn.addEventListener('click', (e) => { e.preventDefault(); skipFilm(); canvas.focus({ preventScroll: true }); });

// --- sound ------------------------------------------------------------------------------------------------------------
let actx = null, master = null, deviceGain = null, sink = null;
const devices = new Map(), early = [];
function ensureAudio() {
  if (!actx) {
    const AC = window.AudioContext || window.webkitAudioContext;
    if (!AC) return;
    actx = new AC({ latencyHint: 'interactive' });
    master = actx.createGain(); master.connect(actx.destination);
    deviceGain = actx.createGain(); deviceGain.connect(master);
    sink = createDsoundSink(() => actx, () => master);
    applyVolume();
    for (const m of early.splice(0)) sink.handle(m);
  }
  if (actx.state !== 'running' && !paused) actx.resume().catch(() => {});
}
function applyVolume() {
  if (master) master.gain.value = ui.mute ? 0 : ui.volume / 100;
  $('b-mute').textContent = ui.mute ? '🔇' : '🔊';
  $('b-mute').setAttribute('aria-pressed', String(ui.mute));
}
const audioStats = { submits: 0, seconds: 0, plays: 0, lost: 0, gaps: 0 };      // lost: ms of silence inside a stream, heard as holes
const stopSource = (s) => { try { s.node.onended = null; s.node.stop(); } catch (e) { /* not started */ } };
function stopDevice(h) { const d = devices.get(h); if (!d) return; for (const s of d.sources) stopSource(s); d.sources.clear(); d.held = []; d.next = 0; }
function playPiece(d, buf, when, offset = 0) {
  const node = actx.createBufferSource(), s = { node, buf, when, offset };
  node.buffer = buf; node.connect(deviceGain);
  d.next = when + buf.duration - offset;
  node.start(when, offset);
  d.sources.add(s);
  node.onended = () => d.sources.delete(s);
}
/** Pause and go on. The sound system itself keeps running: suspending it froze the page for half a minute in WebKit. */
function holdAudio(on) {
  if (!actx) return;
  sink.hold(on);
  const t = actx.currentTime;
  for (const d of devices.values()) {
    if (on) {
      d.held = [...d.sources].map((s) => ({ buf: s.buf, wait: Math.max(0, s.when - t), offset: s.offset + Math.max(0, t - s.when) })).filter((s) => s.offset < s.buf.duration).sort((a, b) => a.wait - b.wait);
      for (const s of d.sources) stopSource(s);
      d.sources.clear();
    } else { const held = d.held || []; d.held = []; d.next = 0; for (const s of held) playPiece(d, s.buf, Math.max(t + 0.03 + s.wait, d.next), s.offset); }
  }
}
/** A film's sound: pieces of a PCM stream, back to back. */
function onAudio(msg) {
  if (!actx) return;
  if (msg.op === 'open') devices.set(msg.h, { fmt: msg.fmt, next: 0, sources: new Set(), held: [] });
  else if (msg.op === 'close') { stopDevice(msg.h); devices.delete(msg.h); }
  else if (msg.op === 'volume') deviceGain.gain.value = (msg.l + msg.r) / 2;
  else if (msg.op === 'reset') stopDevice(msg.h);
  else if (msg.op === 'submit') {
    const d = devices.get(msg.h);
    if (!d) return;
    const { fmt } = d, bytes = msg.pcm, frames = Math.floor(bytes.length / fmt.align);
    if (!frames) return;
    const buf = actx.createBuffer(fmt.channels, frames, fmt.rate), dv = new DataView(bytes.buffer, bytes.byteOffset, bytes.byteLength);
    for (let c = 0; c < fmt.channels; c++) {
      const out = buf.getChannelData(c);
      if (fmt.bits === 8) for (let k = 0; k < frames; k++) out[k] = (bytes[k * fmt.align + c] - 128) / 128;
      else for (let k = 0; k < frames; k++) out[k] = dv.getInt16(k * fmt.align + c * 2, true) / 32768;
    }
    audioStats.submits++; audioStats.seconds += frames / fmt.rate;
    if (paused) { const last = d.held.at(-1); d.held.push({ buf, wait: last ? last.wait + last.buf.duration - last.offset : 0, offset: 0 }); return; }
    if (d.next && actx.currentTime > d.next) { audioStats.gaps++; audioStats.lost += Math.round((actx.currentTime - d.next) * 1000); }
    playPiece(d, buf, Math.max(actx.currentTime + (d.next ? 0.01 : 0.05), d.next));
  }
}
function silence() { for (const h of devices.keys()) stopDevice(h); devices.clear(); early.length = 0; if (sink) sink.reset(); }

// --- downloads for the game thread ------------------------------------------------------------------------------------
// The game reads its archives whole. They are fetched here, whole, each once: what the start needs before the game
// begins, a mission when the game asks for it, and the mission that comes next in the background.
let manifest = null;
const store = new Map();                               // address -> { promise, got, size, bytes }
let loads = null, urgent = 0;                          // memory for the game thread's pieces (loader.js); pieces under way
const parked = [];
/** A download for later stands still while a film needs the line. */
const giveWay = (d) => (urgent && !d.asked ? new Promise((r) => parked.push(r)) : undefined);
const goOn = () => { for (const r of parked.splice(0)) r(); };
function download({ url, size }) {
  let d = store.get(url);
  if (!d) {
    d = { got: 0, size, bytes: null, at: performance.now() };
    d.promise = pageFetch(baseUrl + url, streamOf(size, (n) => { d.got = n; return giveWay(d); })).then((b) => { d.bytes = b; return b; });
    store.set(url, d);
  }
  return d;
}
const fileOf = (name) => [...manifest.common, ...manifest.languages[language].files].find((f) => f.path.toLowerCase() === name.toLowerCase());
const LEVELS = ['01a', '01b', '02', '03', '04', '05', '06', '07', '08', '09', '10', '11', '12', '13', '14', '15', '16', '17', '18', '19a', '19b', '19c'].map((n) => 'Adv' + n);
const levelFiles = (l) => [`${l}0001.rfd`, `${l}_v0001.rfd`].map(fileOf).filter(Boolean);
/** Fetches a mission ahead of time; only the newest guess is kept. */
let ahead = [];
function prefetch(level) {
  if (!level || (navigator.connection && navigator.connection.saveData)) return;
  const files = levelFiles(level);
  for (const f of ahead) if (!files.includes(f)) { const d = store.get(f.url); if (d && d.bytes) store.delete(f.url); }
  ahead = files;
  for (const f of files) download(f);
}
let waitingFor = [];
function showLoad() {
  const got = waitingFor.reduce((a, d) => a + d.got, 0), all = waitingFor.reduce((a, d) => a + d.size, 0);
  const on = waitingFor.length > 0 && performance.now() - Math.min(...waitingFor.map((d) => d.asked)) > 350;
  $('load').hidden = !on;
  if (on) { const p = Math.floor(got * 100 / all); $('load-text').textContent = `${T.loading}… ${p}%`; $('load-bar').style.width = p + '%'; }
  if (waitingFor.length) setTimeout(showLoad, 120);
}
async function onNeed({ url, size, flag, data }) {
  const rel = url.slice(baseUrl.length), d = download({ url: rel, size });
  if (!d.bytes) { d.asked = performance.now(); goOn(); waitingFor.push(d); if (waitingFor.length === 1) showLoad(); }
  const bytes = await d.promise;
  waitingFor = waitingFor.filter((x) => x !== d);
  if (!waitingFor.length) $('load').hidden = true;
  new Uint8Array(data).set(bytes);
  Atomics.store(flag, 0, 1); Atomics.notify(flag, 0);
  store.delete(rel);
  const name = rel.split('/').pop(), level = LEVELS.find((l) => name === `${l}0001.rfd`);
  if (level) { save.last = level; storeSave(); setTimeout(() => prefetch(LEVELS[LEVELS.indexOf(level) + 1]), 6000); }
  if (name === 'Title0001.rfd') setTimeout(() => prefetch(LEVELS[Math.max(0, Math.min(LEVELS.length - 1, LEVELS.indexOf(save.last)))]), 1500);
}

// --- a web host that refuses requests (fetch-gate.js) ---------------------------------------------------------------------
const retries = [];
const fileName = (url) => decodeURIComponent(String(url || '').split('?')[0].split('/').pop() || '');
function showNet(n) {
  if (ctrl) { Atomics.store(ctrl, CTRL.HELD, n.state === 'ok' ? 0 : 1); Atomics.notify(ctrl, CTRL.HELD); }
  if (n.state === 'ok') { $('net').hidden = true; return; }
  $('net').hidden = false;
  $('net-text').textContent = n.state === 'wait' ? T.busy(Math.ceil(n.ms / 1000)) : T.failed(fileName(n.url), n.status ? 'HTTP ' + n.status : T.noConnection);
  $('net-retry').hidden = n.state === 'wait';
}
onServerBusy(showNet);
$('net-retry').addEventListener('click', () => {
  $('net-retry').hidden = true;
  $('net-text').textContent = T.retrying;
  for (const f of retries.splice(0)) f();
  if (ctrl) { Atomics.store(ctrl, CTRL.HELD, 0); Atomics.notify(ctrl, CTRL.HELD); Atomics.add(ctrl, CTRL.RETRY, 1); Atomics.notify(ctrl, CTRL.RETRY); }
});
/** Runs a download until it succeeds; after a failure the player asks for the next try. */
const keepTrying = (get) => new Promise((resolve, reject) => {
  const go = () => get().then((v) => { if (!$('net').hidden) showNet({ state: 'ok' }); resolve(v); }, (e) => {
    if (!(e instanceof HttpError)) { reject(e); return; }
    showNet({ state: 'failed', url: e.url, status: e.status });
    retries.push(go);
  });
  go();
});
function pageFetch(url, read) { return keepTrying(() => fetchOk(url, read)); }
/** A piece of a film for the game thread. */
async function onLoad(job) {
  urgent++;
  try { await fill(loads, job, ({ url, start, len, size }, take) => keepTrying(() => fetchRange(url, start, len, size, take))); } catch (e) { stopGame(T.crashed + e.message); }
  if (!--urgent) goOn();
}

// --- the game thread's messages -----------------------------------------------------------------------------------------
const MB_BUTTONS = [[['OK', 1]], [['OK', 1], ['Cancel', 2]], [['Abort', 3], ['Retry', 4], ['Ignore', 5]], [['Yes', 6], ['No', 7], ['Cancel', 2]], [['Yes', 6], ['No', 7]], [['Retry', 4], ['Cancel', 2]]];
function ask(title, text, buttons) {
  $('dlg-title').textContent = title;
  $('dlg-text').textContent = text;
  const row = $('dlg-buttons');
  row.textContent = '';
  for (const { label, primary, disabled, fn } of buttons) {
    const b = document.createElement('button');
    b.textContent = label; b.disabled = !!disabled;
    if (primary) b.className = 'primary';
    b.addEventListener('click', fn);
    row.appendChild(b);
  }
  $('dialog').hidden = false;
  (row.querySelector('.primary') || row.firstChild).focus({ preventScroll: true });
}
const closeDialog = () => { $('dialog').hidden = true; if (running) canvas.focus({ preventScroll: true }); };
let gameDialog = 0;
const gameLog = [];
function onWorkerMessage(e) {
  const msg = e.data;
  switch (msg.t) {
    case 'ds': if (msg.m.t === 'play') audioStats.plays++; if (sink) sink.handle(msg.m); else early.push(msg.m); break;
    case 'audio': onAudio(msg); break;
    case 'cursor': onCursor(msg.c); break;
    case 'load': onLoad(msg.job); break;
    case 'need': onNeed(msg); break;
    case 'net': showNet(msg); break;
    case 'save': if (msg.data) save.files[msg.path] = toB64(msg.data); else delete save.files[msg.path]; storeSave(); break;
    case 'settings': save.settings = msg.entries.filter(([k]) => !k.endsWith('|LANGUAGE')); storeSave(); break;
    case 'print': printPage(msg); break;
    case 'log': if (params.has('log')) console.log('[game]', msg.s); gameLog.push(msg.s); if (gameLog.length > 400) gameLog.shift(); break;
    case 'running': running = true; $('start').hidden = true; document.title = LANGUAGES.find(([id]) => id === language)[3]; canvas.focus({ preventScroll: true }); layout(); applyCursor(); if (document.hidden) setPaused(true); break;
    case 'messagebox': ask(msg.caption, msg.text, (MB_BUTTONS[msg.type & 15] || MB_BUTTONS[0]).map(([label, id], k) => ({ label, primary: !k, fn: () => { closeDialog(); Atomics.store(ctrl, CTRL.ANSWER, id); Atomics.notify(ctrl, CTRL.ANSWER); } }))); break;
    case 'dialog':
      if (msg.close !== undefined) { if (gameDialog === msg.close) { closeDialog(); gameDialog = 0; } break; }
      gameDialog = msg.spec.hwnd;
      ask(msg.spec.title, msg.spec.texts.join('\n'), msg.spec.buttons.map((b) => ({ label: b.label || 'OK', primary: b.isDefault, disabled: b.disabled, fn: () => pushInput(8, msg.spec.hwnd, b.id) })));
      break;
    case 'exit': stopGame(T.closed); break;
    case 'crash': console.error('[game] crash', msg.message, msg.stack); window.__crash = msg; stopGame(T.crashed + msg.message); break;
    default: break;
  }
}
/** The game ended: back to the language screen. */
function stopGame(text) {
  running = false;
  if (worker) { worker.terminate(); worker = null; }
  silence();
  userPaused = paused = false; levelWas = false; aimed = ''; cursor = null; touchShown = false;
  if (document.pointerLockElement) { unlocking = true; document.exitPointerLock(); }
  for (const el of [skipBtn, cursorEl, $('paused'), $('dialog'), $('touch'), $('load'), $('settings')]) el.hidden = true;
  const was = language;
  language = null;
  $('start').hidden = false; $('start').classList.remove('busy');
  statusEl.textContent = text || '';
  document.title = 'Action Man: Jungle Storm (2000)';
  focusLanguage(was);
}

// The comic, an award, or a picture of the game (F12): the page as the game drew it for the printer
let printing = Promise.resolve();
function printPage(p) {
  printing = printing.then(async () => {
    const c = document.createElement('canvas');
    c.width = p.w; c.height = p.h;
    c.getContext('2d').putImageData(new ImageData(p.rgba, p.w, p.h), 0, 0);
    const blob = await new Promise((r) => c.toBlob(r, 'image/png')), img = $('print'), style = document.createElement('style');
    if (img.src) URL.revokeObjectURL(img.src);
    img.src = URL.createObjectURL(blob);
    await img.decode();
    style.textContent = `@page { size: ${p.w > p.h ? 'landscape' : 'portrait'}; }`;
    document.head.append(style);
    window.__printed = (window.__printed || 0) + 1;
    const held = running && !paused;
    if (held) setPaused(true);
    window.print();
    style.remove();
    if (held && !userPaused && !document.hidden) setPaused(false);
  }).catch((e) => note(T.print + ': ' + e.message));
}

// --- pause --------------------------------------------------------------------------------------------------------------
function setPaused(p) {
  if (!running || paused === p) return;
  paused = p;
  if (p) { pushInput(6); sendAim('none'); active = null; releasePad(); keysHeld.clear(); if (document.pointerLockElement) { unlocking = true; document.exitPointerLock(); } }
  Atomics.store(ctrl, CTRL.PAUSED, p ? 1 : 0);
  Atomics.notify(ctrl, CTRL.PAUSED);
  holdAudio(p);
  if (!p) ensureAudio();
  $('paused').hidden = !(p && userPaused);
  placeCursor();
}
document.addEventListener('visibilitychange', () => { if (!userPaused) setPaused(document.hidden); });
/** The player's own pause (the original has none): the game thread stops with its clock, sound and film. */
function togglePause() {
  if (!running) return;
  if (userPaused) { userPaused = false; closePanels(); setPaused(false); $('paused').hidden = true; canvas.focus({ preventScroll: true }); return; }
  userPaused = true;
  if (paused) $('paused').hidden = false; else setPaused(true);
  $('resume').focus({ preventScroll: true });
}
$('b-pause').addEventListener('click', togglePause);
$('resume').addEventListener('click', togglePause);

// --- toolbar and settings -----------------------------------------------------------------------------------------------
function syncControls() {
  $('s-smooth').value = ui.smooth; $('s-mouse').value = ui.mouse; $('s-vol').value = ui.volume; $('o-vol').textContent = ui.volume + '%';
  $('s-pad').value = ui.pad; $('o-pad').textContent = ui.pad + '%'; $('s-skip').checked = ui.skipButton; $('s-touch').checked = ui.touch; $('s-fps').checked = ui.fps;
  applyVolume();
}
const onUi = (id, type, fn) => $(id).addEventListener(type, (e) => { fn(e.target); saveUi(); syncControls(); needRedraw = true; });
onUi('s-smooth', 'change', (el) => { ui.smooth = el.value; });
onUi('s-mouse', 'change', (el) => { ui.mouse = el.value; });
onUi('s-vol', 'input', (el) => { ui.volume = Number(el.value); ui.mute = false; });
onUi('s-skip', 'change', (el) => { ui.skipButton = el.checked; });
onUi('s-touch', 'change', (el) => { ui.touch = el.checked; });
onUi('s-fps', 'change', (el) => { ui.fps = el.checked; });
onUi('s-pad', 'input', (el) => { ui.pad = Number(el.value); });
$('s-close').addEventListener('click', closePanels);
// developer tools and unreleased content (docs/hidden-content.md): nothing here is kept or loaded before it is opened
$('d-monitor').addEventListener('change', (e) => { if (ctrl) Atomics.store(ctrl, CTRL.MONITOR, e.target.checked ? 1 : 0); });
let leftovers = null;
$('d-dev').addEventListener('toggle', async () => {
  if (!$('d-dev').open || leftovers || !loadManifest) return;
  leftovers = [];
  const { unused } = await loadManifest, bytes = await pageFetch(baseUrl + unused.url, streamOf(unused.size));
  const n = new DataView(bytes.buffer, bytes.byteOffset).getUint32(0, true), head = JSON.parse(new TextDecoder().decode(bytes.subarray(4, 4 + n)));
  const list = $('d-file'); let group = null;
  list.append(new Option('…', ''));
  for (const [archive, name, at, size] of head) {
    if (!group || group.label !== archive) { group = document.createElement('optgroup'); group.label = archive; list.append(group); }
    group.append(new Option(name.split('\\').slice(-2).join(' / '), leftovers.length));
    leftovers.push({ name, data: bytes.subarray(4 + n + at, 4 + n + at + size) });
  }
});
let leftoverUrl = '';
$('d-file').addEventListener('change', (e) => {
  const f = e.target.value === '' ? null : leftovers[Number(e.target.value)], sound = !!f && /\.wav$/i.test(f.name), img = $('d-img'), au = $('d-audio');
  au.pause(); URL.revokeObjectURL(leftoverUrl);
  img.hidden = !f || sound; au.hidden = !sound;
  if (!f) return;
  leftoverUrl = URL.createObjectURL(new Blob([f.data], { type: sound ? 'audio/wav' : 'image/bmp' }));
  (sound ? au : img).src = leftoverUrl;
});
$('s-hide').addEventListener('click', toggleClean);
$('s-language').addEventListener('click', () => stopGame());
$('s-erase').addEventListener('click', () => ask(T.erase, T.eraseAsk, [
  { label: T.no, primary: true, fn: closeDialog },
  { label: T.yes, fn: () => { try { localStorage.removeItem(saveKey()); } catch (e) { /* no storage */ } const l = language; stopGame(); choose(l); } }]));
$('b-settings').addEventListener('click', () => { if (panelOpen()) closePanels(); else openSettings(); });
$('b-mute').addEventListener('click', () => { ui.mute = !ui.mute; saveUi(); ensureAudio(); applyVolume(); });
$('b-full').addEventListener('click', () => {
  const el = document.documentElement;
  if (document.fullscreenElement || document.webkitFullscreenElement) (document.exitFullscreen || document.webkitExitFullscreen).call(document);
  else if (el.requestFullscreen) el.requestFullscreen({ navigationUI: 'hide' }).catch(() => {});
  else if (el.webkitRequestFullscreen) el.webkitRequestFullscreen();
});

// --- language screen: on every start -------------------------------------------------------------------------------------
const langBox = $('languages');
for (const [id, code, name, title] of LANGUAGES) {
  const b = document.createElement('button'), i = document.createElement('img');
  i.src = new URL(`./art/title-${id === 2 ? 0 : id}.webp`, import.meta.url).href;       // the Dutch version has the English title
  i.alt = title; i.draggable = false;
  b.lang = code; b.dataset.language = id;
  b.append(i, name);
  b.addEventListener('focus', () => applyTexts(id));
  b.addEventListener('mouseenter', () => { if (language === null) applyTexts(id); });
  b.addEventListener('click', () => choose(id));
  langBox.append(b);
}
const buttonOf = (id) => langBox.querySelector(`[data-language="${id}"]`);
function focusLanguage(id) { const l = known(id) ? id : 0; applyTexts(l); buttonOf(l).focus({ preventScroll: true }); }
function chooserKey(e) {
  const d = { ArrowLeft: [-1, 0], ArrowRight: [1, 0], ArrowUp: [0, -1], ArrowDown: [0, 1] }[e.code];
  if (d) { e.preventDefault(); if (langBox.contains(document.activeElement)) moveFocus($('start'), ...d); else focusLanguage(ui.language); }
}
async function choose(id) {
  if (language !== null || !isolated) return;
  language = id;
  ui.language = id; saveUi();
  applyTexts(id);
  $('start').classList.add('busy');
  for (const b of langBox.children) b.classList.toggle('chosen', b.dataset.language === String(id));
  ensureAudio();
  statusEl.textContent = T.loading + '…';
  save = { files: {}, settings: [], ...loadJson(saveKey(), {}) };
  manifest = manifest || await loadManifest;
  // what the game reads before its title
  const first = ['Common0001.rfd', 'Common_v0001.rfd', 'Alist0001.rfd', 'Splash0001.rfd', 'Splash_v0001.rfd', 'Title0001.rfd', 'Title_v0001.rfd'].map(fileOf).filter(Boolean).map(download);
  const all = first.reduce((a, d) => a + d.size, 0);
  const show = setInterval(() => { statusEl.textContent = `${T.loading}… ${Math.floor(first.reduce((a, d) => a + d.got, 0) * 100 / all)}%`; }, 150);
  try { await Promise.all(first.slice(0, 4).map((d) => d.promise)); } finally { clearInterval(show); }
  if (language !== id) return;
  statusEl.textContent = T.starting;
  const sab = (n) => new SharedArrayBuffer(n);
  ctrl = new Int32Array(sab(64 * 4)); $('d-monitor').checked = false;
  ring = new Int32Array(sab(RING * REC * 4)); loads = loadMemory();
  pictures = [0, 1, 2].map(() => new Uint32Array(sab(SW * SH * 4)));
  reading = 0; Atomics.store(ctrl, CTRL.SLOT, 1); needRedraw = true; frame32.fill(0xFF000000);
  srcCtx.putImageData(frame, 0, 0);
  aimed = '';
  worker = new Worker(new URL('./worker.js', import.meta.url), { type: 'module' });
  worker.onmessage = onWorkerMessage;
  worker.onerror = (e) => stopGame(T.crashed + (e.message || 'worker'));
  worker.postMessage({ t: 'start', ctrl: ctrl.buffer, ring: ring.buffer, loads, pictures: pictures.map((p) => p.buffer), baseUrl, gameUrl, manifest, language: id, mission: Number(params.get('test-mission') ?? -1),
    settings: save.settings, saved: Object.entries(save.files).map(([p, b]) => [p, fromB64(b)]) });
}
const loadManifest = isolated ? pageFetch(gameUrl + 'game/files.json', jsonOf) : null;
if (loadManifest) loadManifest.then((m) => { manifest = m; const c = (n) => m.common.find((f) => f.path === n); for (const n of ['Common0001.rfd', 'Alist0001.rfd']) download(c(n)); });      // the same in every language

new ResizeObserver(layout).observe(stage);
window.addEventListener('orientationchange', layout);
{ const watch = () => matchMedia(`(resolution: ${window.devicePixelRatio}dppx)`).addEventListener('change', () => { layout(); watch(); }, { once: true }); watch(); }
window.addEventListener('beforeunload', () => { if (worker) worker.terminate(); });

// for checks (tools/): presentation times, memory, state
window.__perf = {
  start() { perf.samples = []; perf.draws = []; perf.a = { f: get(CTRL.FRAME), i: get(CTRL.IDLE), w: get(CTRL.WALL), p: get(CTRL.PICTURES), s: get(CTRL.STEPS), t: performance.now() }; perf.recording = true; },
  stop() { perf.recording = false; const a = perf.a; return { frameTimes: perf.samples.slice(), drawMs: perf.draws.slice(), presents: get(CTRL.FRAME) - a.f, pictures: get(CTRL.PICTURES) - a.p, steps: get(CTRL.STEPS) - a.s, busy: 1 - (get(CTRL.IDLE) - a.i) / Math.max(1, get(CTRL.WALL) - a.w), seconds: (performance.now() - a.t) / 1000 }; },
};
window.__game = {
  pushInput, sendAim, log: gameLog, store, sinkState: () => (sink ? sink.state() : []),
  memory: () => { const r = (k) => get(CTRL.STATS + k); return { heapInUseKB: r(0), heapTopKB: r(1), pagesKB: r(2), headroomKB: r(3), fileCacheKB: r(4), dsoundKB: r(5), dsoundBuffers: r(6), heapHighWaterKB: r(7), wasmMemoryKB: r(8), page: sink ? sink.stats() : null }; },
  state: () => ({ running, paused, clean, language, film: get(CTRL.FILM), films: get(CTRL.FILMS), level: get(CTRL.LEVEL), last: save.last, frame: get(CTRL.FRAME), css: { ...css }, pointer: { ...pointer }, input: lastInput, cursor: !!cursor, monitor: get(CTRL.MONITOR), steps: get(CTRL.STEPS), man: [0, 1, 2, 3].map((k) => get(CTRL.PLAYER + k)), audio: { ...audioStats, context: actx ? actx.state : 'none', time: actx ? actx.currentTime : 0 } }),
};

syncControls();
layout();
requestAnimationFrame(tick);
const test = params.get('test-edition');                // checks only: starts a version without the language screen
focusLanguage(byCode(params.get('lang')) ?? (known(ui.language) ? ui.language : byCode(navigator.language) ?? 0));

// --- cross-origin isolation --------------------------------------------------------------------------------------------
// The game thread blocks in Atomics.wait, which needs SharedArrayBuffer and so a cross-origin isolated page. Where the
// server does not send the COOP/COEP headers, a service worker adds them (coi-sw.js) and the page reloads once.
(async () => {
  if (isolated) { const l = byCode(test); if (l !== null) choose(l); return; }
  $('start').classList.add('busy');
  if (!window.isSecureContext || !('serviceWorker' in navigator)) { statusEl.textContent = T.needSecure; return; }
  try {
    statusEl.textContent = T.preparing;
    const reg = await navigator.serviceWorker.register(baseUrl + 'coi-sw.js', { scope: baseUrl });
    await navigator.serviceWorker.ready;
    if (sessionStorage.getItem(LS.reload)) { statusEl.textContent = T.noIsolation; return; }
    sessionStorage.setItem(LS.reload, '1');
    if (reg.active && !navigator.serviceWorker.controller) { location.reload(); return; }
    navigator.serviceWorker.addEventListener('controllerchange', () => location.reload());
    setTimeout(() => location.reload(), 1500);
  } catch (e) { statusEl.textContent = T.noIsolation + ' ' + e.message; }
})();
