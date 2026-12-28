#!/usr/bin/env node
// Photographs of the port at the original's size, by the same steps as tools/original/steer.sh takes in the original:
//   node tools/shots.mjs OUT [--save FILE] [--lang N] [--browser B] -- click 40 425 + wait 3 + shot hq.png + …
// Starts at the title screen. Steps: click X Y | move X Y | down | up | key CODE | wait S | shot FILE | film (skip films) | mission (wait for one)
import fs from 'node:fs';
import { openPlayer, opt, sleep, args } from './lib/player.mjs';
const out = args[0], steps = args.slice(args.indexOf('--') + 1).join(' ').split(' + ').map((s) => s.trim().split(/\s+/)), lang = Number(opt('lang', 0));
const code = { 0: 'en', 2: 'nl', 4: 'fr', 5: 'it', 7: 'es' }[lang], file = opt('save', null);
const save = file && JSON.stringify({ files: { 'C:\\PROGRAM FILES\\JUNGLE STORM\\SCORE.MYSTERY': fs.readFileSync(file).toString('base64') }, settings: [] });
const p = await openPlayer({ out, size: { width: 640, height: 480 }, log: console.log });
await p.page.goto(opt('url', 'http://localhost:8097/') + '?' + (opt('mission', '') ? 'test-mission=' + opt('mission') : ''));
await p.page.evaluate(([k, s]) => { if (s) localStorage.setItem('junglestorm.save.' + k, s); }, [code, save]);
await p.page.addStyleTag({ content: '.port{display:none !important}' });
await p.choose(lang, false); await p.until((s) => s.film, 20000, 'film'); await p.films(); await p.until((s) => s.cursor, 20000, 'title'); await sleep(800);
let at = [320, 240];
for (const [what, ...a] of steps) {
  if (what === 'shot') await p.shot(a[0].replace(/\.png$/, ''));
  else if (what === 'click') { at = a.map(Number); await p.click(at[0], at[1], 300); }
  else if (what === 'move') { at = a.map(Number); await p.move(at[0], at[1]); }
  else if (what === 'down') await p.down(...at);
  else if (what === 'up') await p.up();
  else if (what === 'key') { await p.page.keyboard.down(a[0]); await sleep(100); await p.page.keyboard.up(a[0]); }
  else if (what === 'film') await p.films();
  else if (what === 'mission') { const end = Date.now() + 40000; while (Date.now() < end && !(await p.st()).level) { if ((await p.st()).film) await p.page.keyboard.press('KeyE'); await sleep(150); } }
  else await sleep(Number(a[0]) * 1000);
}
if (p.errors.length) console.log('errors', p.errors.join(' | '));
if (await p.page.evaluate(() => window.__printed || 0)) console.log('printed');
await p.close();
