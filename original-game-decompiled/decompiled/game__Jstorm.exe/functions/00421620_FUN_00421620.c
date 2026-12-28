
/* ==== FUN_00421620 @ 00421620 ==== 
 * signature: int __thiscall FUN_00421620(void * this, LPCSTR param_1, LPCSTR param_2, uint param_3)
 * body: 00421620-00421728
 */

int __thiscall FUN_00421620(void *this,LPCSTR param_1,LPCSTR param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  HWND hWnd;
  
  hWnd = (HWND)0x0;
  if ((((DAT_00451d10 != (int *)0x0) && (iVar1 = (**(code **)(*DAT_00451d10 + 0x14))(), iVar1 != 0))
      && (hWnd = (HWND)(**(code **)(*DAT_00451d10 + 0x14))(), DAT_00451d10[0x48] != 0)) &&
     (((iVar1 = (**(code **)(*DAT_00451d10 + 0x50))(), iVar1 != 7 &&
       (FUN_00439730((void *)DAT_00451d10[0x48],'\x01'), DAT_004522e2 != '\0')) &&
      (DAT_004522e3 != '\0')))) {
    FUN_00439730((void *)DAT_00451d10[0x48],'\x01');
  }
  *(undefined1 *)((int)this + 5) = 1;
  if (DAT_0045226c != (int *)0x0) {
    (**(code **)(*DAT_0045226c + 0x28))(DAT_0045226c);
  }
  iVar1 = ShowCursor(1);
  while (iVar1 < 0) {
    iVar1 = ShowCursor(1);
  }
  iVar1 = MessageBoxA(hWnd,param_1,param_2,param_3 | 0x50030);
  iVar2 = ShowCursor(0);
  while (-1 < iVar2) {
    iVar2 = ShowCursor(0);
  }
  *(undefined1 *)((int)this + 5) = 0;
  if (DAT_00451d10 != (int *)0x0) {
    if (hWnd != (HWND)0x0) {
      SetFocus(hWnd);
    }
    if ((void *)DAT_00451d10[0x48] != (void *)0x0) {
      FUN_00439750((void *)DAT_00451d10[0x48],'\x01');
    }
  }
  return iVar1;
}


