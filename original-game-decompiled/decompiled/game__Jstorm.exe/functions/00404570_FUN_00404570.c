
/* ==== FUN_00404570 @ 00404570 ==== 
 * signature: undefined __thiscall FUN_00404570(void * this, char param_1)
 * body: 00404570-004047c2
 */

void __thiscall FUN_00404570(void *this,char param_1)

{
  HINSTANCE hInst;
  HANDLE h;
  HWND pHVar1;
  HDC hdc;
  uint uVar2;
  HDC hdc_00;
  HGDIOBJ h_00;
  int yDest;
  bool bVar3;
  LPCSTR name;
  UINT type;
  int iVar4;
  int iVar5;
  UINT fuLoad;
  tagRECT *lpRect;
  HPALETTE local_54;
  HPALETTE local_48;
  tagRECT tStack_38;
  int iStack_28;
  int iStack_20;
  int iStack_1c;
  undefined1 auStack_18 [4];
  int iStack_14;
  int iStack_10;
  
  fuLoad = 0xa000;
  iVar5 = 0;
  iVar4 = 0;
  type = 0;
  name = (LPCSTR)0x65;
  local_54 = (HPALETTE)0x0;
  local_48 = (HPALETTE)0x0;
  hInst = (HINSTANCE)(**(code **)(*(int *)this + 0x10))();
  h = LoadImageA(hInst,name,type,iVar4,iVar5,fuLoad);
  if (h != (HANDLE)0x0) {
    GetObjectA(h,0x18,auStack_18);
    pHVar1 = (HWND)(**(code **)(*(int *)this + 0x14))();
    hdc = GetDC(pHVar1);
    if (hdc == (HDC)0x0) {
      DeleteObject(h);
      return;
    }
    uVar2 = GetDeviceCaps(hdc,0x26);
    bVar3 = (uVar2 & 0x100) != 0;
    if (bVar3) {
      local_54 = (HPALETTE)(**(code **)(*(int *)this + 0xdc))(h);
    }
    lpRect = &tStack_38;
    pHVar1 = (HWND)(**(code **)(*(int *)this + 0x14))();
    GetClientRect(pHVar1,lpRect);
    hdc_00 = CreateCompatibleDC(hdc);
    h_00 = SelectObject(hdc_00,h);
    if (bVar3) {
      local_48 = SelectPalette(hdc,local_54,0);
      RealizePalette(hdc);
    }
    iStack_20 = tStack_38.right;
    iStack_28 = tStack_38.left;
    iVar5 = (tStack_38.right - tStack_38.left) / 2 + -5 + tStack_38.left;
    iVar4 = iVar5 + 10;
    yDest = tStack_38.top + -5 + (tStack_38.bottom - tStack_38.top) / 2;
    iStack_1c = yDest + 10;
    if ((param_1 != '\0') && (iVar4 < iStack_14 + -10 + iVar5)) {
      do {
        if (iStack_10 + -10 + yDest <= iStack_1c) break;
        StretchBlt(hdc,iVar5,yDest,iVar4 - iVar5,iStack_1c - yDest,hdc_00,0,0,iStack_14,iStack_10,
                   0xcc0020);
        iStack_1c = iStack_1c + 10;
        iVar5 = iVar5 + -10;
        iVar4 = iVar4 + 10;
        yDest = yDest + -10;
        Sleep(10);
      } while (iVar4 < iStack_14 + -10 + iVar5);
    }
    iStack_20 = tStack_38.right;
    BitBlt(hdc,((tStack_38.right - tStack_38.left) / 2 - iStack_14 / 2) + tStack_38.left,
           tStack_38.top + ((tStack_38.bottom - tStack_38.top) / 2 - iStack_10 / 2),iStack_14,
           iStack_10,hdc_00,0,0,0xcc0020);
    if (bVar3) {
      SelectPalette(hdc,local_48,1);
    }
    SelectObject(hdc_00,h_00);
    DeleteDC(hdc_00);
    pHVar1 = (HWND)(**(code **)(*(int *)this + 0x14))();
    ReleaseDC(pHVar1,hdc);
    DeleteObject(h);
    if (local_54 != (HPALETTE)0x0) {
      DeleteObject(local_54);
    }
  }
  return;
}


