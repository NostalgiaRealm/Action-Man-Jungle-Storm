#!/usr/bin/env node
// A Score.mystery (the game's save, FUN_00418a70) for the checks: node tools/make-save.mjs OUT [OPEN 0..22] [SCORE 0..4]
// OPEN: how many missions have been reached; SCORE: the five numbers of every reached mission.
import fs from 'node:fs';
const [out, open = '22', score = '0'] = process.argv.slice(2);
export const MISSIONS = ['ADV01a', 'ADV01b', 'ADV02', 'ADV03', 'ADV04', 'ADV05', 'ADV06', 'ADV07', 'ADV08', 'ADV09', 'ADV10', 'ADV11', 'ADV12', 'ADV13', 'ADV14', 'ADV15', 'ADV16', 'ADV17', 'ADV18', 'ADV19a', 'ADV19b', 'ADV19c'];
const b = Buffer.alloc(4 + 22 * 37);
b.writeUInt32LE(0x68, 0);
MISSIONS.forEach((n, k) => { const o = 4 + k * 37; b.writeInt32LE(Math.max(0, Number(open) - 1), o); b.write(n, o + 4, 'latin1'); for (let j = 0; j < 5; j++) b.writeInt32LE(k < Number(open) ? Number(score) : 0, o + 12 + j * 4); b.writeInt32LE(0, o + 32); b[o + 36] = k < Number(open) ? 1 : 0; });
fs.writeFileSync(out, b);
