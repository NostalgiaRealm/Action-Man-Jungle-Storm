
/* ==== FUN_0040e620 @ 0040e620 ==== 
 * signature: undefined __stdcall FUN_0040e620(int * param_1, int param_2, int param_3, int param_4, int param_5, int * param_6, int param_7, int param_8)
 * body: 0040e620-0040ea72
 */

void FUN_0040e620(int *param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,
                 int param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 local_f8 [4];
  int iStack_e8;
  int iStack_d4;
  undefined4 auStack_7c [4];
  int iStack_6c;
  int iStack_58;
  
  puVar6 = local_f8;
  for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  local_f8[0] = 0x7c;
  while (iVar2 = (**(code **)(*param_1 + 100))(param_1,0,local_f8,0x800,0), iVar2 != 0) {
    if (iVar2 != -0x7789fde4) {
      return;
    }
  }
  puVar6 = auStack_7c;
  for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  auStack_7c[0] = 0x7c;
  do {
    iVar2 = (**(code **)(*param_6 + 100))(param_6,0,auStack_7c,0x800,0);
    if (iVar2 == 0) {
      iVar7 = param_4 - param_2;
      iStack_d4 = iStack_d4 + param_3 * (iStack_e8 / 2) * 2;
      iStack_58 = iStack_58 + param_8 * (iStack_6c / 2) * 2;
      uVar5 = (-(ushort)(DAT_00450448 != 0xcaca) & 0x7c00) + 0x7c1f;
      for (iVar2 = param_5 - param_3; iVar2 != 0; iVar2 = iVar2 + -1) {
        puVar3 = (ushort *)(iStack_d4 + param_2 * 2);
        puVar4 = (ushort *)(iStack_58 + param_7 * 2);
        iVar8 = iVar7;
        if (8 < iVar7) {
          uVar1 = iVar7 - 1U >> 3;
          iVar8 = iVar7 + uVar1 * -8;
          do {
            if (*puVar4 != uVar5) {
              *puVar3 = ((*puVar4 & DAT_00452474) >> 1) + ((*puVar3 & DAT_00452474) >> 1);
            }
            if (puVar4[1] != uVar5) {
              puVar3[1] = ((puVar4[1] & DAT_00452474) >> 1) + ((puVar3[1] & DAT_00452474) >> 1);
            }
            if (puVar4[2] != uVar5) {
              puVar3[2] = ((puVar4[2] & DAT_00452474) >> 1) + ((puVar3[2] & DAT_00452474) >> 1);
            }
            if (puVar4[3] != uVar5) {
              puVar3[3] = ((puVar4[3] & DAT_00452474) >> 1) + ((puVar3[3] & DAT_00452474) >> 1);
            }
            if (puVar4[4] != uVar5) {
              puVar3[4] = ((puVar4[4] & DAT_00452474) >> 1) + ((puVar3[4] & DAT_00452474) >> 1);
            }
            if (puVar4[5] != uVar5) {
              puVar3[5] = ((puVar4[5] & DAT_00452474) >> 1) + ((puVar3[5] & DAT_00452474) >> 1);
            }
            if (puVar4[6] != uVar5) {
              puVar3[6] = ((puVar4[6] & DAT_00452474) >> 1) + ((puVar3[6] & DAT_00452474) >> 1);
            }
            if (puVar4[7] != uVar5) {
              puVar3[7] = ((puVar4[7] & DAT_00452474) >> 1) + ((puVar3[7] & DAT_00452474) >> 1);
            }
            puVar3 = puVar3 + 8;
            puVar4 = puVar4 + 8;
            uVar1 = uVar1 - 1;
          } while (uVar1 != 0);
        }
        if (4 < iVar8) {
          uVar1 = iVar8 - 1U >> 2;
          iVar8 = iVar8 + uVar1 * -4;
          do {
            if (*puVar4 != uVar5) {
              *puVar3 = ((*puVar4 & DAT_00452474) >> 1) + ((*puVar3 & DAT_00452474) >> 1);
            }
            if (puVar4[1] != uVar5) {
              puVar3[1] = ((puVar4[1] & DAT_00452474) >> 1) + ((puVar3[1] & DAT_00452474) >> 1);
            }
            if (puVar4[2] != uVar5) {
              puVar3[2] = ((puVar4[2] & DAT_00452474) >> 1) + ((puVar3[2] & DAT_00452474) >> 1);
            }
            if (puVar4[3] != uVar5) {
              puVar3[3] = ((puVar4[3] & DAT_00452474) >> 1) + ((puVar3[3] & DAT_00452474) >> 1);
            }
            puVar3 = puVar3 + 4;
            puVar4 = puVar4 + 4;
            uVar1 = uVar1 - 1;
          } while (uVar1 != 0);
        }
        for (; iVar8 != 0; iVar8 = iVar8 + -1) {
          if (*puVar4 != uVar5) {
            *puVar3 = ((*puVar4 & DAT_00452474) >> 1) + ((*puVar3 & DAT_00452474) >> 1);
          }
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
        }
        iStack_d4 = iStack_d4 + (iStack_e8 / 2) * 2;
        iStack_58 = iStack_58 + (iStack_6c / 2) * 2;
      }
      (**(code **)(*param_1 + 0x80))(param_1,0);
      (**(code **)(*param_6 + 0x80))(param_6,0);
      return;
    }
  } while (iVar2 == -0x7789fde4);
  (**(code **)(*param_1 + 0x80))(param_1,0);
  return;
}


