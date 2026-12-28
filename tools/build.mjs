#!/usr/bin/env node
// Assembles dist/: the page, the host code, the recompiled game and the original disc files.
//   node tools/build.mjs [--link] [--plain] [--out DIR]   (default dist/)
// --link symlinks the disc files instead of copying them (local work only).
// --plain copies the page and game-thread modules one by one instead of one bundle each (debugging).
// Run the recompiler first (npm run recompile) if public/game/jstorm.wasm is missing or changed.
import fs from 'node:fs';
import path from 'node:path';
import crypto from 'node:crypto';
import { fileURLToPath } from 'node:url';
import esbuild from 'esbuild';
import { readArchive } from './lib/rfh.mjs';

const ROOT = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '..');
const DISC = path.join(ROOT, 'original-game-decompiled/original/disc');
const outArg = process.argv.indexOf('--out');
const DIST = path.resolve(outArg >= 0 ? process.argv[outArg + 1] : path.join(ROOT, 'dist'));
const link = process.argv.includes('--link');
const plain = process.argv.includes('--plain');
const cp = (from, to) => { fs.mkdirSync(path.dirname(to), { recursive: true }); fs.copyFileSync(from, to); };
const cpDir = (from, to) => { for (const e of fs.readdirSync(from, { withFileTypes: true })) { const a = path.join(from, e.name), b = path.join(to, e.name); if (e.isDirectory()) cpDir(a, b); else cp(a, b); } };
const GAME = ['jstorm.wasm', 'jstorm.meta.json', 'jstorm.codemap.bin'];
for (const f of GAME) if (!fs.existsSync(path.join(ROOT, 'public/game', f))) { console.error(`public/game/${f} is missing: run "npm run recompile" first`); process.exit(1); }

// A release's own files go to v/<version>/ (code, module, manifest, packs): every release has its own addresses, so a
// tab left open on an old release never mixes the two. The disc files keep one address in every release: they are the
// CD's bytes and never change.
const VERSION = JSON.parse(fs.readFileSync(path.join(ROOT, 'package.json'), 'utf8')).version;
const REL = `v/${VERSION}/`;
const OUT = path.join(DIST, REL);
fs.mkdirSync(DIST, { recursive: true });
fs.rmSync(path.join(DIST, 'v'), { recursive: true, force: true });
const page = fs.readFileSync(path.join(ROOT, 'public/index.html'), 'utf8').replaceAll('"src/web/', `"${REL}src/web/`);
if (!page.includes(`"${REL}src/web/main.js"`)) { console.error('public/index.html: no src/web/main.js to point at ' + REL); process.exit(1); }
fs.writeFileSync(path.join(DIST, 'index.html'), page);
cp(path.join(ROOT, 'public/coi-sw.js'), path.join(DIST, 'coi-sw.js'));
for (const f of GAME) cp(path.join(ROOT, 'public/game', f), path.join(OUT, 'game', f));
cp(path.join(ROOT, 'tools/film-decoder/film.wasm'), path.join(OUT, 'game/film.wasm'));
cp(path.join(ROOT, 'tools/film-decoder/LICENSE-FFmpeg.txt'), path.join(DIST, 'LICENSE-FFmpeg.txt'));
// The page and the game thread are one script each: a web host with a request limit sees two requests for the code
// (docs/hosting.md, "Hosts with a request limit").
if (plain) {
  cpDir(path.join(ROOT, 'source/host'), path.join(OUT, 'src/host'));
  cpDir(path.join(ROOT, 'source/web'), path.join(OUT, 'src/web'));
} else {
  for (const f of ['main.js', 'worker.js']) {
    const code = esbuild.buildSync({ entryPoints: [path.join(ROOT, 'source/web', f)], bundle: true, format: 'esm', target: 'es2022', write: false, legalComments: 'inline' }).outputFiles[0].contents;
    fs.mkdirSync(path.join(OUT, 'src/web'), { recursive: true }); fs.writeFileSync(path.join(OUT, 'src/web', f), code);
  }
  cp(path.join(ROOT, 'source/web/style.css'), path.join(OUT, 'src/web/style.css'));
  cp(path.join(ROOT, 'source/web/icon.png'), path.join(OUT, 'src/web/icon.png'));
  cpDir(path.join(ROOT, 'source/web/art'), path.join(OUT, 'src/web/art'));
}

