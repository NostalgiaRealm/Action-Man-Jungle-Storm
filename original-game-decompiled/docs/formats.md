# Data formats

## Archives: `.rfh` with `.rfd`

The `.rfh` is a list of records: u32 name length with the closing NUL, u32 time, u32 packed flag, u32 stored size, u32 offset in the `.rfd`, then the name in Windows-1252. A packed entry is Huffman coded: u32 size, u32 root, 512 pairs of u16 child nodes, then the bits from low to high. Readers: `tools/rfh.py`, `tools/lib/rfh.mjs`. All archives on the disc unpack to the size they announce.

`GameData/` is shared by all languages. `Lang<n>/` holds the speech, the pictures with text and the speech cues of the films for one language. The films themselves are shared.

| Inside | Content |
|---|---|
| `.bmp`, `.tga` | pictures. Strips hold the pictures of an animation below each other. Pink is see-through |
| `.map` | cuts of a picture into tiles |
| `.mis` | level: layers, objects and start places |
| `.spg`, `.anm`, `.smb`, `.sup` | sprites and animation |
| `.trg` | triggers |
| `.usi` | parts of the interface |
| `.snd`, `.wav` | sound settings and sound |
| `.als` | list of what a level loads |

The binary layouts of `.mis`, `.spg`, `.anm`, `.smb`, `.sup` and `.trg` are not described field by field. The port does not need this, because the original code reads them.

## Other files

| File | Content |
|---|---|
| `Lang<n>/JStorm.text1.bin` | texts of the program; every byte negated |
| `Video/*.avi` | films, 640×240, Indeo Video 5 or Cinepak |
| `Video/*.fls` | starts speech at a picture of the film |
| `GameData/Font/ST______.ttf` | the font (Stencil) of the texts |
| `Install/JStorm.ini` | settings |
