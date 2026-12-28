
/* ==== FUN_00436ad0 @ 00436ad0 ==== 
 * signature: undefined __fastcall FUN_00436ad0(int param_1)
 * body: 00436ad0-00436bef
 */

void __fastcall FUN_00436ad0(int param_1)

{
  void *pvVar1;
  int iVar2;
  
  pvVar1 = *(void **)(param_1 + 0xdc);
  if (pvVar1 == (void *)0x0) {
    return;
  }
  if (*(char *)(*(int *)(DAT_00451d10 + 0x1c0) + 0x48) == '\0') {
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1c0) + 0x54) == '\0') goto LAB_00436b8b;
    iVar2 = *(int *)(param_1 + 0xd4);
    if (DAT_00452241 != '\0') {
      iVar2 = iVar2 * 2;
    }
    if (*(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94) -
        *(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x98) < iVar2) goto LAB_00436b8b;
    FUN_0042da80(pvVar1);
    iVar2 = *(int *)(DAT_00451d10 + 0x1c4);
  }
  else {
    iVar2 = *(int *)(param_1 + 0xd4);
    if (DAT_00452241 != '\0') {
      iVar2 = iVar2 * 2;
    }
    if (*(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94) -
        *(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x98) < iVar2) goto LAB_00436b8b;
    FUN_0042da80(pvVar1);
    iVar2 = *(int *)(DAT_00451d10 + 0x1c4);
  }
  *(undefined4 *)(iVar2 + 0x98) = *(undefined4 *)(iVar2 + 0x94);
LAB_00436b8b:
  if (*(char *)(*(int *)(DAT_00451d10 + 0x1c0) + 0x60) != '\0') {
    iVar2 = *(int *)(param_1 + 0xd8);
    if (DAT_00452241 != '\0') {
      iVar2 = iVar2 * 2;
    }
    if (iVar2 <= *(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94) -
                 *(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x9c)) {
      FUN_0042dd00(*(void **)(param_1 + 0xdc));
      *(undefined4 *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x9c) =
           *(undefined4 *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94);
    }
  }
  return;
}


