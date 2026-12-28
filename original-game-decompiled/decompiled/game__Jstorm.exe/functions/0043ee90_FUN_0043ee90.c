
/* ==== FUN_0043ee90 @ 0043ee90 ==== 
 * signature: undefined __cdecl FUN_0043ee90(LPCSTR param_1, byte * param_2)
 * body: 0043ee90-0043ef5f
 */

void __cdecl FUN_0043ee90(LPCSTR param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *extraout_ECX;
  HWND hWnd;
  CHAR local_190 [400];
  
  hWnd = (HWND)0x0;
  if (DAT_00451d10 != (int *)0x0) {
    hWnd = (HWND)(**(code **)(*DAT_00451d10 + 0x14))();
  }
  FUN_00441ca7(local_190,param_2,(undefined4 *)&stack0x0000000c);
  if (DAT_0045226c != (int *)0x0) {
    (**(code **)(*DAT_0045226c + 0x28))(DAT_0045226c);
  }
  iVar1 = ShowCursor(1);
  while (iVar1 < 0) {
    iVar1 = ShowCursor(1);
  }
  iVar1 = MessageBoxA(hWnd,local_190,param_1,0x40015);
  if (iVar1 == 4) {
    iVar1 = 5;
  }
  iVar2 = ShowCursor(0);
  while (-1 < iVar2) {
    iVar2 = ShowCursor(0);
  }
  if (1 < iVar1) {
    if (iVar1 < 4) {
      if (DAT_004522e4._2_1_ != '\0') {
        FUN_0040e170(&DAT_00452268);
      }
      thunk_FUN_0043f6f0();
      FUN_00441bd2(0);
      *extraout_ECX = 0;
      extraout_ECX[2] = 0;
      extraout_ECX[1] = 0;
      *(undefined1 *)(extraout_ECX + 3) = 0;
      return;
    }
    if (iVar1 == 4) {
      DebugBreak();
    }
  }
  return;
}


