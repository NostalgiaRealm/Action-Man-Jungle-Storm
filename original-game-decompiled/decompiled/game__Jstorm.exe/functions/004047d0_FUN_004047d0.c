
/* ==== FUN_004047d0 @ 004047d0 ==== 
 * signature: HPALETTE __stdcall FUN_004047d0(HANDLE param_1)
 * body: 004047d0-0040494f
 */

HPALETTE FUN_004047d0(HANDLE param_1)

{
  HANDLE pvVar1;
  RGBQUAD *prgbq;
  HDC hdc;
  HDC hdc_00;
  HGDIOBJ h;
  UINT UVar2;
  LOGPALETTE *plpal;
  BYTE *pBVar3;
  HPALETTE pHVar4;
  BYTE *pBVar5;
  uint cEntries;
  DWORD DVar6;
  SIZE_T SVar7;
  undefined1 local_54 [38];
  byte local_2e;
  uint local_1c;
  
  GetObjectA(param_1,0x54,local_54);
  cEntries = local_1c;
  if (local_1c == 0) {
    cEntries = 1 << (local_2e & 0x1f);
  }
  if (0x100 < cEntries) {
    return (HPALETTE)0x0;
  }
  if (0xec < cEntries) {
    cEntries = 0xec;
  }
  SVar7 = cEntries * 4;
  DVar6 = 0;
  pvVar1 = GetProcessHeap();
  prgbq = HeapAlloc(pvVar1,DVar6,SVar7);
  if (prgbq == (RGBQUAD *)0x0) {
    return (HPALETTE)0x0;
  }
  hdc = GetDC((HWND)0x0);
  hdc_00 = CreateCompatibleDC(hdc);
  h = SelectObject(hdc_00,param_1);
  UVar2 = GetDIBColorTable(hdc_00,0,cEntries,prgbq);
  if (UVar2 <= cEntries) {
    cEntries = GetDIBColorTable(hdc_00,0,cEntries,prgbq);
  }
  SelectObject(hdc_00,h);
  DeleteDC(hdc_00);
  ReleaseDC((HWND)0x0,hdc);
  if (cEntries == 0) {
    pvVar1 = GetProcessHeap();
    HeapFree(pvVar1,cEntries,prgbq);
    return (HPALETTE)0x0;
  }
  SVar7 = cEntries * 4 + 4;
  DVar6 = 0;
  pvVar1 = GetProcessHeap();
  plpal = HeapAlloc(pvVar1,DVar6,SVar7);
  if (plpal == (LOGPALETTE *)0x0) {
    pvVar1 = GetProcessHeap();
    HeapFree(pvVar1,(DWORD)plpal,prgbq);
    return (HPALETTE)0x0;
  }
  plpal->palVersion = 0x300;
  plpal->palNumEntries = (WORD)cEntries;
  if (cEntries != 0) {
    pBVar3 = &plpal->palPalEntry[0].peGreen;
    pBVar5 = &prgbq->rgbGreen;
    do {
      ((PALETTEENTRY *)(pBVar3 + -1))->peRed = pBVar5[1];
      *pBVar3 = *pBVar5;
      pBVar3[1] = ((RGBQUAD *)(pBVar5 + -1))->rgbBlue;
      pBVar3[2] = '\0';
      pBVar3 = pBVar3 + 4;
      cEntries = cEntries - 1;
      pBVar5 = pBVar5 + 4;
    } while (cEntries != 0);
  }
  pHVar4 = CreatePalette(plpal);
  DVar6 = 0;
  pvVar1 = GetProcessHeap();
  HeapFree(pvVar1,DVar6,plpal);
  DVar6 = 0;
  pvVar1 = GetProcessHeap();
  HeapFree(pvVar1,DVar6,prgbq);
  return pHVar4;
}


