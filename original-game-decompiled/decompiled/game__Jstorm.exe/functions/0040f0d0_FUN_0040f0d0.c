
/* ==== FUN_0040f0d0 @ 0040f0d0 ==== 
 * signature: undefined __fastcall FUN_0040f0d0(int * param_1)
 * body: 0040f0d0-0040f174
 */

void __fastcall FUN_0040f0d0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_1;
  if (*param_1 == 0) {
    *param_1 = 0;
    return;
  }
  do {
    if (*(int *)(iVar2 + 0x10) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iVar2 + 0x10) + -0xc;
    }
    FUN_0040f2a0(param_1,*(short *)(iVar2 + 4));
    if (iVar2 == *param_1) {
      if (*(int *)(iVar2 + 0x10) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(iVar2 + 0x10) + -0xc;
      }
      *param_1 = iVar1;
    }
    if (*(int *)(iVar2 + 0x14) != 0) {
      *(undefined4 *)(*(int *)(iVar2 + 0x14) + 4) = *(undefined4 *)(iVar2 + 0x10);
    }
    if (*(int *)(iVar2 + 0x10) != 0) {
      *(undefined4 *)(*(int *)(iVar2 + 0x10) + 8) = *(undefined4 *)(iVar2 + 0x14);
    }
    if (*(int *)(iVar2 + 0x1c) != 0) {
      *(undefined4 *)(*(int *)(iVar2 + 0x1c) + 0xc) = *(undefined4 *)(iVar2 + 0x18);
    }
    if (*(int *)(iVar2 + 0x18) != 0) {
      *(undefined4 *)(*(int *)(iVar2 + 0x18) + 0x10) = *(undefined4 *)(iVar2 + 0x1c);
    }
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    iVar2 = iVar3;
  } while (iVar3 != 0);
  *param_1 = 0;
  return;
}


