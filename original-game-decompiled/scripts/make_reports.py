#!/usr/bin/env python3
"""MANIFEST.csv (every disc file with its hash) and the table of COVERAGE_REPORT.md. Run from the project root:
  python3 -I original-game-decompiled/scripts/make_reports.py"""
import csv, glob, hashlib, json, os, re
O = 'original-game-decompiled'; DISC = O + '/original/disc'
KIND = {'.rfh': 'archive index', '.rfd': 'archive data', '.avi': 'film', '.fls': 'speech cues of a film', '.bin': 'texts', '.ttf': 'font', '.exe': 'program', '.dll': 'library', '.txt': 'readme', '.cab': 'installer data', '.ini': 'settings'}
rows = []
for root, _, files in os.walk(DISC):
    for f in files:
        p = os.path.join(root, f); data = open(p, 'rb').read()
        rows.append([os.path.relpath(p, DISC), len(data), hashlib.sha256(data).hexdigest(), KIND.get(os.path.splitext(f.lower())[1], 'other')])
rows.sort()
with open(O + '/MANIFEST.csv', 'w', newline='') as h:
    w = csv.writer(h, lineterminator='\n'); w.writerow(['path', 'size', 'sha256', 'kind']); w.writerows(rows)
L = ['| Module | Functions | Pseudocode | Assembly only | Instructions | Unclassed bytes |', '|---|--:|--:|--:|--:|--:|']; T = [0] * 5
for f in sorted(glob.glob(O + '/decompiled/*/summary.json')):
    s = json.load(open(f)); v = [s['functions'], s['decompiled'], s['assembly_only'], s['instructions'], s['gap_ambiguous_bytes']]; T = [a + b for a, b in zip(T, v)]
    L.append('| `' + f.split('/')[-2].replace('__', '` `') + '` | ' + ' | '.join(f'{x:,}' for x in v) + ' |')
L.append('| **Total** | ' + ' | '.join(f'**{x:,}**' for x in T) + ' |')
p = O + '/COVERAGE_REPORT.md'; t = open(p).read()
open(p, 'w').write(re.sub(r'(<!-- native -->\n).*?(<!-- /native -->)', lambda m: m[1] + '\n' + '\n'.join(L) + '\n\n' + m[2], t, flags=re.S))
print(len(rows), 'files,', sum(r[1] for r in rows), 'bytes;', T)
