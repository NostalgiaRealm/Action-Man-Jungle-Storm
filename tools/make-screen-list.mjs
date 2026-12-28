#!/usr/bin/env node
// Writes docs/screens.json, the list tools/screens.mjs checks, from the photographs of tools/screen-cases.mjs and the
// recorded values of tools/behavior.mjs.
import fs from 'node:fs';
import path from 'node:path';
import { ROOT } from './lib/node-args.mjs';
import { photographs } from './screen-cases.mjs';

const EXE = 'Jstorm.exe';
const PRINTER = [[[0, 238, 110, 100], 'the print button: Wine has no printer here, so the original leaves it out'], [[16, 380, 16, 20], 'the same button in the small picture of the medal hall']];
const PARTS = [   // [ids, the function or class that draws it, how to reach it, areas that move by themselves]
  [/^title/, `${EXE} FUN_00429b70 (title screen)`, 'start the program and skip the two films', [[[0, 150, 640, 88], 'the clouds drift'], [[0, 238, 120, 20], 'the clouds drift'], [[40, 395, 55, 75], 'the arrow blinks']]],
  [/^hq/, `${EXE} headquarters, archive Console`, 'click the arrow on the title screen', [[[95, 128, 80, 85], 'Action Man breathes and looks around'], [[276, 245, 26, 26], 'a turning beacon'], [[442, 277, 26, 26], 'a turning beacon']]],
  [/^medals/, `${EXE} FUN_0041cb90 (medal hall)`, 'click the cabinet with the medals in the headquarters', PRINTER],
  [/^comic/, `${EXE} comic pages, archive Score`, 'click an island in the medal hall and turn the page', PRINTER],
  [/^quit/, `${EXE} FUN_00427ff0 (question)`, 'click the floor hatch in the headquarters', []],
  [/^computer|^erase/, `${EXE} FUN_0040b580, FUN_0040b780 (computer)`, 'click the monitor in the headquarters, then its icons', [[[10, 10, 130, 45], 'the clock'], [[550, 172, 90, 66], 'the printer: crossed out in the original because Wine has no printer here']]],
  [/^range-\d-question/, `${EXE} FUN_00427ff0 over a shooting range`, 'Escape in a shooting range', [[[316, 180, 74, 76], 'the cursor'], [[580, 80, 60, 90], 'the cursor stands where the range\'s sight was, which moves by steps of the mouse']]],
  [/^range/, `${EXE} FUN_0040c7c0 (shooting range), archive Range`, 'click the range door in the headquarters and choose a range', []],
  [/^credits/, `${EXE} archive Credit`, 'click the credits plate in the headquarters', []],
  [/^mission-question/, `${EXE} FUN_00427ff0 over a mission`, 'Escape in a mission', [[[316, 235, 76, 74], 'the cursor stands where the sight was'], [[380, 325, 80, 76], 'the cursor stands where the sight was'], [[70, 0, 128, 140], 'sights at random places'], [[215, 0, 80, 72], 'a sight at a random place'], [[355, 0, 90, 130], 'an enemy that moves'], [[455, 0, 85, 58], 'a sight at a random place'], [[0, 408, 110, 72], 'the little screen changes between radar and face']]],
  [/^result/, `${EXE} FUN_00425040, FUN_004263a0 (result screen)`, 'play a mission to its end', [[[150, 0, 170, 34], 'the strength that was left after the mission'], [[312, 0, 70, 72], 'the cursor stands where the sight was'], [[138, 162, 64, 40], 'the points of the mission'], [[138, 400, 32, 32], 'the points as a column'], [[40, 240, 60, 64], 'the arrow blinks']]],
];
const DIFFERENT = { credits: 'the letters: Windows smooths them on the pink that the game then leaves out, so the original in Wine shows pink edges; the port draws them without smoothing in the game\'s own orange' };
const clip = ([x, y, w, h], c = [0, 0, 640, 480]) => { const l = Math.max(x, c[0]), t = Math.max(y, c[1]); return [l - c[0], t - c[1], Math.min(x + w, c[0] + c[2]) - l, Math.min(y + h, c[1] + c[3]) - t]; };
const screens = photographs().map(({ id, at }) => {
  const [, source, how, moving] = PARTS.find(([rx]) => rx.test(id));
  const ignore = [[[at[0] - 6, at[1] - 6, 88, 76], 'the cursor, which turns all the time'], ...moving].map(([box, why]) => ({ box: clip(box), why })).filter(({ box }) => box[2] > 0 && box[3] > 0);
  return { id, source, how, reference: `screens/original/${id}.png`, port: `screens/port/${id}.png`, ignore, ...(DIFFERENT[id.split('-')[0]] ? { difference: DIFFERENT[id.split('-')[0]] } : {}) };
});
const act = (id, source, how, more = {}) => ({ id, source, how, reference: `behavior/original/${id}.json`, port: `behavior/port/${id}.json`, ...more });
const ids = (rx) => screens.map((s) => s.id).filter((id) => rx.test(id));
fs.writeFileSync(path.join(ROOT, 'docs/screens.json'), JSON.stringify({
  reference: `${EXE} of the 2000 disc in Wine at 640×480 (tools/original), five languages`,
  port: "the browser build in Playwright Chromium at 640×480 with the port's own buttons hidden (tools/screen-cases.mjs port)",
  gamma: 1, screens,
  replaced: [
    { original: 'GDI32 TextOutA, DrawTextA and the Windows font mapper', port: 'source/web/worker.js (text), source/host/gdi32.js', screens: ids(/^credits|^computer$/) },
    { original: 'DirectDraw Blt, BltFast, Lock', port: 'source/host/ddraw.js', screens: ids(/^hq|^medals|^range/) },
  ],
  behavior: [
    act('new-save', 'FUN_00418a70, FUN_00418b90 (Score.mystery)', 'a new player closes the game without playing; every number of the file it writes'),
    act('every-win', 'FUN_00418ca0, FUN_004196b0, FUN_004190a0', 'win all missions in order through the game\'s own code in every language', { evidence: 'the original\'s own functions, recompiled without the port\'s repairs (tools/check-awards.mjs)', difference: 'the original counts the prizes of mission Adv09 twice and never those of Adv08, so a star won there does not appear in the medal hall; the port counts both' }),
    act('sounds', 'FUN_0040f530 (play a sound)', 'the sounds that start on the title screen, in the headquarters and in its rooms', { evidence: 'the sound numbers come from the game\'s own data tables, which the port runs unchanged; the names were read from the calls' }),
  ],
  cases: {
    'first-start': ['title', 'hq'], 'every-menu': ids(/^(hq|medals|comic|computer|range|credits)/),
    settings: ['computer', 'computer-bar', 'computer-printer', 'erase'], 'in-game-menu': ids(/question/), quit: ['quit'],
    failure: { none: 'nothing can be lost: at strength 0 Action Man falls, gets up with full strength and goes on (FUN_0042b480)' },
    result: ['result'], 'finished-game': ids(/finished/), reward: ids(/finished/),
    'full-list': { none: 'the game has no lists; the comic pages turn one by one' }, 'longest-text': { none: 'the player never types; the only text is the credits, compared in five languages' },
    'control-states': ['computer-bar', 'computer-printer', 'medals', 'medals-finished'],
    'new-save': ['new-save'], 'player-name': { none: 'the game never asks for a name or shows one' }, sounds: ['sounds'],
    'given-once': { none: 'the game keeps the best result of a mission and gives nothing that adds up (FUN_00418ca0)' }, 'every-win': ['every-win'],
    'shop-and-locks': { none: 'nothing is bought; the missions open one after the other (new-save, every-win)' },
    'old-save': { none: 'this is the first release of the port' },
    'unused-files': { none: 'the original program runs recompiled and opens every file itself; files it never opens are in docs/hidden-content.md' },
  },
}, null, 1) + '\n');
