#!/usr/bin/env node
// Every win in every language: does the player keep what the result screen promised?
//   node tools/check-awards.mjs [--game public/game]
// Wins each mission in order through the game's own code (FUN_00418ca0, which stores a result), without playing, and
// then asks the game's own functions for the medal hall (FUN_004196b0 medal, FUN_004190a0 stars) and the result screen
// (FUN_00418fb0 emblems of the island).
import { spawn } from 'node:child_process';
import path from 'node:path';
import { ROOT, args, opt } from './lib/node-args.mjs';
const langs = [0, 2, 4, 5, 7];
const run = (lang) => new Promise((done) => {
  const c = spawn(process.execPath, [path.join(ROOT, 'tools/run-headless.mjs'), '--game', opt('game', path.join(ROOT, 'public/game')), '--out', path.join(ROOT, `tools/out/awards-${lang}`), '--lang', String(lang), '--fresh', '1', '--quiet', '--seconds', '14', '--clicks', '3000,320,240;9000,320,240', '--awards', '13']);
  let out = ''; c.stdout.on('data', (d) => { out += d; }); c.stderr.on('data', (d) => { out += d; });
  c.on('close', () => done({ lang, lines: out.split('\n').filter((l) => /^\[awards\]/.test(l)), error: /ERROR/.test(out) ? out.slice(-400) : '' }));
});
const all = await Promise.all(langs.map(run));
let bad = 0;
for (const r of all) {
  const wrong = r.lines.filter((l) => l.includes('WRONG')), ended = r.lines.some((l) => l.includes('checked'));
  if (wrong.length || !ended || r.error) bad++;
  console.log(`language ${r.lang}: ${ended ? r.lines.at(-1) : 'did not finish ' + r.error}`); wrong.forEach((l) => console.log('  ' + l));
}
process.exit(bad ? 1 : 0);
