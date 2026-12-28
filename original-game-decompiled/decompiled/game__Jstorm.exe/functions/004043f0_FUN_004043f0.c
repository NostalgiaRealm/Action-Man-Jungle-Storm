
/* ==== FUN_004043f0 @ 004043f0 ==== 
 * signature: undefined __fastcall FUN_004043f0(int * param_1)
 * body: 004043f0-00404563
 */

void __fastcall FUN_004043f0(int *param_1)

{
  int *piVar1;
  HINSTANCE hInstance;
  HBITMAP h;
  HDC pHVar2;
  LPCSTR lpBitmapName;
  HDC local_20;
  HGDIOBJ pvStack_1c;
  undefined1 auStack_18 [4];
  int iStack_14;
  int iStack_10;
  
  lpBitmapName = (LPCSTR)0x65;
  local_20 = (HDC)0x0;
  hInstance = (HINSTANCE)(**(code **)(*param_1 + 0x10))();
  h = LoadBitmapA(hInstance,lpBitmapName);
  if (h != (HBITMAP)0x0) {
    GetObjectA(h,0x18,auStack_18);
    piVar1 = DAT_00452270;
    if (DAT_00452270 != (int *)0x0) {
      (**(code **)(*DAT_00452270 + 0x44))(DAT_00452270,&local_20);
    }
    if (local_20 != (HDC)0x0) {
      pHVar2 = CreateCompatibleDC(local_20);
      pvStack_1c = SelectObject(pHVar2,h);
      BitBlt(local_20,0x140 - iStack_14 / 2,0xf0 - iStack_10 / 2,iStack_14,iStack_10,pHVar2,0,0,
             0xcc0020);
      SelectObject(pHVar2,pvStack_1c);
      DeleteDC(pHVar2);
      (**(code **)(*piVar1 + 0x68))(piVar1,local_20);
      piVar1 = DAT_00452274;
      if ((DAT_004522e2 != '\0') && (DAT_004522e3 != '\0')) {
        if (DAT_00452274 != (int *)0x0) {
          (**(code **)(*DAT_00452274 + 0x44))(DAT_00452274,&local_20);
        }
        if (local_20 != (HDC)0x0) {
          pHVar2 = CreateCompatibleDC(local_20);
          pvStack_1c = SelectObject(pHVar2,h);
          BitBlt(local_20,0x140 - iStack_14 / 2,0xf0 - iStack_10 / 2,iStack_14,iStack_10,pHVar2,0,0,
                 0xcc0020);
          SelectObject(pHVar2,pvStack_1c);
          DeleteDC(pHVar2);
          (**(code **)(*piVar1 + 0x68))(piVar1,local_20);
        }
      }
    }
    DeleteObject(h);
  }
  return;
}


