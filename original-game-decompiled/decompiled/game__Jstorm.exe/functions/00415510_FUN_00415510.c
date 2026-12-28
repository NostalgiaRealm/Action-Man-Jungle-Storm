
/* ==== FUN_00415510 @ 00415510 ==== 
 * signature: undefined __thiscall FUN_00415510(void * this, int * param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, undefined4 param_8, undefined4 param_9, char param_10)
 * body: 00415510-004160a4
 */

void __thiscall
FUN_00415510(void *this,int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7,undefined4 param_8,undefined4 param_9,char param_10)

{
  uint uVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  int local_a0;
  int local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  undefined4 local_7c [4];
  int local_6c;
  int local_58;
  
  uVar1 = param_4 - param_2;
  puVar2 = local_7c;
  for (iVar5 = 0x1f; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  iVar5 = *(int *)((int)this + 0x518);
  iVar10 = param_5 - param_3;
  local_7c[0] = 0x7c;
  if ((iVar5 != 0) &&
     ((((*(byte **)(iVar5 + 0x40) == (byte *)0x0 || ((**(byte **)(iVar5 + 0x40) & 1) != 1)) &&
       (iVar5 != 0)) && (iVar5 = *(int *)(iVar5 + 0x44), iVar5 != 0)))) {
    if ((param_1 == *(int **)(*(int *)(DAT_00451d10 + 0x120) + 0x1c)) &&
       (puVar2 = FUN_00439800(*(int *)(DAT_00451d10 + 0x120)), puVar2 != (undefined4 *)0x0)) {
      puVar15 = local_7c;
      for (iVar6 = 0x1f; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar15 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar15 = puVar15 + 1;
      }
LAB_004155ce:
      if (*(char *)((int)this + 0x5a8) == '\b') {
        local_6c = local_6c / 2;
        local_9c = local_58 + param_7 * local_6c * 2;
        iVar13 = *(int *)((int)this + 0x5a0);
        iVar6 = *(int *)(*(int *)((int)this + 0x514) + 4);
        local_a0 = iVar13 * param_3 + *(int *)((int)this + 0x510);
        puVar4 = (ushort *)(iVar5 + param_3 * 4);
        if ((**(byte **)(*(int *)((int)this + 0x518) + 0x40) & 8) == 8) {
          if (param_10 == '\0') {
            for (; iVar10 != 0; iVar10 = iVar10 + -1) {
              puVar3 = puVar4 + 1;
              puVar8 = (ushort *)(local_9c + param_6 * 2);
              pbVar9 = (byte *)(param_2 + local_a0);
              uVar12 = (uint)*puVar4;
              puVar4 = puVar4 + 2;
              iVar5 = *puVar3 + uVar12;
              if (((iVar5 != 0) && ((int)uVar12 <= param_4)) && (param_2 <= iVar5)) {
                uVar11 = uVar1;
                if ((param_2 < (int)uVar12) && ((int)uVar12 < param_4)) {
                  iVar13 = uVar12 - param_2;
                  pbVar9 = pbVar9 + iVar13;
                  puVar8 = puVar8 + iVar13;
                  uVar11 = uVar1 - iVar13;
                }
                if ((iVar5 < param_4) && (param_2 < iVar5)) {
                  uVar11 = uVar11 + (iVar5 - param_4);
                }
                if (3 < (int)uVar11) {
                  local_90 = uVar11 >> 2;
                  uVar11 = uVar11 + local_90 * -4;
                  do {
                    uVar12 = (uint)*pbVar9;
                    if (uVar12 != 0) {
                      if (uVar12 == 1) {
                        *(ushort *)(iVar6 + 2) = (*puVar8 & DAT_00452474) >> 1;
                      }
                      else {
                        *puVar8 = ((*(ushort *)(iVar6 + uVar12 * 2) & DAT_00452474) >> 1) +
                                  ((*puVar8 & DAT_00452474) >> 1);
                      }
                    }
                    puVar3 = puVar8 + 1;
                    uVar12 = (uint)pbVar9[1];
                    if (uVar12 != 0) {
                      if (uVar12 == 1) {
                        *(ushort *)(iVar6 + 2) = (*puVar3 & DAT_00452474) >> 1;
                      }
                      else {
                        *puVar3 = ((*(ushort *)(iVar6 + uVar12 * 2) & DAT_00452474) >> 1) +
                                  ((*puVar3 & DAT_00452474) >> 1);
                      }
                    }
                    puVar3 = puVar8 + 2;
                    uVar12 = (uint)pbVar9[2];
                    if (uVar12 != 0) {
                      if (uVar12 == 1) {
                        *(ushort *)(iVar6 + 2) = (*puVar3 & DAT_00452474) >> 1;
                      }
                      else {
                        *puVar3 = ((*(ushort *)(iVar6 + uVar12 * 2) & DAT_00452474) >> 1) +
                                  ((*puVar3 & DAT_00452474) >> 1);
                      }
                    }
                    puVar3 = puVar8 + 3;
                    uVar12 = (uint)pbVar9[3];
                    if (uVar12 != 0) {
                      if (uVar12 == 1) {
                        *(ushort *)(iVar6 + 2) = (*puVar3 & DAT_00452474) >> 1;
                      }
                      else {
                        *puVar3 = ((*(ushort *)(iVar6 + uVar12 * 2) & DAT_00452474) >> 1) +
                                  ((*puVar3 & DAT_00452474) >> 1);
                      }
                    }
                    puVar8 = puVar8 + 4;
                    pbVar9 = pbVar9 + 4;
                    local_90 = local_90 - 1;
                  } while (local_90 != 0);
                }
                for (; uVar11 != 0; uVar11 = uVar11 - 1) {
                  uVar12 = (uint)*pbVar9;
                  if (uVar12 != 0) {
                    if (uVar12 == 1) {
                      *(ushort *)(iVar6 + 2) = (*puVar8 & DAT_00452474) >> 1;
                    }
                    else {
                      *puVar8 = ((*(ushort *)(iVar6 + uVar12 * 2) & DAT_00452474) >> 1) +
                                ((*puVar8 & DAT_00452474) >> 1);
                    }
                  }
                  puVar8 = puVar8 + 1;
                  pbVar9 = pbVar9 + 1;
                }
                iVar13 = *(int *)((int)this + 0x5a0);
              }
              local_9c = local_9c + local_6c * 2;
              local_a0 = local_a0 + iVar13;
            }
          }
          else {
            iVar5 = iVar13 - param_4;
            iVar7 = iVar5 + uVar1;
            for (; iVar10 != 0; iVar10 = iVar10 + -1) {
              uVar12 = (uint)*puVar4;
              puVar8 = (ushort *)(local_9c + param_6 * 2);
              pbVar9 = (byte *)(local_a0 + iVar7);
              iVar14 = puVar4[1] + uVar12;
              puVar4 = puVar4 + 2;
              if (((iVar14 != 0) && ((int)uVar12 <= iVar7)) && (iVar5 <= iVar14)) {
                local_98 = uVar1;
                if ((iVar14 < iVar7) && (iVar5 < iVar14)) {
                  iVar14 = iVar7 - iVar14;
                  pbVar9 = pbVar9 + -iVar14;
                  local_98 = uVar1 - iVar14;
                  puVar8 = puVar8 + iVar14;
                }
                if ((iVar5 < (int)uVar12) && ((int)uVar12 < iVar7)) {
                  local_98 = local_98 + (iVar5 - uVar12);
                }
                if (3 < (int)local_98) {
                  uVar12 = local_98 >> 2;
                  local_98 = local_98 + uVar12 * -4;
                  do {
                    uVar11 = (uint)*pbVar9;
                    if (uVar11 != 0) {
                      if (uVar11 == 1) {
                        *(ushort *)(iVar6 + 2) = (*puVar8 & DAT_00452474) >> 1;
                      }
                      else {
                        *puVar8 = ((*(ushort *)(iVar6 + uVar11 * 2) & DAT_00452474) >> 1) +
                                  ((*puVar8 & DAT_00452474) >> 1);
                      }
                    }
                    puVar3 = puVar8 + 1;
                    uVar11 = (uint)pbVar9[-1];
                    if (uVar11 != 0) {
                      if (uVar11 == 1) {
                        *(ushort *)(iVar6 + 2) = (*puVar3 & DAT_00452474) >> 1;
                      }
                      else {
                        *puVar3 = ((*(ushort *)(iVar6 + uVar11 * 2) & DAT_00452474) >> 1) +
                                  ((*puVar3 & DAT_00452474) >> 1);
                      }
                    }
                    puVar3 = puVar8 + 2;
                    uVar11 = (uint)pbVar9[-2];
                    if (uVar11 != 0) {
                      if (uVar11 == 1) {
                        *(ushort *)(iVar6 + 2) = (*puVar3 & DAT_00452474) >> 1;
                      }
                      else {
                        *puVar3 = ((*(ushort *)(iVar6 + uVar11 * 2) & DAT_00452474) >> 1) +
                                  ((*puVar3 & DAT_00452474) >> 1);
                      }
                    }
                    puVar3 = puVar8 + 3;
                    uVar11 = (uint)pbVar9[-3];
                    if (uVar11 != 0) {
                      if (uVar11 == 1) {
                        *(ushort *)(iVar6 + 2) = (*puVar3 & DAT_00452474) >> 1;
                      }
                      else {
                        *puVar3 = ((*(ushort *)(iVar6 + uVar11 * 2) & DAT_00452474) >> 1) +
                                  ((*puVar3 & DAT_00452474) >> 1);
                      }
                    }
                    puVar8 = puVar8 + 4;
                    pbVar9 = pbVar9 + -4;
                    uVar12 = uVar12 - 1;
                  } while (uVar12 != 0);
                }
                for (; local_98 != 0; local_98 = local_98 - 1) {
                  uVar12 = (uint)*pbVar9;
                  if (uVar12 != 0) {
                    if (uVar12 == 1) {
                      *(ushort *)(iVar6 + 2) = (*puVar8 & DAT_00452474) >> 1;
                    }
                    else {
                      *puVar8 = ((*(ushort *)(iVar6 + uVar12 * 2) & DAT_00452474) >> 1) +
                                ((*puVar8 & DAT_00452474) >> 1);
                    }
                  }
                  puVar8 = puVar8 + 1;
                  pbVar9 = pbVar9 + -1;
                }
                iVar13 = *(int *)((int)this + 0x5a0);
              }
              local_9c = local_9c + local_6c * 2;
              local_a0 = local_a0 + iVar13;
            }
          }
        }
        else if (param_10 == '\0') {
          for (; iVar10 != 0; iVar10 = iVar10 + -1) {
            puVar8 = (ushort *)(local_9c + param_6 * 2);
            pbVar9 = (byte *)(local_a0 + param_2);
            uVar12 = (uint)*puVar4;
            puVar3 = puVar4 + 1;
            puVar4 = puVar4 + 2;
            iVar5 = *puVar3 + uVar12;
            if (((iVar5 != 0) && ((int)uVar12 <= param_4)) && (param_2 <= iVar5)) {
              uVar11 = uVar1;
              if ((param_2 < (int)uVar12) && ((int)uVar12 < param_4)) {
                iVar13 = uVar12 - param_2;
                pbVar9 = pbVar9 + iVar13;
                uVar11 = uVar1 - iVar13;
                puVar8 = puVar8 + iVar13;
              }
              if ((iVar5 < param_4) && (param_2 < iVar5)) {
                uVar11 = uVar11 + (iVar5 - param_4);
              }
              if (3 < (int)uVar11) {
                local_94 = uVar11 >> 2;
                uVar11 = uVar11 + local_94 * -4;
                do {
                  if (*pbVar9 != 0) {
                    *puVar8 = ((*(ushort *)(iVar6 + (uint)*pbVar9 * 2) & DAT_00452474) >> 1) +
                              ((*puVar8 & DAT_00452474) >> 1);
                  }
                  if (pbVar9[1] != 0) {
                    puVar8[1] = ((*(ushort *)(iVar6 + (uint)pbVar9[1] * 2) & DAT_00452474) >> 1) +
                                ((puVar8[1] & DAT_00452474) >> 1);
                  }
                  if (pbVar9[2] != 0) {
                    puVar8[2] = ((*(ushort *)(iVar6 + (uint)pbVar9[2] * 2) & DAT_00452474) >> 1) +
                                ((puVar8[2] & DAT_00452474) >> 1);
                  }
                  if (pbVar9[3] != 0) {
                    puVar8[3] = ((*(ushort *)(iVar6 + (uint)pbVar9[3] * 2) & DAT_00452474) >> 1) +
                                ((puVar8[3] & DAT_00452474) >> 1);
                  }
                  puVar8 = puVar8 + 4;
                  pbVar9 = pbVar9 + 4;
                  local_94 = local_94 - 1;
                } while (local_94 != 0);
              }
              for (; uVar11 != 0; uVar11 = uVar11 - 1) {
                if (*pbVar9 != 0) {
                  *puVar8 = ((*(ushort *)(iVar6 + (uint)*pbVar9 * 2) & DAT_00452474) >> 1) +
                            ((*puVar8 & DAT_00452474) >> 1);
                }
                puVar8 = puVar8 + 1;
                pbVar9 = pbVar9 + 1;
              }
              iVar13 = *(int *)((int)this + 0x5a0);
            }
            local_9c = local_9c + local_6c * 2;
            local_a0 = local_a0 + iVar13;
          }
        }
        else {
          iVar5 = iVar13 - param_4;
          iVar7 = iVar5 + uVar1;
          for (; iVar10 != 0; iVar10 = iVar10 + -1) {
            uVar12 = (uint)*puVar4;
            puVar8 = (ushort *)(local_9c + param_6 * 2);
            pbVar9 = (byte *)(local_a0 + iVar7);
            puVar3 = puVar4 + 1;
            puVar4 = puVar4 + 2;
            iVar14 = *puVar3 + uVar12;
            if (((iVar14 != 0) && ((int)uVar12 <= iVar7)) && (iVar5 <= iVar14)) {
              uVar11 = uVar1;
              if ((iVar14 < iVar7) && (iVar5 < iVar14)) {
                iVar14 = iVar7 - iVar14;
                pbVar9 = pbVar9 + -iVar14;
                puVar8 = puVar8 + iVar14;
                uVar11 = uVar1 - iVar14;
              }
              if ((iVar5 < (int)uVar12) && ((int)uVar12 < iVar7)) {
                uVar11 = uVar11 + (iVar5 - uVar12);
              }
              if (3 < (int)uVar11) {
                local_98 = uVar11 >> 2;
                uVar11 = uVar11 + local_98 * -4;
                do {
                  if (*pbVar9 != 0) {
                    *puVar8 = ((*(ushort *)(iVar6 + (uint)*pbVar9 * 2) & DAT_00452474) >> 1) +
                              ((*puVar8 & DAT_00452474) >> 1);
                  }
                  if (pbVar9[-1] != 0) {
                    puVar8[1] = ((*(ushort *)(iVar6 + (uint)pbVar9[-1] * 2) & DAT_00452474) >> 1) +
                                ((puVar8[1] & DAT_00452474) >> 1);
                  }
                  if (pbVar9[-2] != 0) {
                    puVar8[2] = ((*(ushort *)(iVar6 + (uint)pbVar9[-2] * 2) & DAT_00452474) >> 1) +
                                ((puVar8[2] & DAT_00452474) >> 1);
                  }
                  if (pbVar9[-3] != 0) {
                    puVar8[3] = ((*(ushort *)(iVar6 + (uint)pbVar9[-3] * 2) & DAT_00452474) >> 1) +
                                ((puVar8[3] & DAT_00452474) >> 1);
                  }
                  puVar8 = puVar8 + 4;
                  pbVar9 = pbVar9 + -4;
                  local_98 = local_98 - 1;
                } while (local_98 != 0);
              }
              for (; uVar11 != 0; uVar11 = uVar11 - 1) {
                if (*pbVar9 != 0) {
                  *puVar8 = ((*(ushort *)(iVar6 + (uint)*pbVar9 * 2) & DAT_00452474) >> 1) +
                            ((*puVar8 & DAT_00452474) >> 1);
                }
                puVar8 = puVar8 + 1;
                pbVar9 = pbVar9 + -1;
              }
              iVar13 = *(int *)((int)this + 0x5a0);
            }
            local_9c = local_9c + local_6c * 2;
            local_a0 = local_a0 + iVar13;
          }
        }
      }
      if (param_1 != *(int **)(*(int *)(DAT_00451d10 + 0x120) + 0x1c)) {
        (**(code **)(*param_1 + 0x80))(param_1,0);
      }
    }
    else {
      do {
        iVar6 = (**(code **)(*param_1 + 100))(param_1,0,local_7c,0x800,0);
        if (iVar6 == 0) goto LAB_004155ce;
      } while ((iVar6 != -0x7789fe52) && (iVar6 == -0x7789fde4));
    }
  }
  return;
}


