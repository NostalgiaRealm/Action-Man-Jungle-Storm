
/* ==== FUN_00431380 @ 00431380 ==== 
 * signature: undefined4 __fastcall FUN_00431380(int param_1)
 * body: 00431380-0043140e
 */

undefined4 __fastcall FUN_00431380(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (((((*(int *)(param_1 + 0x20) == 0) && (*(char *)(param_1 + 0x3c) == '\0')) &&
       (*(char *)(param_1 + 0x86) == '\0')) && (*(char *)(param_1 + 0x7c) == '\0')) &&
     ((((5 < *(int *)(param_1 + 0x44) || (0 < *(int *)(param_1 + 0x38))) ||
       (*(int *)(param_1 + 0x4c) < 10)) &&
      ((*(int *)(param_1 + 0x78) == 0 && (*(char *)(param_1 + 0x2a0) == '\0')))))) {
    if (*(int *)(param_1 + 0x38) == 0) {
      if (*(int *)(param_1 + 0x4c) == 0) {
        return 0;
      }
      uVar2 = 2;
      *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
    }
    else {
      uVar2 = 1;
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
      *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
    }
    *(undefined4 *)(param_1 + 0x20) = 0x14;
    puVar3 = (undefined4 *)(param_1 + 0x50);
    for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = 1;
      puVar3 = puVar3 + 1;
    }
    return uVar2;
  }
  return 99;
}