// The disc: GameData for every language, LangN on top of it, as the installer puts them together. Archives (.rfd) and
// films are files of their own, unmodified; files of 200 KB and less go into one pack per language, so that a start
// needs a handful of requests. A file that is the same in two languages is stored once.
const LANGS = [0, 2, 4, 5, 7];
const list = (dir) => fs.readdirSync(path.join(DISC, dir), { withFileTypes: true, recursive: true }).filter((e) => e.isFile()).map((e) => path.relative(DISC, path.join(e.parentPath, e.name))).sort();
const sha = (data) => crypto.createHash('sha256').update(data).digest('hex');
const SMALL = 200 * 1024;
const stored = new Map();                              // content -> address
const keep = new Set();
const store = (rel) => {
  const from = path.join(DISC, rel), st = fs.statSync(from), h = sha(fs.readFileSync(from));
  if (!stored.has(h)) {
    const to = path.join(DIST, 'disc', rel);
    stored.set(h, 'disc/' + rel);
    keep.add(to);
    const have = fs.lstatSync(to, { throwIfNoEntry: false });
    if (!have || have.isSymbolicLink() !== link || (!link && (have.size !== st.size || Math.floor(have.mtimeMs / 1000) !== Math.floor(st.mtimeMs / 1000)))) {
      fs.rmSync(to, { force: true });
      fs.mkdirSync(path.dirname(to), { recursive: true });
      if (link) fs.symlinkSync(from, to); else { fs.copyFileSync(from, to); fs.utimesSync(to, st.atime, st.mtime); }
    }
  }
  return { url: stored.get(h), size: st.size };
};
const inGame = (rel) => rel.replace(/^(GameData|Lang\d)\//, '');
const isSmall = (rel) => fs.statSync(path.join(DISC, rel)).size <= SMALL;
const common = list('GameData');
const archives = (rels) => rels.filter((r) => !isSmall(r)).map((r) => ({ path: inGame(r), ...store(r) }));
const manifest = { version: VERSION, common: archives(common), languages: {} };
for (const l of LANGS) {
  const own = list(`Lang${l}`).filter((r) => !/\.txt$/i.test(r));      // the readme files are not the game's
  const small = [...common, ...own].filter(isSmall), head = [], parts = [];
  let at = 0;
  for (const r of small) { const d = fs.readFileSync(path.join(DISC, r)); head.push([inGame(r), at, d.length]); parts.push(d); at += d.length; }
  const h = Buffer.from(JSON.stringify(head)), n = Buffer.alloc(4);
  n.writeUInt32LE(h.length);
  const pack = Buffer.concat([n, h, ...parts]);
  fs.writeFileSync(path.join(OUT, `game/lang${l}.pack`), pack);
  manifest.languages[l] = { pack: `game/lang${l}.pack`, packSize: pack.length, files: archives(own) };
}
// Pictures and sounds the discs hold but the game never opens (tools/unused.py, docs/hidden-content.md): one pack that the
// page reads only when the player opens the developer section. Its name follows its content.
{ const head = [], parts = []; let at = 0;
  for (const [a, names] of Object.entries(JSON.parse(fs.readFileSync(path.join(ROOT, 'docs/unused-files.json'), 'utf8')))) {
    const files = readArchive(path.join(DISC, 'GameData', a + '0001.rfh'));
    for (const name of names) { if (!/\.(bmp|wav)$/i.test(name)) continue; const d = files.get(name)(); head.push([a, name, at, d.length]); parts.push(d); at += d.length; }
  }
  const h = Buffer.from(JSON.stringify(head)), n = Buffer.alloc(4); n.writeUInt32LE(h.length);
  const pack = Buffer.concat([n, h, ...parts]), url = `disc/unused-${sha(pack).slice(0, 10)}.pack`, to = path.join(DIST, url);
  if (!fs.existsSync(to)) fs.writeFileSync(to, pack);
  keep.add(to); manifest.unused = { url, size: pack.length }; }
manifest.sizes = Object.fromEntries([...GAME, 'film.wasm'].map((f) => [f, fs.statSync(path.join(OUT, 'game', f)).size]));
fs.writeFileSync(path.join(OUT, 'game/files.json'), JSON.stringify(manifest));
const prune = (dir) => { for (const e of fs.readdirSync(dir, { withFileTypes: true })) { const p = path.join(dir, e.name); if (e.isDirectory()) { prune(p); if (!fs.readdirSync(p).length) fs.rmdirSync(p); } else if (!keep.has(p)) fs.rmSync(p); } };
prune(path.join(DIST, 'disc'));
let total = 0;
for (const e of fs.readdirSync(DIST, { withFileTypes: true, recursive: true })) if (!e.isDirectory()) total += fs.statSync(path.join(e.parentPath, e.name)).size;
console.log(`${path.relative(ROOT, DIST) || '.'}/ ready (release ${REL}): ${stored.size} disc files, ${(total / 1048576).toFixed(1)} MB${link ? ' (disc linked)' : ''}`);
