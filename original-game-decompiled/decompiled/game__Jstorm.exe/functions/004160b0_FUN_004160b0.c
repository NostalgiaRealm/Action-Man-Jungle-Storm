
/* ==== FUN_004160b0 @ 004160b0 ==== 
 * signature: undefined __stdcall FUN_004160b0(int * param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 004160b0-0041637e
 */

void FUN_004160b0(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  ushort *puVar10;
  undefined4 local_a8 [4];
  int local_98;
  int local_84;
  int local_2c;
  int local_28;
  ushort *local_24;
  int local_20;
  byte *local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar7 = param_4 - param_2;
  local_8 = param_5 - param_3;
  if ((iVar7 != 0) && (local_8 != 0)) {
    puVar4 = local_a8;
    local_28 = iVar7;
    for (iVar5 = 0x1f; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    local_a8[0] = 0x7c;
    if ((param_1 == *(int **)(*(int *)(DAT_00451d10 + 0x120) + 0x1c)) &&
       (puVar4 = FUN_00439800(*(int *)(DAT_00451d10 + 0x120)), puVar4 != (undefined4 *)0x0)) {
      puVar9 = local_a8;
      for (iVar5 = 0x1f; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar9 = puVar9 + 1;
      }
LAB_00416133:
      if (*(char *)(local_20 + 0x5a8) == '\b') {
        local_98 = local_98 / 2;
        local_10 = local_84 + param_7 * local_98 * 2;
        local_2c = *(int *)(*(int *)(local_20 + 0x514) + 4);
        local_c = param_3 * *(int *)(local_20 + 0x5a0) + *(int *)(local_20 + 0x510);
        if (DAT_00450448 == 0xcaca) {
          do {
            local_24 = (ushort *)(local_10 + param_6 * 2);
            local_1c = (byte *)(local_c + param_2);
            uVar6 = 0;
            pbVar8 = local_1c;
            puVar10 = local_24;
            local_14 = iVar7;
            while (local_14 != 0) {
              local_14 = local_14 + -1;
              bVar1 = *pbVar8;
              pbVar8 = pbVar8 + 1;
              uVar2 = *(ushort *)(local_2c + (uint)bVar1 * 2);
              uVar3 = (uint)uVar6 >> 0x10;
              uVar6 = *(undefined4 *)(&DAT_0045092c + ((uVar2 & 0x1f) + (*puVar10 & 0x1f)) * 4);
              *puVar10 = (ushort)(*(int *)(&DAT_0045092c +
                                          ((CONCAT22((short)uVar3,uVar2) >> 10) +
                                          (uint)(*puVar10 >> 10)) * 4) << 10) |
                         (ushort)(*(int *)(&DAT_0045092c +
                                          (((*puVar10 & 0x3e0) >> 5) + ((uVar2 & 0x3e0) >> 5)) * 4)
                                 << 5) | (ushort)uVar6;
              puVar10 = puVar10 + 1;
            }
            local_10 = local_10 + local_98 * 2;
            local_c = local_c + *(int *)(local_20 + 0x5a0);
            local_8 = local_8 + -1;
            iVar7 = local_28;
          } while (local_8 != 0);
          local_8 = 0;
        }
        else {
          do {
            local_24 = (ushort *)(local_10 + param_6 * 2);
            local_1c = (byte *)(local_c + param_2);
            uVar6 = 0;
            pbVar8 = local_1c;
            puVar10 = local_24;
            local_14 = iVar7;
            while (local_14 != 0) {
              local_14 = local_14 + -1;
              bVar1 = *pbVar8;
              pbVar8 = pbVar8 + 1;
              uVar2 = *(ushort *)(local_2c + (uint)bVar1 * 2);
              uVar3 = (uint)uVar6 >> 0x10;
              uVar6 = *(undefined4 *)(&DAT_0045092c + ((uVar2 & 0x1f) + (*puVar10 & 0x1f)) * 4);
              *puVar10 = (ushort)(*(int *)(&DAT_0045092c +
                                          ((CONCAT22((short)uVar3,uVar2) >> 0xb) +
                                          (uint)(*puVar10 >> 0xb)) * 4) << 0xb) |
                         (ushort)(*(int *)(&DAT_0045092c +
                                          (((*puVar10 & 0x7c0) >> 6) + ((uVar2 & 0x7c0) >> 6)) * 4)
                                 << 6) | (ushort)uVar6;
              puVar10 = puVar10 + 1;
            }
            local_10 = local_10 + local_98 * 2;
            local_c = local_c + *(int *)(local_20 + 0x5a0);
            local_8 = local_8 + -1;
            iVar7 = local_28;
          } while (local_8 != 0);
        }
        local_18 = local_98 * 2;
      }
      if (param_1 != *(int **)(*(int *)(DAT_00451d10 + 0x120) + 0x1c)) {
        (**(code **)(*param_1 + 0x80))(param_1,0);
      }
    }
    else {
      do {
        iVar5 = (**(code **)(*param_1 + 100))(param_1,0,local_a8,0x800,0);
        if (iVar5 == 0) goto LAB_00416133;
      } while ((iVar5 != -0x7789fe52) && (iVar5 == -0x7789fde4));
    }
  }
  return;
}


