#!/usr/bin/env python3
"""The game's own font (GameData/Font/ST______.ttf, Stencil) saved again in a form browsers accept. Outlines, widths and
metrics stay as they are. Needs fonttools and brotli:  python3 -I tools/make-font.py"""
import os
from fontTools.ttLib import TTFont, newTable
ROOT = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..')
f = TTFont(os.path.join(ROOT, 'original-game-decompiled/original/disc/GameData/Font/ST______.ttf'), lazy=False)
for t in list(f.keys()):
    if t not in ('GlyphOrder', 'head', 'hhea', 'maxp', 'OS/2', 'hmtx', 'cmap', 'loca', 'glyf', 'name', 'post'):
        print('left out:', t); del f[t]          # hinting programs and kerning tables that browsers refuse
if 'glyf' in f:
    for g in f['glyf'].glyphs.values():
        g.expand(f['glyf'])
        if hasattr(g, 'program'):
            from fontTools.ttLib.tables.ttProgram import Program
            g.program = Program(); g.program.fromBytecode(b'')
print({t: getattr(f[t], 'version', getattr(f[t], 'tableVersion', '')) for t in f.keys() if t != 'GlyphOrder'})
f.flavor = 'woff2'
f.save(os.path.join(ROOT, 'source/web/art/stencil.woff2'))
