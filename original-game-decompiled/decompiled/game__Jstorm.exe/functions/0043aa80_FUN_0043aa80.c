
/* ==== FUN_0043aa80 @ 0043aa80 ==== 
 * signature: undefined __fastcall FUN_0043aa80(int param_1)
 * body: 0043aa80-0043abf4
 */

void __fastcall FUN_0043aa80(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int local_14;
  
  if (*(int *)(param_1 + 0x1cd0) == 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x1cd4);
  if (*(int *)(param_1 + 0x1cd8) < iVar2) {
    if (*(int *)(param_1 + 0x1cd8) + 4 < iVar2) {
      *(undefined4 *)(param_1 + 0x1cd4) = 0;
      uVar4 = FUN_004403f3();
      *(int *)(param_1 + 0x1cd8) = (int)uVar4 % 5 + 1;
    }
    else {
      *(int *)(param_1 + 0x1cd4) = iVar2 + 1;
    }
    local_14 = DAT_004522c8;
    iVar3 = DAT_004522c4;
    iVar7 = DAT_004522c0;
    iVar2 = DAT_004522bc;
    if (*(int *)(param_1 + 0x1c) == 0) {
      return;
    }
    if (*(char *)(param_1 + 0x9c) == '\0') {
      puVar1 = (undefined4 *)(param_1 + 0x20);
      puVar8 = puVar1;
      for (iVar6 = 0x1f; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
      }
      *puVar1 = 0x7c;
      while (iVar6 = (**(code **)(**(int **)(param_1 + 0x1c) + 100))
                               (*(int **)(param_1 + 0x1c),0,puVar1,0x800,0), iVar6 != 0) {
        if (iVar6 != -0x7789fde4) {
          return;
        }
      }
      *(undefined1 *)(param_1 + 0x9c) = 1;
    }
    if (param_1 == -0x20) {
      return;
    }
    iVar6 = *(int *)(param_1 + 0x44) + (*(int *)(param_1 + 0x30) / 2) * iVar7 * 2;
    local_14 = local_14 - iVar7;
    if (local_14 != 0) {
      do {
        puVar5 = (ushort *)(iVar6 + iVar2 * 2);
        for (iVar7 = iVar3 - iVar2; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar5 = (*puVar5 & DAT_00452474) >> 1;
          puVar5 = puVar5 + 1;
        }
        iVar6 = iVar6 + (*(int *)(param_1 + 0x30) / 2) * 2;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
    }
  }
  else {
    *(int *)(param_1 + 0x1cd4) = iVar2 + 1;
  }
  *(int *)(param_1 + 0x1cd0) = *(int *)(param_1 + 0x1cd0) + -1;
  return;
}


