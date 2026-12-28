// DirectDraw as Jstorm.exe uses it: IDirectDraw for the capability check, then IDirectDraw4 with
// IDirectDrawSurface4 surfaces, a 640x480 16-bit (5-6-5) screen with one back buffer.
// The method numbers in use come from running the game; a method it never calls stops with its name.
// Surfaces live in the game's memory: the game draws its sprites into them itself.

const S_OK = 0;
const DDERR_NOTFOUND = 0x887600FF | 0;
const E_NOINTERFACE = 0x80004002 | 0;
const DDSD = { CAPS: 1, HEIGHT: 2, WIDTH: 4, PITCH: 8, BACKBUFFERCOUNT: 0x20, PIXELFORMAT: 0x1000 };
const CAPS_BACKBUFFER = 4, CAPS_PRIMARY = 0x200, CAPS_VIDEOMEMORY = 0x4000;
const BLT_COLORFILL = 0x400, BLT_KEYSRC = 0x8000, BLT_KEYSRCOVERRIDE = 0x10000;
const RGB565 = { flags: 0x40, bits: 16, r: 0xF800, g: 0x07E0, b: 0x001F };

const slots = (count, entries) => {
  const out = new Array(count).fill(null);
  for (const [off, name, n, fn] of entries) out[off / 4] = [name, n, fn];
  return out;
};

