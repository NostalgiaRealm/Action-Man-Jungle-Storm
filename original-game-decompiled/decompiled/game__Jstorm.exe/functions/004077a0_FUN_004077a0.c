
/* ==== FUN_004077a0 @ 004077a0 ==== 
 * signature: undefined __fastcall FUN_004077a0(int * param_1)
 * body: 004077a0-00407813
 */

void __fastcall FUN_004077a0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if ((*param_1 != 0) && (iVar1 = 0, -1 < param_1[2])) {
    iVar2 = 0;
    do {
      if (*(short *)(iVar2 + 8 + *param_1) != 0) {
        FUN_00406960(iVar2 + *param_1);
      }
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x14;
    } while (iVar1 <= param_1[2]);
  }
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)*param_1)(3);
    *param_1 = 0;
    param_1[1] = 0;
  }
  if (-1 < param_1[0x2c9]) {
    FUN_00424c00(*(void **)(DAT_00451d10 + 0x130),param_1[0x2c9]);
    param_1[0x2c9] = -1;
  }
  return;
}


