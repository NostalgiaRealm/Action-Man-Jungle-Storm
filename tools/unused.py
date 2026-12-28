#!/usr/bin/env python3
"""Files in the archives that no asset list (.als), mission (.mis), sprite group or script names, so the game never opens them.
  python3 -I tools/unused.py [GameData] [OUT] [Jstorm.exe]   prints them, writes docs/unused-files.json, and with OUT extracts them there"""
import os, re, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import rfh
D = sys.argv[1] if len(sys.argv) > 1 else 'original-game-decompiled/original/disc/GameData'
out = sys.argv[2] if len(sys.argv) > 2 else None
stem = lambda n: re.sub(r'\.\w+$', '', n.replace('/', '\\').lstrip('.\\')).lower()
lists = {}
for name, data in rfh.entries(os.path.join(D, 'Alist0001.rfh')):
    if name.lower().endswith('.als'):
        lists[stem(name)] = {l.split(None, 2)[2].strip().lower() for l in data.decode('cp1252').splitlines()[3:] if len(l.split(None, 2)) == 3}
exe = open(sys.argv[3] if len(sys.argv) > 3 else os.path.join(D, '../Install/Jstorm.exe'), 'rb').read().lower()
total = 0; found = {}
for f in sorted(os.listdir(D)):
    if not f.lower().endswith('.rfh') or f.lower().startswith('alist'): continue
    key = f[:-8].lower(); named = lists.get(key)
    if named is None: print('no list for', f); continue
    everything = list(rfh.entries(os.path.join(D, f))); unused = []
    for n, data in everything:
        s, ext = stem(n), n.rsplit('.', 1)[-1].lower()
        if ext == 'map' or s in named or ext == 'mis': continue
        if os.path.basename(s.replace('\\', '/')).encode() in exe: continue
        unused.append((n, data))
    total += len(unused)
    if unused: found[f[:-8]] = [n for n, _ in unused]
    if unused: print('%s: %d of %d' % (f[:-8], len(unused), len(everything)), ', '.join(n for n, _ in unused))
    if out:
        for n, data in unused:
            p = os.path.join(out, f[:-8], n.replace('\\', '/').lstrip('./')); os.makedirs(os.path.dirname(p), exist_ok=True); open(p, 'wb').write(data)
import json
if found: json.dump(found, open(os.path.join(os.path.dirname(os.path.abspath(__file__)), '../docs/unused-files.json'), 'w'), indent=1)
print(total)
