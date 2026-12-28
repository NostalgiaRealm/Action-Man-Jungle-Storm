
/* ==== FUN_004082d0 @ 004082d0 ==== 
 * signature: undefined __fastcall FUN_004082d0(int * param_1)
 * body: 004082d0-0040832f
 */

void __fastcall FUN_004082d0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (*param_1 != 0) {
    if ((DAT_0045009d != '\0') && (-1 < param_1[0x2c9])) {
      FUN_00408330(param_1);
      FUN_00407ed0(param_1);
      return;
    }
    iVar1 = 0;
    if (-1 < param_1[2]) {
      iVar2 = 0;
      do {
        if (*(short *)(iVar2 + 8 + *param_1) != 0) {
          FUN_004069f0(iVar2 + *param_1,(int)param_1);
        }
        iVar1 = iVar1 + 1;
        iVar2 = iVar2 + 0x14;
      } while (iVar1 <= param_1[2]);
    }
    FUN_00407ed0(param_1);
  }
  return;
}


