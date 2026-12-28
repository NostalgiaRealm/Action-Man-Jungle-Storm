
/* ==== FUN_00410c00 @ 00410c00 ==== 
 * signature: undefined __fastcall FUN_00410c00(int param_1)
 * body: 00410c00-00410c9d
 */

void __fastcall FUN_00410c00(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_00451d10 + 0x1c0);
  if (*(char *)(iVar1 + 0x48) != '\0') {
    (**(code **)(**(int **)(param_1 + 0x28) + 0x24))
              (*(undefined4 *)(iVar1 + 0x4c),*(undefined4 *)(iVar1 + 0x50));
  }
  iVar1 = *(int *)(DAT_00451d10 + 0x1c0);
  if (*(char *)(iVar1 + 0x54) != '\0') {
    (**(code **)(**(int **)(param_1 + 0x28) + 0x28))
              (*(undefined4 *)(iVar1 + 0x58),*(undefined4 *)(iVar1 + 0x5c));
  }
  if (*(char *)(*(int *)(DAT_00451d10 + 0x1c0) + 0x60) != '\0') {
    (**(code **)(**(int **)(param_1 + 0x28) + 0x2c))();
  }
  FUN_00417280(*(int *)(param_1 + 0x38));
  *(undefined1 *)(*(int *)(DAT_00451d10 + 0x1c0) + 0x60) = 0;
  *(undefined1 *)(*(int *)(DAT_00451d10 + 0x1c0) + 0x54) = 0;
  *(undefined1 *)(*(int *)(DAT_00451d10 + 0x1c0) + 0x48) = 0;
  return;
}