export function installDdraw(m, host) {
  const { u8, u16, u32, g32, gi32, p32 } = m;
  const heap = host.heap;
  const screen = host.screen;
  const noop = () => S_OK;
  const base = [
    [0x04, 'AddRef', 0, (self) => ++self.refs],
    [0x08, 'Release', 0, (self) => { if (--self.refs <= 0) { if (self.onFree) self.onFree(); return 0; } return self.refs; }],
  ];
  const dd = host.ddraw = { primary: null, surfaces: new Set(), flips: 0, clock: 0 };

  // 5-6-5 pixel -> the screen's 32-bit value
  const wide = new Uint32Array(65536);
  for (let v = 0; v < 65536; v++) {
    const r = v >> 11, g = (v >> 5) & 63, b = v & 31;
    wide[v] = (((r << 3) | (r >> 2)) << 16) | (((g << 2) | (g >> 4)) << 8) | ((b << 3) | (b >> 2));
  }
  host.wide565 = wide;
  const out32 = new Uint32Array(screen.pixels.buffer, screen.pixels.byteOffset, screen.width * screen.height);
  /** Puts the visible surface on the screen. */
  const show = (s) => {
    let q = 0;
    for (let y = 0; y < screen.height; y++) {
      let p = (s.ptr + y * s.pitch) >> 1;
      for (let x = 0; x < screen.width; x++) out32[q++] = wide[u16[p++]];
    }
    screen.markDirty(0, 0, screen.width, screen.height);
    screen.present();
  };
  dd.showSurface = show;
  dd.show = () => { if (dd.primary) show(dd.primary); };

  const writeFormat = (p, f) => { p32(p, 32); p32(p + 4, f.flags); p32(p + 8, 0); p32(p + 12, f.bits); p32(p + 16, f.r); p32(p + 20, f.g); p32(p + 24, f.b); p32(p + 28, 0); };
  const newSurface = (width, height, caps) => {
    const s = { width, height, caps, pitch: (width * 2 + 7) & ~7, key: -1, back: null, hdc: 0, clipper: null };
    s.ptr = heap.alloc(s.pitch * height, true);
    s.onFree = () => { heap.release(s.ptr); if (s.back) { s.back.refs = 0; s.back.onFree(); s.back = null; } m.objects.delete(s.addr); dd.surfaces.delete(s); if (dd.primary === s) dd.primary = null; if (m.freeObject) m.freeObject(s.addr); };
    m.newObject('IDirectDrawSurface4', s);
    dd.surfaces.add(s);
    return s;
  };
  host.newDdSurface = newSurface;
  const describe = (s, p) => {
    p32(p, 0x7C);
    p32(p + 4, DDSD.CAPS | DDSD.HEIGHT | DDSD.WIDTH | DDSD.PITCH | DDSD.PIXELFORMAT | 0x800);
    p32(p + 8, s.height); p32(p + 12, s.width); p32(p + 16, s.pitch); p32(p + 0x24, s.ptr);
    writeFormat(p + 0x48, RGB565);
    p32(p + 0x68, s.caps); p32(p + 0x6C, 0); p32(p + 0x70, 0); p32(p + 0x74, 0);
  };
  const rectOf = (p, s) => (p ? [gi32(p), gi32(p + 4), gi32(p + 8), gi32(p + 12)] : [0, 0, s.width, s.height]);
  const fill = (s, [l, t, r, b], v) => {
    l = Math.max(0, l); r = Math.min(s.width, r);
    for (let y = Math.max(0, t); y < Math.min(b, s.height); y++) { const o = (s.ptr + y * s.pitch) >> 1; if (r > l) u16.fill(v, o + l, o + r); }
  };
  const copy = (dst, [dl, dt, dr, db], src, [sl, st, sr, sb], key) => {
    const w = dr - dl, h = db - dt, sw = sr - sl, sh = sb - st;
    if (w <= 0 || h <= 0 || sw <= 0 || sh <= 0) return;
    const same = w === sw && h === sh;
    const up = src === dst && st < dt;
    for (let k = 0; k < h; k++) {
      const y = up ? h - 1 - k : k;
      if (dt + y < 0 || dt + y >= dst.height) continue;
      const sy = st + (same ? y : Math.floor(y * sh / h));
      if (sy < 0 || sy >= src.height) continue;
      const a = (dst.ptr + (dt + y) * dst.pitch) >> 1, b = (src.ptr + sy * src.pitch) >> 1;
      const x0 = Math.max(0, -dl, same ? -sl : 0), x1 = Math.min(w, dst.width - dl, same ? src.width - sl : w);
      if (x1 <= x0) continue;
      if (same && key < 0) u16.copyWithin(a + dl + x0, b + sl + x0, b + sl + x1);
      else for (let x = x0; x < x1; x++) { const v = u16[b + sl + (same ? x : Math.floor(x * sw / w))]; if (v !== key) u16[a + dl + x] = v; }
    }
  };
  const touched = (s) => { if (s === dd.primary && !dd.hold) { if (host.smooth) host.smooth.ready = false; show(s); } };

  m.defineInterface('IDirectDrawSurface4', slots(45, [
    [0x00, 'QueryInterface', 2, (self, iid, out) => { self.refs++; p32(out, self.addr); return S_OK; }],
    ...base,
    [0x14, 'Blt', 5, (dst, pDst, srcAddr, pSrc, flags, fx) => {
      const r = rectOf(pDst, dst);
      if (flags & BLT_COLORFILL) fill(dst, r, g32(fx + 0x50) & 0xFFFF);
      else {
        const src = m.objects.get(srcAddr);
        copy(dst, r, src, rectOf(pSrc, src), flags & BLT_KEYSRCOVERRIDE ? g32(fx + 0x5C) & 0xFFFF : flags & BLT_KEYSRC ? src.key : -1);
      }
      touched(dst);
      return S_OK;
    }],
    [0x1C, 'BltFast', 5, (dst, x, y, srcAddr, pSrc, flags) => {
      const src = m.objects.get(srcAddr);
      const r = rectOf(pSrc, src);
      x |= 0; y |= 0;
      copy(dst, [x, y, x + r[2] - r[0], y + r[3] - r[1]], src, r, flags & 1 ? src.key : -1);
      touched(dst);
      return S_OK;
    }],
    [0x2C, 'Flip', 2, (self) => {
      const b = self.back;
      [self.ptr, b.ptr] = [b.ptr, self.ptr];
      dd.flips++;
      show(self);
      if (host.onFlip) host.onFlip();
      return S_OK;
    }],
    [0x30, 'GetAttachedSurface', 2, (self, caps, out) => {
      if (!self.back) return DDERR_NOTFOUND;
      self.back.refs++;
      p32(out, self.back.addr);
      return S_OK;
    }],
    [0x34, 'GetBltStatus', 1, noop],
    [0x44, 'GetDC', 1, (self, out) => {
      const s = { kind: 'dib', w: self.width, h: self.height, bpp: 16, stride: self.pitch, data: u8.subarray(self.ptr, self.ptr + self.pitch * self.height), topDown: true, colors: null, cver: 1, masks: [0xF800, 0x7E0, 0x1F] };
      self.hdc = host.newDC(s);
      p32(out, self.hdc);
      return S_OK;
    }],
    [0x48, 'GetFlipStatus', 1, noop],
    [0x54, 'GetPixelFormat', 1, (self, p) => { writeFormat(p, RGB565); return S_OK; }],
    [0x58, 'GetSurfaceDesc', 1, (self, p) => { describe(self, p); return S_OK; }],
    [0x60, 'IsLost', 0, noop],
    [0x64, 'Lock', 4, (self, rect, p) => {
      describe(self, p);
      if (rect) p32(p + 0x24, self.ptr + gi32(rect + 4) * self.pitch + gi32(rect) * 2);
      return S_OK;
    }],
    [0x68, 'ReleaseDC', 1, (self, hdc) => { host.gdi.delete(hdc); self.hdc = 0; touched(self); return S_OK; }],
    [0x6C, 'Restore', 0, noop],
    [0x70, 'SetClipper', 1, noop],
    [0x74, 'SetColorKey', 2, (self, flags, p) => { self.key = p ? g32(p) & 0xFFFF : -1; return S_OK; }],
    [0x80, 'Unlock', 1, (self) => { touched(self); return S_OK; }],
  ]));

  const createSurface = (self, pDesc, out) => {
    const flags = g32(pDesc + 4), caps = g32(pDesc + 0x68);
    const w = flags & DDSD.WIDTH ? g32(pDesc + 12) : screen.width, h = flags & DDSD.HEIGHT ? g32(pDesc + 8) : screen.height;
    const s = newSurface(w, h, caps | (caps & 0x800 ? 0 : CAPS_VIDEOMEMORY));
    if (caps & CAPS_PRIMARY) {
      dd.primary = s;
      if (flags & DDSD.BACKBUFFERCOUNT && g32(pDesc + 0x14)) s.back = newSurface(w, h, CAPS_BACKBUFFER | CAPS_VIDEOMEMORY | 0x18);
    }
    p32(out, s.addr);
    return S_OK;
  };
  m.defineInterface('IDirectDrawClipper', slots(9, [...base, [0x20, 'SetHWnd', 2, noop]]));
  const getCaps = (self, a, b) => {
    for (const p of [a, b]) {
      if (!p) continue;
      u8.fill(0, p + 4, p + g32(p));
      p32(p + 4, 0x00400000 | 0x40 | 0x04000000);       // DDCAPS_BLT, BLTCOLORFILL, COLORKEY
      p32(p + 8, 0x20000000);                           // DDCAPS2_WIDESURFACES
      p32(p + 0x0C, 0x200);                             // DDCKEYCAPS_SRCBLT
      p32(p + 0x3C, 16 << 20); p32(p + 0x40, 14 << 20); // dwVidMemTotal, dwVidMemFree: a 16 MB card
    }
    return S_OK;
  };
  const MODES = [[640, 480], [800, 600], [1024, 768]];
  const methods = [
    [0x00, 'QueryInterface', 2, (self, iid, out) => { root.refs++; p32(out, root.addr); return S_OK; }],
    ...base,
    [0x10, 'CreateClipper', 3, (self, flags, out) => { p32(out, m.newObject('IDirectDrawClipper', {})); return S_OK; }],
    [0x18, 'CreateSurface', 3, createSurface],
    [0x20, 'EnumDisplayModes', 4, (self, flags, pDesc, ctx, cb) => {
      const p = heap.alloc(0x7C, true);
      for (const [w, h] of MODES) {
        u8.fill(0, p, p + 0x7C);
        p32(p, 0x6C); p32(p + 4, 0x4100E); p32(p + 8, h); p32(p + 12, w); p32(p + 16, w * 2); p32(p + 0x18, 60);
        writeFormat(p + 0x48, RGB565);
        if (!m.call(cb, [p, ctx])) break;
      }
      heap.release(p);
      return S_OK;
    }],
    [0x28, 'FlipToGDISurface', 0, noop],
    [0x2C, 'GetCaps', 2, getCaps],
    [0x4C, 'RestoreDisplayMode', 0, noop],
    [0x50, 'SetCooperativeLevel', 2, noop],
    [0x54, 'SetDisplayMode', 5, noop],
    [0x58, 'WaitForVerticalBlank', 2, () => { host.waitVblank(); return S_OK; }],
  ];
  m.defineInterface('IDirectDraw4', slots(28, methods));
  const root = {};
  m.newObject('IDirectDraw4', root);
  host.waitVblank = host.waitVblank || (() => host.sleep(1));
  m.api('DDRAW.DLL!DirectDrawEnumerateA', 2, (cb, ctx) => {
    const name = heap.alloc(64, true);
    m.writeCStr(name, 'display');
    m.call(cb, [0, name, name, ctx]);
    heap.release(name);
    return S_OK;
  });
  m.api('DDRAW.DLL!DirectDrawCreate', 3, (guid, out) => { root.refs++; p32(out, root.addr); return S_OK; });
}
