
/* ==== FUN_0043a8d0 @ 0043a8d0 ==== 
 * signature: undefined __fastcall FUN_0043a8d0(int param_1)
 * body: 0043a8d0-0043aa72
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0043a8d0(int param_1)

{
  undefined4 *puVar1;
  ushort *puVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  bool bVar10;
  int iStack_14;
  
  if (*(int *)(param_1 + 0x1cc0) != 0) {
    iVar5 = (**(code **)(*DAT_00451d10 + 0x50))();
    if ((iVar5 == 7) && (DAT_00452241 != '\0')) {
      uVar6 = *(uint *)(DAT_00451d10[0x71] + 0x94) & 0x80000001;
      bVar10 = uVar6 == 0;
      if ((int)uVar6 < 0) {
        bVar10 = (uVar6 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if (!bVar10) {
        return;
      }
    }
    *(undefined4 *)(param_1 + 0x1cc4) = 0;
    uVar6 = FUN_004403f3();
    *(int *)(param_1 + 0x1cc8) = (int)uVar6 % 5 + 1;
    uVar4 = FUN_0040f530(&DAT_00452480,0x666,0,2,0,0x1ae,0x244,1,0,0,1);
    *(undefined2 *)(param_1 + 0x1ccc) = uVar4;
    iStack_14 = DAT_004522c8;
    iVar3 = DAT_004522c4;
    iVar9 = DAT_004522c0;
    iVar5 = DAT_004522bc;
    if (*(int *)(param_1 + 0x1c) != 0) {
      puVar1 = (undefined4 *)(param_1 + 0x20);
      if (*(char *)(param_1 + 0x9c) == '\0') {
        puVar8 = puVar1;
        for (iVar7 = 0x1f; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
        *puVar1 = 0x7c;
        do {
          iVar7 = (**(code **)(**(int **)(param_1 + 0x1c) + 100))
                            (*(int **)(param_1 + 0x1c),0,puVar1,0x800,0);
          if (iVar7 == 0) {
            *(undefined1 *)(param_1 + 0x9c) = 1;
            goto LAB_0043a9e7;
          }
        } while (iVar7 == -0x7789fde4);
      }
      else {
LAB_0043a9e7:
        if (puVar1 != (undefined4 *)0x0) {
          iStack_14 = iStack_14 - iVar9;
          iVar9 = *(int *)(param_1 + 0x44) + (*(int *)(param_1 + 0x30) / 2) * iVar9 * 2;
          if (iStack_14 != 0) {
            do {
              puVar2 = (ushort *)(iVar9 + iVar5 * 2);
              for (iVar7 = iVar3 - iVar5; iVar7 != 0; iVar7 = iVar7 + -1) {
                *puVar2 = *puVar2 * 2 & (ushort)_DAT_00452474 | *puVar2;
                puVar2 = puVar2 + 1;
              }
              iVar9 = iVar9 + (*(int *)(param_1 + 0x30) / 2) * 2;
              iStack_14 = iStack_14 + -1;
            } while (iStack_14 != 0);
          }
          *(int *)(param_1 + 0x1cc0) = *(int *)(param_1 + 0x1cc0) + -1;
        }
      }
    }
  }
  return;
}


