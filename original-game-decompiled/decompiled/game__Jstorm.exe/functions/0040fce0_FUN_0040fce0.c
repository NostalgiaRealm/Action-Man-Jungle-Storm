
/* ==== FUN_0040fce0 @ 0040fce0 ==== 
 * signature: undefined4 __stdcall FUN_0040fce0(int param_1, int param_2, int param_3)
 * body: 0040fce0-0040fd7b
 */

undefined4 FUN_0040fce0(int param_1,int param_2,int param_3)

{
  undefined3 extraout_var;
  int iVar1;
  
  iVar1 = 0;
  if (param_2 < 0) {
    param_2 = 0;
  }
  else if (0x35c < param_2) {
    param_2 = 0x35c;
  }
  if (param_3 < 0) {
    param_3 = 0;
  }
  else if (0x488 < param_3) {
    param_3 = 0x488;
  }
  if (param_3 < 0x367) {
    if (0x121 < param_3) goto LAB_0040fd47;
    iVar1 = param_3 + -0x122;
  }
  else {
    iVar1 = 0x366 - param_3;
  }
  iVar1 = iVar1 * 0x11;
LAB_0040fd47:
  if ((((0x352 < param_2) || (param_2 < 10)) || (0x47e < param_3)) || (param_3 < 10)) {
    iVar1 = -9999;
  }
  *(int *)(param_1 + 0x28) = (param_2 + -0x1ae) / 2;
  *(int *)(param_1 + 0x2c) = iVar1;
  FUN_00439110(param_1);
  return CONCAT31(extraout_var,1);
}


