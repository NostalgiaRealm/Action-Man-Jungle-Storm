#!/usr/bin/env python3
"""modules_raw.json -> modules.json / modules.csv with ids, roles and scope. Usage: assign_module_ids.py <root>
decompile = full Ghidra export; identify = Microsoft, Adobe or InstallShield redistributable, hash and version only."""
import json, os, sys, csv
R = sys.argv[1]; mods = json.load(open(R + '/inventory/modules_raw.json'))
ROLE = {'original/disc/Install/Jstorm.exe': ('game', 'The whole game (Intelligent Games, 13 October 2000). The port runs this program.', 'decompile'),
        'original/disc/Go.exe': ('launcher', 'Autorun launcher: start, install, DirectX and DirectX Media check.', 'decompile'),
        'original/disc/Product/DxMedia/DXMediaCheck.exe': ('launcher', 'Checks for DirectX Media and starts its installer.', 'decompile')}
for m in mods:
    p = m['primary_location']; g, role, scope = ROLE.get(p, ('redistributable', 'Installer or Microsoft/Adobe redistributable; not part of the game', 'identify'))
    m.update(group=g, role=role, analysis_scope=scope, id=g + '__' + os.path.basename(p))
json.dump(mods, open(R + '/inventory/modules.json', 'w'), indent=1)
w = csv.writer(open(R + '/inventory/modules.csv', 'w', newline='')); w.writerow(['id', 'location', 'size', 'sha256', 'scope', 'role'])
for m in mods: w.writerow([m['id'], m['primary_location'], m['size'], m['sha256'], m['analysis_scope'], m['role']])
