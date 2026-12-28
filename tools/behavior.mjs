#!/usr/bin/env node
// What the screens do, recorded in the original (Wine) and in the port: docs/behavior/{original,port}/*.json
//   node tools/behavior.mjs port
//   JS_WORK=/folder node tools/behavior.mjs original
// new-save: Score.mystery as written for a new player who only looks around and leaves through the question.
// sounds:   the sounds started in one visit, in order. A sound is named by the size of its buffer in bytes, which is
//           unique; Wine's +dsound log gives the same numbers.
// every-win: tools/check-awards.mjs on the port and on the original's functions without the port's repairs.
import fs from 'node:fs';
import path from 'node:path';
import { spawnSync } from 'node:child_process';
import { ROOT, args } from './lib/node-args.mjs';
const side = args[0], out = path.join(ROOT, 'docs/behavior', side), work = path.join(ROOT, 'tools/out/behavior-' + side);
fs.mkdirSync(out, { recursive: true }); fs.mkdirSync(work, { recursive: true });
const write = (id, v) => { fs.writeFileSync(path.join(out, id + '.json'), JSON.stringify(v, null, 1) + '\n'); console.log(side, id, JSON.stringify(v).slice(0, 300)); };
const node = (...a) => { const r = spawnSync(process.execPath, a, { cwd: ROOT, encoding: 'utf8', maxBuffer: 1 << 28 }); return r.stdout + r.stderr; };

function save(b) {
  const missions = [];
  for (let k = 0; k < 22; k++) { const o = 4 + k * 37; missions.push({ next: b.readInt32LE(o), name: b.toString('latin1', o + 4, o + 12).split('\0')[0], letters: b.toString('latin1', o + 12, o + 32).split('\0')[0], emblems: b.readInt32LE(o + 32), reached: b[o + 36] }); }
  return { bytes: b.length, version: b.readUInt32LE(0), missions };
}
// [what, x, y, seconds]
const THUNDER = 95486;                               // strikes on the title screen at random moments
const VISIT = [['headquarters', 40, 425, 7], ['medal hall', 200, 300, 4], ['comic', 560, 95, 4], ['next page', 610, 465, 3], ['back to the medals', 56, 380, 3], ['back to the headquarters', 56, 380, 4], ['question', 346, 333, 3], ['yes', 222, 203, 5]];
if (side === 'port') {
  let t = 13; const clicks = ['3000,320,240', '9000,320,240'];
  for (const [, x, y, s] of VISIT) { clicks.push(`${t * 1000},${x},${y}`); t += s; }
  const log = node('tools/run-headless.mjs', '--out', work, '--fresh', '1', '--quiet', '--seconds', String(t), '--trace', 'ds', '--clicks', clicks.join(';'));
  const size = {}, order = [];
  for (const l of log.split('\n')) {
    const c = /ds create (#\d+)\s+\{.*"size":(\d+)/.exec(l); if (c) size[c[1]] = Number(c[2]);
    const d = /ds duplicate (#\d+)\s+\{"of":"?#?(\d+)/.exec(l); if (d) size[d[1]] = size['#' + d[2]];
    const p = /^\[([\d.]+)\].*ds play (#\d+)/.exec(l); if (p) { if (size[p[2]] !== THUNDER) order.push(size[p[2]]); }
  }
  write('sounds', { order });
  const f = fs.readdirSync(path.join(work, 'saved')).find((n) => /MYSTERY/i.test(n)); write('new-save', save(fs.readFileSync(path.join(work, 'saved', f))));
}
const main = (lines) => /^[\d.]+:(\w+)/.exec(lines.find((l) => /IDirectSound8Impl_CreateSoundBuffer/.test(l)))[1];   // the game's thread; the films play from threads of Windows
if (side === 'original') {
  const n = 3, base = process.env.JS_WORK;
  const steps = ['wait', 3, '+', 'click', 320, 240, '+', 'wait', 2.5, '+', 'click', 320, 240, '+', 'wait', 2.5, '+', 'click', 320, 240, '+', 'wait', 4];
  VISIT.forEach(([, x, y, s]) => steps.push('+', 'click', x, y, '+', 'wait', s));
  const r = spawnSync('tools/original/visit.sh', [String(n), '90', '0', '', '--', ...steps.map(String)], { cwd: ROOT, encoding: 'utf8', env: { ...process.env, WD: '+timestamp,+dsound' } });
  const lines = fs.readFileSync(path.join(base, `w${n}/wine.txt`), 'latin1').split('\n').filter((l) => /CreateSoundBuffer \(8|IDirectSound8Impl_CreateSoundBuffer|Created buffer|_Play|BufferBytes/i.test(l));
  fs.writeFileSync(path.join(work, 'dsound.txt'), lines.join('\n'));
  console.log(r.stdout.slice(-300), lines.length, 'lines');
  const size = {}, order = []; let last = 0;
  for (const l of lines) {
    const c = /bufferbytes=(\d+)/.exec(l); if (c) last = Number(c[1]);
    const d = /secondarybuffer_create.*?(?:at|buffer) \(?(?:0x)?([0-9A-F]{8})/i.exec(l); if (d) size[d[1]] = last;
    const p = /^([\d.]+):\w+:.*IDirectSoundBufferImpl_Play \(([0-9A-F]+)/i.exec(l);
    if (p && l.startsWith(p[1] + ':' + main(lines))) { if (size[p[2]] !== THUNDER) order.push(size[p[2]] || p[2]); }
  }
  write('sounds', { order });
  write('new-save', save(fs.readFileSync(path.join(base, `w${n}/prefix/drive_c/Program Files/Jungle Storm/Score.mystery`))));
}
// The prizes: on the original side the same check on the original's functions without the port's repairs.
{ const r = node('tools/check-awards.mjs', '--game', side === 'port' ? 'public/game' : 'tools/out/unpatched'), langs = {};
  for (const l of r.split('\n')) { const m = /^language (\d): (.*)/.exec(l); if (m) langs[m[1]] = m[2].replace(/\s*\[[\d.]+\]\s*/, ''); }
  write('every-win', langs); }
