
/* ==== FUN_0040f3f0 @ 0040f3f0 ==== 
 * signature: undefined __fastcall FUN_0040f3f0(int * param_1)
 * body: 0040f3f0-0040f469
 */

void __fastcall FUN_0040f3f0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  iVar1 = iVar2;
  if (iVar2 != 0) {
    while (((*(byte *)(iVar2 + 0x41) & 4) != 4 || (*(int *)(iVar2 + 0x3c) != 0))) {
      if ((*(int *)(iVar2 + 0x18) == 0) || (iVar2 = *(int *)(iVar2 + 0x18) + -0xc, iVar2 == 0)) {
        if (*(int *)(iVar1 + 0x10) == 0) {
          return;
        }
        iVar2 = *(int *)(iVar1 + 0x10) + -0xc;
        iVar1 = iVar2;
        if (iVar2 == 0) {
          return;
        }
      }
    }
    if ((*(byte *)(iVar2 + 0x41) & 4) == 4) {
      FUN_00438c30(iVar2);
      param_1[0x21] = param_1[0x21] + -1;
    }
    if (((char)param_1[0x22] != '\0') && (*(int *)(iVar2 + 0x3c) == 0)) {
      FUN_0040f210(param_1,*(short *)(iVar2 + 4),*(short *)(iVar2 + 0x38));
    }
  }
  return;
}


