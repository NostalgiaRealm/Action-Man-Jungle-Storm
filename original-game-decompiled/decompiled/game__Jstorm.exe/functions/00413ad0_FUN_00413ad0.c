
/* ==== FUN_00413ad0 @ 00413ad0 ==== 
 * signature: undefined __thiscall FUN_00413ad0(void * this, int * param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, char param_11)
 * body: 00413ad0-004140b3
 */

void __thiscall
FUN_00413ad0(void *this,int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,char param_11)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 local_7c [4];
  int local_6c;
  int local_58;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  
  if (param_11 == '\0') {
    if (*(int *)((int)this + 0x51c) == 0) {
      iVar12 = *(int *)((int)this + 0x5b4) + 1;
      *(int *)((int)this + 0x5b4) = iVar12;
      if ((*(int *)((int)this + 0x5ac) != 0) && (*(int *)((int)this + 0x5ac) <= iVar12)) {
        piVar2 = FUN_0040ea80(&DAT_00452268,*(undefined4 *)((int)this + 0x5a0),
                              *(undefined4 *)((int)this + 0x5a4));
        *(int **)((int)this + 0x51c) = piVar2;
        if (piVar2 != (int *)0x0) {
          FUN_00413ad0(this,piVar2,0,0,*(int *)((int)this + 0x5a0),*(int *)((int)this + 0x5a4),0,0,
                       *(int *)((int)this + 0x5a0),*(int *)((int)this + 0x5a4),param_10,'\x01');
          *(undefined1 *)((int)this + 0x59c) = 0;
          if ((char)param_10 != '\0') {
            *(undefined1 *)((int)this + 0x59c) = 1;
          }
        }
      }
      if (*(int *)((int)this + 0x51c) == 0) goto LAB_00413c70;
    }
    if (*(char *)((int)this + 0x59c) == '\0') {
LAB_00413bbf:
      if ((char)param_10 != '\0') goto LAB_00413c70;
    }
    else if ((char)param_10 == '\0') {
      if (*(char *)((int)this + 0x59c) != '\0') goto LAB_00413c70;
      goto LAB_00413bbf;
    }
    *(undefined4 *)((int)this + 0x5b0) = *(undefined4 *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94);
    (**(code **)(*param_1 + 0x80))(param_1,0);
    iVar12 = (**(code **)(*param_1 + 0x1c))
                       (param_1,param_4,param_5,*(undefined4 *)((int)this + 0x51c),&stack0x00000000,
                        0x10);
    if (iVar12 != 0) {
      FUN_004140c0(param_1,param_4,param_5,*(int **)((int)this + 0x51c),iStack_18,iStack_14,
                   iStack_10,iStack_c);
      return;
    }
  }
  else {
LAB_00413c70:
    iVar12 = param_5 - param_3;
    *(undefined4 *)((int)this + 0x5b0) = 0;
    uVar10 = param_4 - param_2;
    puVar3 = local_7c;
    for (iVar5 = 0x1f; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    local_7c[0] = 0x7c;
    if ((param_1 == *(int **)(*(int *)(DAT_00451d10 + 0x120) + 0x1c)) &&
       (puVar3 = FUN_00439800(*(int *)(DAT_00451d10 + 0x120)), puVar3 != (undefined4 *)0x0)) {
      puVar13 = local_7c;
      for (iVar5 = 0x1f; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar13 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar13 = puVar13 + 1;
      }
LAB_00413cf4:
      if (*(char *)((int)this + 0x5a8) == '\b') {
        local_6c = local_6c / 2;
        local_58 = local_58 + local_6c * param_7 * 2;
        iVar5 = *(int *)(*(int *)((int)this + 0x514) + 4);
        iVar4 = *(int *)((int)this + 0x5a0) * param_3 + *(int *)((int)this + 0x510);
        if ((char)param_10 == '\0') {
          for (; iVar12 != 0; iVar12 = iVar12 + -1) {
            puVar6 = (undefined2 *)(local_58 + param_6 * 2);
            pbVar8 = (byte *)(param_2 + iVar4);
            uVar11 = uVar10;
            if (7 < (int)uVar10) {
              uVar14 = uVar10 >> 3;
              uVar11 = uVar10 + uVar14 * -8;
              puVar7 = puVar6;
              do {
                *puVar7 = *(undefined2 *)(iVar5 + (uint)*pbVar8 * 2);
                puVar7[1] = *(undefined2 *)(iVar5 + (uint)pbVar8[1] * 2);
                puVar7[2] = *(undefined2 *)(iVar5 + (uint)pbVar8[2] * 2);
                puVar7[3] = *(undefined2 *)(iVar5 + (uint)pbVar8[3] * 2);
                puVar7[4] = *(undefined2 *)(iVar5 + (uint)pbVar8[4] * 2);
                puVar7[5] = *(undefined2 *)(iVar5 + (uint)pbVar8[5] * 2);
                pbVar9 = pbVar8 + 7;
                puVar6 = puVar7 + 8;
                puVar7[6] = *(undefined2 *)(iVar5 + (uint)pbVar8[6] * 2);
                pbVar8 = pbVar8 + 8;
                uVar14 = uVar14 - 1;
                puVar7[7] = *(undefined2 *)(iVar5 + (uint)*pbVar9 * 2);
                puVar7 = puVar6;
              } while (uVar14 != 0);
            }
            if (3 < (int)uVar11) {
              uVar14 = uVar11 >> 2;
              uVar11 = uVar11 + uVar14 * -4;
              puVar7 = puVar6;
              do {
                *puVar7 = *(undefined2 *)(iVar5 + (uint)*pbVar8 * 2);
                puVar7[1] = *(undefined2 *)(iVar5 + (uint)pbVar8[1] * 2);
                pbVar9 = pbVar8 + 3;
                puVar6 = puVar7 + 4;
                puVar7[2] = *(undefined2 *)(iVar5 + (uint)pbVar8[2] * 2);
                pbVar8 = pbVar8 + 4;
                uVar14 = uVar14 - 1;
                puVar7[3] = *(undefined2 *)(iVar5 + (uint)*pbVar9 * 2);
                puVar7 = puVar6;
              } while (uVar14 != 0);
            }
            for (; uVar11 != 0; uVar11 = uVar11 - 1) {
              bVar1 = *pbVar8;
              pbVar8 = pbVar8 + 1;
              *puVar6 = *(undefined2 *)(iVar5 + (uint)bVar1 * 2);
              puVar6 = puVar6 + 1;
            }
            local_58 = local_58 + local_6c * 2;
            iVar4 = iVar4 + *(int *)((int)this + 0x5a0);
          }
        }
        else {
          for (; iVar12 != 0; iVar12 = iVar12 + -1) {
            puVar6 = (undefined2 *)(local_58 + param_6 * 2);
            pbVar8 = (byte *)(param_2 + iVar4 + uVar10);
            uVar11 = uVar10;
            if (7 < (int)uVar10) {
              uVar14 = uVar10 >> 3;
              uVar11 = uVar10 + uVar14 * -8;
              puVar7 = puVar6;
              do {
                *puVar7 = *(undefined2 *)(iVar5 + (uint)*pbVar8 * 2);
                puVar7[1] = *(undefined2 *)(iVar5 + (uint)pbVar8[-1] * 2);
                puVar7[2] = *(undefined2 *)(iVar5 + (uint)pbVar8[-2] * 2);
                puVar7[3] = *(undefined2 *)(iVar5 + (uint)pbVar8[-3] * 2);
                puVar7[4] = *(undefined2 *)(iVar5 + (uint)pbVar8[-4] * 2);
                puVar7[5] = *(undefined2 *)(iVar5 + (uint)pbVar8[-5] * 2);
                pbVar9 = pbVar8 + -7;
                puVar6 = puVar7 + 8;
                puVar7[6] = *(undefined2 *)(iVar5 + (uint)pbVar8[-6] * 2);
                pbVar8 = pbVar8 + -8;
                uVar14 = uVar14 - 1;
                puVar7[7] = *(undefined2 *)(iVar5 + (uint)*pbVar9 * 2);
                puVar7 = puVar6;
              } while (uVar14 != 0);
            }
            if (3 < (int)uVar11) {
              uVar14 = uVar11 >> 2;
              uVar11 = uVar11 + uVar14 * -4;
              puVar7 = puVar6;
              do {
                *puVar7 = *(undefined2 *)(iVar5 + (uint)*pbVar8 * 2);
                puVar7[1] = *(undefined2 *)(iVar5 + (uint)pbVar8[-1] * 2);
                pbVar9 = pbVar8 + -3;
                puVar6 = puVar7 + 4;
                puVar7[2] = *(undefined2 *)(iVar5 + (uint)pbVar8[-2] * 2);
                pbVar8 = pbVar8 + -4;
                uVar14 = uVar14 - 1;
                puVar7[3] = *(undefined2 *)(iVar5 + (uint)*pbVar9 * 2);
                puVar7 = puVar6;
              } while (uVar14 != 0);
            }
            for (; uVar11 != 0; uVar11 = uVar11 - 1) {
              bVar1 = *pbVar8;
              pbVar8 = pbVar8 + -1;
              *puVar6 = *(undefined2 *)(iVar5 + (uint)bVar1 * 2);
              puVar6 = puVar6 + 1;
            }
            local_58 = local_58 + local_6c * 2;
            iVar4 = iVar4 + *(int *)((int)this + 0x5a0);
          }
        }
      }
      if (param_1 != *(int **)(*(int *)(DAT_00451d10 + 0x120) + 0x1c)) {
        (**(code **)(*param_1 + 0x80))(param_1,0);
      }
    }
    else {
      do {
        iVar5 = (**(code **)(*param_1 + 100))(param_1,0,local_7c,0x800,0);
        if (iVar5 == 0) goto LAB_00413cf4;
      } while ((iVar5 != -0x7789fe52) && (iVar5 == -0x7789fde4));
    }
  }
  return;
}


