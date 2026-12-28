
/* ==== FUN_00411da0 @ 00411da0 ==== 
 * signature: undefined4 __stdcall FUN_00411da0(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 00411da0-00411e2a
 */

undefined4 FUN_00411da0(undefined4 param_1,undefined4 param_2,int param_3)

{
  void *this;
  int iVar1;
  
  if (param_3 == 0x1b) {
    iVar1 = (**(code **)(*DAT_00451d10 + 0x50))();
    if (iVar1 != 7) {
      OutputDebugStringA(s_Logic_error_in_CGameWnd_WndProc_k_004508f8);
      (**(code **)(*DAT_00451d10 + 0x48))(9,0);
      DAT_004525dc = 0;
      return 0;
    }
    this = (void *)DAT_00451d10[0x71];
    if (*(char *)((int)this + 0x118) != '\0') {
      FUN_004104d0((int)this);
      return 0;
    }
    FUN_004105d0(this,'\x01');
  }
  else if (*(char *)(DAT_00451d10[0x71] + 0x118) != '\0') {
    FUN_004104d0(DAT_00451d10[0x71]);
    return 0;
  }
  return 0;
}


