
/* ==== FUN_0043ac00 @ 0043ac00 ==== 
 * signature: undefined __fastcall FUN_0043ac00(int param_1)
 * body: 0043ac00-0043ad4c
 */

void __fastcall FUN_0043ac00(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  bool bVar9;
  int iStack_14;
  
  if (*(int *)(param_1 + 0x1cdc) < 1) {
    *(undefined4 *)(param_1 + 0x1cdc) = 0;
    return;
  }
  if (DAT_00452241 != '\0') {
    uVar5 = *(uint *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94) & 0x80000001;
    bVar9 = uVar5 == 0;
    if ((int)uVar5 < 0) {
      bVar9 = (uVar5 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (!bVar9) {
      *(int *)(param_1 + 0x1cdc) = *(int *)(param_1 + 0x1cdc) + -1;
    }
  }
  iStack_14 = DAT_004522c8;
  iVar3 = DAT_004522c4;
  iVar8 = DAT_004522c0;
  iVar2 = DAT_004522bc;
  if (*(int *)(param_1 + 0x1c) != 0) {
    puVar1 = (undefined4 *)(param_1 + 0x20);
    if (*(char *)(param_1 + 0x9c) == '\0') {
      puVar7 = puVar1;
      for (iVar6 = 0x1f; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      *puVar1 = 0x7c;
      do {
        iVar6 = (**(code **)(**(int **)(param_1 + 0x1c) + 100))
                          (*(int **)(param_1 + 0x1c),0,puVar1,0x800,0);
        if (iVar6 == 0) {
          *(undefined1 *)(param_1 + 0x9c) = 1;
          goto LAB_0043acce;
        }
      } while (iVar6 == -0x7789fde4);
    }
    else {
LAB_0043acce:
      if (puVar1 != (undefined4 *)0x0) {
        iStack_14 = iStack_14 - iVar8;
        iVar8 = *(int *)(param_1 + 0x44) + (*(int *)(param_1 + 0x30) / 2) * iVar8 * 2;
        if (iStack_14 != 0) {
          do {
            puVar4 = (ushort *)(iVar8 + iVar2 * 2);
            for (iVar6 = iVar3 - iVar2; iVar6 != 0; iVar6 = iVar6 + -1) {
              *puVar4 = (*puVar4 & DAT_00452474) >> 1;
              puVar4 = puVar4 + 1;
            }
            iVar8 = iVar8 + (*(int *)(param_1 + 0x30) / 2) * 2;
            iStack_14 = iStack_14 + -1;
          } while (iStack_14 != 0);
        }
      }
    }
  }
  return;
}


