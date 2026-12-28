#!/usr/bin/env node
// The same photographs in the original and in the port, from one list of steps.
//   node tools/screen-cases.mjs port [group …]                    (needs tools/serve.mjs on port 8097)
//   JS_WORK=/folder node tools/screen-cases.mjs original [group …]   (Wine, tools/original)
// then: node tools/make-screen-list.mjs && node tools/screens.mjs check docs/screens.json --out tools/out/screens
import fs from 'node:fs';
import os from 'node:os';
import path from 'node:path';
import { spawn } from 'node:child_process';
import { ROOT, args } from './lib/node-args.mjs';

// Steps after the title screen. "at" of a photograph is where the pointer is: the turning cursor there is not compared.
const c = (x, y, s = 1.5) => ({ click: [x, y], s }), shot = (id) => ({ shot: id }), key = (k, s = 1.5) => ({ key: k, s });
const HQ = c(40, 425, 4), BACK = c(56, 380, 2.5);
export const GROUPS = {
  menus: { steps: [shot('title'), HQ, shot('hq'), c(200, 300, 2.5), shot('medals'), c(560, 95, 2.5), shot('comic-1'), c(610, 465, 2.5), shot('comic-2'), c(610, 465, 2.5), shot('comic-3'), BACK, BACK, c(346, 333, 2), shot('quit')] },
  computer: { steps: [HQ, c(120, 109, 2.5), shot('computer'), c(587, 60), shot('computer-bar'), c(587, 205), shot('computer-printer'), c(590, 330), shot('erase')] },
  range: { steps: [HQ, c(255, 125, 2.5), shot('range'), c(576, 95, 4), shot('range-1'), key('Escape', 2), shot('range-1-question')] },
  range2: { steps: [HQ, c(255, 125, 2.5), c(576, 190, 4), shot('range-2'), key('Escape', 2), shot('range-2-question')] },
  range3: { steps: [HQ, c(255, 125, 2.5), c(576, 285, 4), shot('range-3'), key('Escape', 2), shot('range-3-question')] },
  credits: { steps: [HQ, c(423, 405, 8), shot('credits')] },
  finished: { save: [22, 10, 1], steps: [HQ, shot('hq-finished'), c(200, 300, 2.5), shot('medals-finished'), c(560, 380, 2.5), shot('comic-finished'), c(610, 465, 2.5), shot('comic-finished-2')] },
  mission: { save: [6, 0, 0], steps: [HQ, { mission: 1 }, { s: 4 }, key('Escape', 2), shot('mission-question')] },
  result: { save: [8, 0, 0], long: 170, steps: [HQ, { mission: 1 }, { s: 118 }, shot('result')] },
  ...Object.fromEntries([[2, 'nl'], [4, 'fr'], [5, 'it'], [7, 'es']].map(([lang, n]) => [n, { lang, steps: [shot('title-' + n), HQ, shot('hq-' + n), c(200, 300, 2.5), shot('medals-' + n), c(560, 95, 2.5), shot('comic-' + n), BACK, BACK, c(423, 405, 8), shot('credits-' + n)] }])),
};
/** Every photograph with the place of the pointer. */
export function photographs() {
  const out = [];
  for (const [group, g] of Object.entries(GROUPS)) { let at = [320, 240]; for (const s of g.steps) { if (s.click) at = s.click; if (s.mission) at = [320, 240]; if (s.shot) out.push({ id: s.shot, group, at }); } }
  return out;
}

const run = (cmd, a, o = {}) => new Promise((done) => { const p = spawn(cmd, a, { cwd: ROOT, stdio: ['ignore', 'pipe', 'pipe'], ...o }); let t = ''; p.stdout.on('data', (d) => { t += d; }); p.stderr.on('data', (d) => { t += d; }); p.on('close', () => done(t.trim())); });
async function visit(side, name, n) {
  const g = GROUPS[name], out = path.join(ROOT, 'docs/screens', side), save = path.join(process.env.JS_WORK || path.join(ROOT, 'tools/out'), `case-${name}.mystery`);
  fs.mkdirSync(out, { recursive: true });
  await run(process.execPath, ['tools/make-save.mjs', save, ...(g.save || [0]).map(String)]);
  const t = [], add = (...s) => { if (t.length) t.push('+'); t.push(...s.map(String)); };
  if (side === 'original') { add('wait', 3); for (let k = 0; k < 3; k++) { add('click', 320, 240); add('wait', 2.5); } add('wait', 1); }
  for (const s of g.steps) {
    if (s.click) add('click', ...s.click);
    if (s.key) add('key', s.key);
    if (s.mission) { add('click', 448, 205); if (side === 'port') { add('wait', 2); add('mission'); add('move', 320, 240); } else { add('wait', 3); add('click', 320, 240); add('wait', 3); add('click', 320, 240); } }
    if (s.s) add('wait', s.s);
    if (s.shot) add('shot', s.shot + '.png');
  }
  const text = side === 'port'
    ? await run(process.execPath, ['tools/shots.mjs', out, '--save', save, '--lang', String(g.lang || 0), '--', ...t])
    : await run('tools/original/visit.sh', [String(n), String(g.long || 60), String(g.lang || 0), save, '--', ...t], { env: { ...process.env, SHOTS: out } });
  const missing = g.steps.filter((s) => s.shot && !(fs.existsSync(path.join(out, s.shot + '.png')) && Date.now() - fs.statSync(path.join(out, s.shot + '.png')).mtimeMs < 400e3)).map((s) => s.shot);
  console.log(`${side} ${name}: ${missing.length ? 'MISSING ' + missing.join() + ' ' + text.slice(-300) : 'ok'} ${/error/i.test(text) ? text.slice(-200) : ''}`);
}
if (process.argv[1] && import.meta.url.endsWith(encodeURI(path.basename(process.argv[1])))) {
  const [side, ...only] = args, todo = only.length ? only : Object.keys(GROUPS);
  const lanes = Math.min(side === 'original' ? 3 : 4, todo.length, Math.max(1, os.cpus().length >> 1));
  await Promise.all(Array.from({ length: lanes }, async (_, k) => { while (todo.length) await visit(side, todo.shift(), k + 1); }));
}
