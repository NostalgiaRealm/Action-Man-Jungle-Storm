// Win32 calls Jstorm.exe imports beyond what the shared host carries.
export function installGameApis(m, host) {
  const { u8, g32, gi32, p32, p16 } = m;
  const K = 'KERNEL32.DLL!', G = 'GDI32.DLL!', U = 'USER32.DLL!';
  const heap = host.heap;

  m.api(K + 'CreateMutexA', 3, () => { host.lastError = 0; return host.newHandle({ type: 'mutex' }); });
  m.api(K + 'DebugBreak', 0, () => { throw new Error('DebugBreak'); });
  m.api(K + 'GetProcessHeap', 0, () => 1);
  m.api(K + 'GetLogicalDriveStringsA', 2, (n, p) => {
    let q = p;
    for (const d of Object.keys(host.vfs.drives).sort()) { m.writeCStr(q, d + ':\\'); q += 4; }
    u8[q] = 0;
    return q - p;
  });
  // fixed memory only: the handle is the address
  m.api(K + 'GlobalAlloc', 2, (flags, n) => heap.alloc(n, (flags & 0x40) !== 0));
  m.api(K + 'GlobalFree', 1, (p) => { heap.release(p); return 0; });
  m.api(K + 'GlobalLock', 1, (p) => p);
  m.api(K + 'GlobalUnlock', 1, () => 1);
  m.api(K + 'LocalFree', 1, (p) => { heap.release(p); return 0; });

  m.api(G + 'SetICMMode', 2, () => 1);
  m.api(G + 'CreateDCA', 4, (driver, device, port, devmode) => {
    if (!host.canPrint()) return 0;
    const dc = host.createPrinterDC();
    // dmFields bit 0: dmOrientation (DEVMODE + 44), 2 = landscape
    if (devmode && g32(devmode + 40) & 1 && (g32(devmode + 44) & 0xFFFF) === 2) host.printerLandscape(dc);
    return dc;
  });
  m.api(G + 'GetEnhMetaFileA', 1, () => 0);
  m.api(G + 'GetEnhMetaFileHeader', 3, () => 0);
  m.api(G + 'DeleteEnhMetaFile', 1, () => 1);
  m.api(U + 'CloseWindow', 1, () => 1);
  m.api(U + 'LoadImageA', 6, (inst, name, type, cx, cy, flags) => {
    if (name < 0x10000 || !(flags & 0x10)) return 0;
    const path = m.cstr(name);
    const f = host.readFile(path);
    if (!f || type !== 0 || f[0] !== 0x42 || f[1] !== 0x4D) { host.log('LoadImage ' + path + ' -> not found'); return 0; }
    const p = heap.alloc(f.length);
    u8.set(f, p);
    const s = host.dibFromPacked(null, p + 14, p + g32(p + 10), 0);
    const h = host.newGdi({ type: 'bitmap', s: { ...s, data: s.data.slice(), kind: 'dib' } });
    heap.release(p);
    return h;
  });

  m.api('OLE32.DLL!CoCreateInstance', 5, (clsid, outer, ctx, iid, ppv) => {
    p32(ppv, 0);
    if (host.createFilm) return host.createFilm(ppv);
    host.log('CoCreateInstance ' + host.guid(clsid) + ' -> not registered');
    return 0x80040154 | 0;
  });

  m.api('ADVAPI32.DLL!RegEnumValueA', 8, () => 259);   // ERROR_NO_MORE_ITEMS

  // one printer, the browser's own
  const PRINTER = 'Printer';
  m.api('WINSPOOL.DRV!EnumPrintersA', 7, (flags, name, level, buf, size, pNeeded, pCount) => {
    const need = 256;
    p32(pNeeded, need);
    p32(pCount, 0);
    if (!host.canPrint()) { p32(pNeeded, 0); return 1; }
    if (size < need) { host.lastError = 122; return 0; }
    u8.fill(0, buf, buf + need);
    m.writeCStr(buf + 200, PRINTER);
    host.printerLevel = level;
    if (level === 5) { p32(buf, buf + 200); p32(buf + 4, buf + 200); p32(buf + 8, 4); }
    else if (level === 2) for (const o of [4, 12, 16]) p32(buf + o, buf + 200);
    else { p32(buf, 0x800000); p32(buf + 4, buf + 200); p32(buf + 8, buf + 200); p32(buf + 12, buf + 200); }
    p32(pCount, 1);
    return 1;
  });
  m.api('WINSPOOL.DRV!DeviceCapabilitiesA', 5, (dev, port, cap, out) => { if (out && cap === 2) p16(out, 9); return 1; })   // DC_PAPERS: A4;
}
