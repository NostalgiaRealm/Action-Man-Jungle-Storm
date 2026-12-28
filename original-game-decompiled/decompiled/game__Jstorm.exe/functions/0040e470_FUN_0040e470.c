
/* ==== FUN_0040e470 @ 0040e470 ==== 
 * signature: undefined __stdcall FUN_0040e470(int * param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8)
 * body: 0040e470-0040e614
 */

void FUN_0040e470(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  undefined4 local_7c [4];
  int iStack_6c;
  int iStack_58;
  
  puVar11 = local_7c;
  for (iVar4 = 0x1f; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar11 = 0;
    puVar11 = puVar11 + 1;
  }
  local_7c[0] = 0x7c;
  while (iVar4 = (**(code **)(*param_1 + 100))(param_1,0,local_7c,0x800,0), iVar4 != 0) {
    if (iVar4 != -0x7789fde4) {
      return;
    }
  }
  iVar4 = iStack_6c / 2;
  iStack_90 = param_5 - param_3;
  iStack_8c = iStack_58 + param_3 * iVar4 * 2;
  iStack_88 = param_6 * 2;
  FUN_004403e9(param_6);
  if (0 < iStack_90) {
    iVar10 = (param_4 - param_2) + -1;
    do {
      puVar1 = (undefined2 *)(iStack_8c + 2 + param_2 * 2);
      if (param_8 < param_7) {
        iVar6 = (param_7 - param_8) + 1;
        iVar7 = param_8;
        if (iVar6 != 0) {
          uVar2 = FUN_004403f3();
          iVar6 = (int)uVar2 % iVar6;
          goto LAB_0040e578;
        }
      }
      else {
        iVar6 = (param_8 - param_7) + 1;
        iVar7 = param_7;
        if (iVar6 != 0) {
          uVar2 = FUN_004403f3();
          iVar6 = (int)uVar2 % iVar6;
LAB_0040e578:
          iVar7 = iVar6 + iVar7;
        }
      }
      iVar6 = iVar10;
      iVar8 = iVar7;
      if (iStack_90 < iVar7) {
        iVar8 = iStack_90;
      }
      for (; 0 < iVar6; iVar6 = iVar6 - iVar7) {
        iVar5 = 0;
        iVar3 = iVar8;
        for (; (iVar3 != 0 && (iVar6 != 0)); iVar6 = iVar6 + -1) {
          iVar5 = iVar5 + iVar4;
          iVar9 = (iVar5 - iVar8) + iVar3;
          iVar3 = iVar3 + -1;
          *puVar1 = puVar1[iVar9];
          puVar1 = puVar1 + 1;
        }
        if (iVar6 < iVar7) break;
        puVar1 = puVar1 + iVar7;
      }
      iStack_88 = iStack_88 + -1;
      if (iStack_88 < 0) {
        iStack_88 = param_6;
      }
      iStack_90 = iStack_90 + -1;
      iStack_8c = iStack_8c + iVar4 * 2;
    } while (0 < iStack_90);
  }
  (**(code **)(*param_1 + 0x80))(param_1,0);
  return;
}


