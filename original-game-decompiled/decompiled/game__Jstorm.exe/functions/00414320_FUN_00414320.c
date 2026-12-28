
/* ==== FUN_00414320 @ 00414320 ==== 
 * signature: undefined __thiscall FUN_00414320(void * this, int * param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, char param_10, char param_11, char param_12)
 * body: 00414320-00415508
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_00414320(void *this,int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8,int param_9,char param_10,char param_11,char param_12)

{
  byte bVar1;
  ushort *puVar2;
  ushort uVar3;
  ushort uVar4;
  undefined4 *puVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  ushort *puVar11;
  ushort *puVar12;
  ushort *puVar13;
  uint uVar14;
  int iVar15;
  undefined4 *puVar16;
  ushort *puVar17;
  byte *pbVar18;
  bool bVar19;
  undefined4 local_a4 [4];
  int local_94;
  int local_80;
  void *local_28;
  ushort *local_24;
  uint local_20;
  int local_1c;
  ushort *local_18;
  ushort *local_14;
  ushort *local_10;
  ushort *local_c;
  int local_8;
  
  local_10 = (ushort *)(param_5 - param_3);
  uVar14 = param_4 - param_2;
  if (uVar14 != param_8 - param_6) {
    return;
  }
  if (local_10 != (ushort *)(param_9 - param_7)) {
    return;
  }
  puVar5 = local_a4;
  local_28 = this;
  local_20 = uVar14;
  for (iVar8 = 0x1f; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  local_a4[0] = 0x7c;
  if (*(int *)((int)this + 0x518) == 0) {
    FUN_004128f0((int)this);
  }
  iVar8 = *(int *)((int)this + 0x518);
  if (iVar8 != 0) {
    if ((*(byte **)(iVar8 + 0x40) != (byte *)0x0) && ((**(byte **)(iVar8 + 0x40) & 1) == 1)) {
      return;
    }
    if (iVar8 != 0) goto LAB_004143be;
  }
  FUN_004128f0((int)this);
LAB_004143be:
  if ((*(int *)((int)this + 0x518) != 0) &&
     (local_14 = *(ushort **)(*(int *)((int)this + 0x518) + 0x44), local_14 != (ushort *)0x0)) {
    if ((param_1 == *(int **)(*(int *)(DAT_00451d10 + 0x120) + 0x1c)) &&
       (puVar5 = FUN_00439800(*(int *)(DAT_00451d10 + 0x120)), puVar5 != (undefined4 *)0x0)) {
      puVar16 = local_a4;
      for (iVar8 = 0x1f; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar16 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar16 = puVar16 + 1;
      }
LAB_0041440e:
      if (*(char *)((int)local_28 + 0x5a8) == '\b') {
        local_1c = local_94 / 2;
        local_8 = local_80 + local_1c * param_7 * 2;
        local_24 = *(ushort **)((int)local_28 + 0x5a0);
        iVar8 = (int)local_24 * param_3 + *(int *)((int)local_28 + 0x510);
        puVar2 = *(ushort **)(*(int *)((int)local_28 + 0x514) + 4);
        puVar17 = (ushort *)((int)local_14 + param_3 * 4);
        _param_12 = uVar14;
        local_18 = puVar2;
        local_c = (ushort *)iVar8;
        if (param_10 == '\0') {
          if (param_11 == '\0') {
            if (param_12 == '\0') {
              if (local_10 != (ushort *)0x0) {
                local_14 = local_10;
                do {
                  _param_11 = (ushort *)(local_8 + param_6 * 2);
                  puVar13 = puVar17 + 2;
                  local_10 = (ushort *)((int)local_c + param_2);
                  uVar9 = (uint)*puVar17;
                  iVar8 = puVar17[1] + uVar9;
                  if (((iVar8 != 0) && ((int)uVar9 <= param_4)) && (param_2 <= iVar8)) {
                    _param_12 = uVar14;
                    if ((param_2 < (int)uVar9) && ((int)uVar9 < param_4)) {
                      iVar10 = uVar9 - param_2;
                      local_10 = (ushort *)((int)local_10 + iVar10);
                      _param_12 = uVar14 - iVar10;
                      _param_11 = _param_11 + iVar10;
                    }
                    if ((iVar8 < param_4) && (param_2 < iVar8)) {
                      _param_12 = _param_12 + (iVar8 - param_4);
                    }
                    puVar17 = local_10;
                    for (uVar14 = _param_12 >> 3; uVar14 != 0; uVar14 = uVar14 - 1) {
                      uVar3 = *puVar17;
                      *puVar2 = *_param_11;
                      *_param_11 = puVar2[(byte)uVar3];
                      bVar1 = *(byte *)((int)puVar17 + 1);
                      *puVar2 = _param_11[1];
                      _param_11[1] = puVar2[bVar1];
                      uVar3 = puVar17[1];
                      *puVar2 = _param_11[2];
                      _param_11[2] = puVar2[(byte)uVar3];
                      bVar1 = *(byte *)((int)puVar17 + 3);
                      *puVar2 = _param_11[3];
                      _param_11[3] = puVar2[bVar1];
                      uVar3 = puVar17[2];
                      *puVar2 = _param_11[4];
                      _param_11[4] = puVar2[(byte)uVar3];
                      bVar1 = *(byte *)((int)puVar17 + 5);
                      *puVar2 = _param_11[5];
                      _param_11[5] = puVar2[bVar1];
                      uVar3 = puVar17[3];
                      *puVar2 = _param_11[6];
                      _param_11[6] = puVar2[(byte)uVar3];
                      bVar1 = *(byte *)((int)puVar17 + 7);
                      puVar17 = puVar17 + 4;
                      *puVar2 = _param_11[7];
                      _param_11[7] = puVar2[bVar1];
                      _param_11 = _param_11 + 8;
                    }
                    for (_param_12 = _param_12 & 7; _param_12 != 0; _param_12 = _param_12 - 1) {
                      uVar3 = *puVar17;
                      puVar17 = (ushort *)((int)puVar17 + 1);
                      *puVar2 = *_param_11;
                      *_param_11 = puVar2[(byte)uVar3];
                      _param_11 = _param_11 + 1;
                    }
                    local_24 = *(ushort **)((int)local_28 + 0x5a0);
                    uVar14 = local_20;
                  }
                  local_c = (ushort *)((int)local_c + (int)local_24);
                  local_8 = local_8 + local_1c * 2;
                  local_14 = (ushort *)((int)local_14 + -1);
                  puVar17 = puVar13;
                } while (local_14 != (ushort *)0x0);
                local_14 = (ushort *)0x0;
                local_24 = puVar13;
              }
            }
            else {
              iVar10 = (int)local_24 - param_4;
              iVar6 = iVar10 + uVar14;
              if (local_10 != (ushort *)0x0) {
                local_c = local_10;
                do {
                  puVar12 = puVar17 + 1;
                  puVar13 = (ushort *)(local_8 + param_6 * 2);
                  local_10 = (ushort *)(iVar6 + iVar8);
                  local_14 = (ushort *)(uint)*puVar17;
                  puVar17 = puVar17 + 2;
                  iVar15 = (uint)*puVar12 + (int)local_14;
                  if (((iVar15 != 0) && ((int)local_14 <= iVar6)) && (iVar10 <= iVar15)) {
                    if ((iVar15 < iVar6) && (iVar10 < iVar15)) {
                      iVar15 = iVar6 - iVar15;
                      local_10 = (ushort *)((int)local_10 - iVar15);
                      _param_12 = local_20 - iVar15;
                      puVar13 = puVar13 + iVar15;
                    }
                    if ((iVar10 < (int)local_14) && ((int)local_14 < iVar6)) {
                      _param_12 = _param_12 + (iVar10 - (int)local_14);
                    }
                    puVar12 = local_10;
                    if (3 < (int)_param_12) {
                      _param_10 = _param_12 >> 2;
                      _param_12 = _param_12 + _param_10 * -4;
                      puVar11 = puVar13;
                      do {
                        *puVar2 = *puVar11;
                        *puVar11 = puVar2[(byte)*local_10];
                        *puVar2 = puVar11[1];
                        puVar11[1] = puVar2[*(byte *)((int)local_10 + -1)];
                        *puVar2 = puVar11[2];
                        pbVar7 = (byte *)((int)local_10 + -3);
                        puVar13 = puVar11 + 4;
                        puVar11[2] = puVar2[(byte)local_10[-1]];
                        *puVar2 = puVar11[3];
                        local_10 = local_10 + -2;
                        puVar11[3] = puVar2[*pbVar7];
                        _param_10 = _param_10 - 1;
                        puVar11 = puVar13;
                        puVar12 = local_10;
                      } while (_param_10 != 0);
                    }
                    for (; _param_12 != 0; _param_12 = _param_12 - 1) {
                      *puVar2 = *puVar13;
                      *puVar13 = puVar2[(byte)*puVar12];
                      puVar13 = puVar13 + 1;
                      puVar12 = (ushort *)((int)puVar12 + -1);
                    }
                    local_24 = *(ushort **)((int)local_28 + 0x5a0);
                  }
                  local_8 = local_8 + local_1c * 2;
                  iVar8 = iVar8 + (int)local_24;
                  local_c = (ushort *)((int)local_c + -1);
                  _param_12 = local_20;
                } while (local_c != (ushort *)0x0);
                local_c = (ushort *)0;
              }
            }
          }
          else if (param_12 == '\0') {
            if (local_10 != (ushort *)0x0) {
              local_18 = local_10;
              do {
                puVar12 = puVar17 + 1;
                puVar13 = (ushort *)(local_8 + param_6 * 2);
                pbVar7 = (byte *)(iVar8 + param_2);
                local_14 = (ushort *)(uint)*puVar17;
                puVar17 = puVar17 + 2;
                iVar10 = (uint)*puVar12 + (int)local_14;
                if (((iVar10 != 0) && ((int)local_14 <= param_4)) && (param_2 <= iVar10)) {
                  if ((param_2 < (int)local_14) && ((int)local_14 < param_4)) {
                    iVar6 = (int)local_14 - param_2;
                    pbVar7 = pbVar7 + iVar6;
                    _param_12 = local_20 - iVar6;
                    puVar13 = puVar13 + iVar6;
                  }
                  if ((iVar10 < param_4) && (param_2 < iVar10)) {
                    _param_12 = _param_12 + (iVar10 - param_4);
                  }
                  if (3 < (int)_param_12) {
                    _param_11 = (ushort *)(_param_12 >> 2);
                    _param_12 = _param_12 + (int)_param_11 * -4;
                    puVar12 = puVar13;
                    do {
                      *puVar2 = *puVar12;
                      puVar13 = puVar12 + 4;
                      puVar2[2] = *puVar12 * 2 & (ushort)_DAT_00452474 | *puVar12;
                      *puVar12 = puVar2[*pbVar7];
                      *puVar2 = puVar12[1];
                      puVar2[2] = puVar12[1] * 2 & (ushort)_DAT_00452474 | puVar12[1];
                      puVar12[1] = puVar2[pbVar7[1]];
                      *puVar2 = puVar12[2];
                      puVar2[2] = puVar12[2] * 2 & (ushort)_DAT_00452474 | puVar12[2];
                      pbVar18 = pbVar7 + 3;
                      puVar12[2] = puVar2[pbVar7[2]];
                      *puVar2 = puVar12[3];
                      puVar2[2] = puVar12[3] * 2 & (ushort)_DAT_00452474 | puVar12[3];
                      pbVar7 = pbVar7 + 4;
                      puVar12[3] = puVar2[*pbVar18];
                      _param_11 = (ushort *)((int)_param_11 - 1);
                      puVar12 = puVar13;
                    } while (_param_11 != (ushort *)0x0);
                  }
                  for (; _param_12 != 0; _param_12 = _param_12 - 1) {
                    *puVar2 = *puVar13;
                    puVar2[2] = *puVar13 * 2 & (ushort)_DAT_00452474 | *puVar13;
                    bVar1 = *pbVar7;
                    pbVar7 = pbVar7 + 1;
                    *puVar13 = puVar2[bVar1];
                    puVar13 = puVar13 + 1;
                  }
                  local_24 = *(ushort **)((int)local_28 + 0x5a0);
                }
                local_8 = local_8 + local_1c * 2;
                iVar8 = iVar8 + (int)local_24;
                local_18 = (ushort *)((int)local_18 + -1);
                _param_12 = local_20;
              } while (local_18 != (ushort *)0x0);
              local_18 = (ushort *)0x0;
              local_c = (ushort *)iVar8;
            }
          }
          else {
            iVar10 = (int)local_24 - param_4;
            iVar6 = iVar10 + uVar14;
            if (local_10 != (ushort *)0x0) {
              local_18 = local_10;
              do {
                puVar12 = puVar17 + 1;
                puVar13 = (ushort *)(local_8 + param_6 * 2);
                pbVar7 = (byte *)(iVar8 + iVar6);
                local_14 = (ushort *)(uint)*puVar17;
                puVar17 = puVar17 + 2;
                iVar15 = (uint)*puVar12 + (int)local_14;
                if (((iVar15 != 0) && ((int)local_14 <= iVar6)) && (iVar10 <= iVar15)) {
                  if ((iVar15 < iVar6) && (iVar10 < iVar15)) {
                    iVar15 = iVar6 - iVar15;
                    pbVar7 = pbVar7 + -iVar15;
                    _param_12 = local_20 - iVar15;
                    puVar13 = puVar13 + iVar15;
                  }
                  if ((iVar10 < (int)local_14) && ((int)local_14 < iVar6)) {
                    _param_12 = _param_12 + (iVar10 - (int)local_14);
                  }
                  if (3 < (int)_param_12) {
                    _param_10 = _param_12 >> 2;
                    _param_12 = _param_12 + _param_10 * -4;
                    puVar12 = puVar13;
                    do {
                      *puVar2 = *puVar12;
                      puVar13 = puVar12 + 4;
                      puVar2[2] = *puVar12 * 2 & (ushort)_DAT_00452474 | *puVar12;
                      *puVar12 = puVar2[*pbVar7];
                      *puVar2 = puVar12[1];
                      puVar2[2] = puVar12[1] * 2 & (ushort)_DAT_00452474 | puVar12[1];
                      puVar12[1] = puVar2[pbVar7[-1]];
                      *puVar2 = puVar12[2];
                      puVar2[2] = puVar12[2] * 2 & (ushort)_DAT_00452474 | puVar12[2];
                      pbVar18 = pbVar7 + -3;
                      puVar12[2] = puVar2[pbVar7[-2]];
                      *puVar2 = puVar12[3];
                      puVar2[2] = puVar12[3] * 2 & (ushort)_DAT_00452474 | puVar12[3];
                      pbVar7 = pbVar7 + -4;
                      puVar12[3] = puVar2[*pbVar18];
                      _param_10 = _param_10 - 1;
                      puVar12 = puVar13;
                    } while (_param_10 != 0);
                  }
                  for (; _param_12 != 0; _param_12 = _param_12 - 1) {
                    *puVar2 = *puVar13;
                    puVar2[2] = *puVar13 * 2 & (ushort)_DAT_00452474 | *puVar13;
                    bVar1 = *pbVar7;
                    pbVar7 = pbVar7 + -1;
                    *puVar13 = puVar2[bVar1];
                    puVar13 = puVar13 + 1;
                  }
                  local_24 = *(ushort **)((int)local_28 + 0x5a0);
                }
                local_8 = local_8 + local_1c * 2;
                iVar8 = iVar8 + (int)local_24;
                local_18 = (ushort *)((int)local_18 + -1);
                _param_12 = local_20;
              } while (local_18 != (ushort *)0x0);
              local_18 = (ushort *)0x0;
              local_c = (ushort *)iVar8;
            }
          }
        }
        else if (param_11 == '\0') {
          if (param_12 == '\0') {
            if (local_10 != (ushort *)0x0) {
              local_14 = local_10;
              do {
                _param_11 = (ushort *)(local_8 + param_6 * 2);
                puVar13 = puVar17 + 2;
                local_10 = (ushort *)((int)local_c + param_2);
                uVar9 = (uint)*puVar17;
                iVar8 = puVar17[1] + uVar9;
                if (((iVar8 != 0) && ((int)uVar9 <= param_4)) && (param_2 <= iVar8)) {
                  _param_12 = uVar14;
                  if ((param_2 < (int)uVar9) && ((int)uVar9 < param_4)) {
                    iVar10 = uVar9 - param_2;
                    local_10 = (ushort *)((int)local_10 + iVar10);
                    _param_12 = uVar14 - iVar10;
                    _param_11 = _param_11 + iVar10;
                  }
                  if ((iVar8 < param_4) && (param_2 < iVar8)) {
                    _param_12 = _param_12 + (iVar8 - param_4);
                  }
                  puVar17 = local_10;
                  for (uVar14 = _param_12 >> 3; uVar14 != 0; uVar14 = uVar14 - 1) {
                    uVar3 = *_param_11;
                    uVar4 = *puVar17;
                    *puVar2 = uVar3;
                    puVar2[1] = (ushort)((uVar3 & _DAT_00452474) >> 1);
                    *_param_11 = puVar2[(byte)uVar4];
                    uVar3 = _param_11[1];
                    bVar1 = *(byte *)((int)puVar17 + 1);
                    *puVar2 = uVar3;
                    puVar2[1] = (ushort)((uVar3 & _DAT_00452474) >> 1);
                    _param_11[1] = puVar2[bVar1];
                    uVar3 = _param_11[2];
                    uVar4 = puVar17[1];
                    *puVar2 = uVar3;
                    puVar2[1] = (ushort)((uVar3 & _DAT_00452474) >> 1);
                    _param_11[2] = puVar2[(byte)uVar4];
                    uVar3 = _param_11[3];
                    bVar1 = *(byte *)((int)puVar17 + 3);
                    *puVar2 = uVar3;
                    puVar2[1] = (ushort)((uVar3 & _DAT_00452474) >> 1);
                    _param_11[3] = puVar2[bVar1];
                    uVar3 = _param_11[4];
                    uVar4 = puVar17[2];
                    *puVar2 = uVar3;
                    puVar2[1] = (ushort)((uVar3 & _DAT_00452474) >> 1);
                    _param_11[4] = puVar2[(byte)uVar4];
                    uVar3 = _param_11[5];
                    bVar1 = *(byte *)((int)puVar17 + 5);
                    *puVar2 = uVar3;
                    puVar2[1] = (ushort)((uVar3 & _DAT_00452474) >> 1);
                    _param_11[5] = puVar2[bVar1];
                    uVar3 = _param_11[6];
                    uVar4 = puVar17[3];
                    *puVar2 = uVar3;
                    puVar2[1] = (ushort)((uVar3 & _DAT_00452474) >> 1);
                    _param_11[6] = puVar2[(byte)uVar4];
                    uVar3 = _param_11[7];
                    bVar1 = *(byte *)((int)puVar17 + 7);
                    puVar17 = puVar17 + 4;
                    *puVar2 = uVar3;
                    puVar2[1] = (ushort)((uVar3 & _DAT_00452474) >> 1);
                    _param_11[7] = puVar2[bVar1];
                    _param_11 = _param_11 + 8;
                  }
                  for (_param_12 = _param_12 & 7; _param_12 != 0; _param_12 = _param_12 - 1) {
                    uVar3 = *_param_11;
                    uVar4 = *puVar17;
                    puVar17 = (ushort *)((int)puVar17 + 1);
                    *puVar2 = uVar3;
                    puVar2[1] = (ushort)((uVar3 & _DAT_00452474) >> 1);
                    *_param_11 = puVar2[(byte)uVar4];
                    _param_11 = _param_11 + 1;
                  }
                  local_24 = *(ushort **)((int)local_28 + 0x5a0);
                  uVar14 = local_20;
                }
                local_c = (ushort *)((int)local_c + (int)local_24);
                local_8 = local_8 + local_1c * 2;
                local_14 = (ushort *)((int)local_14 + -1);
                puVar17 = puVar13;
              } while (local_14 != (ushort *)0x0);
              local_14 = (ushort *)0x0;
              local_24 = puVar13;
            }
          }
          else {
            iVar10 = (int)local_24 - param_4;
            iVar6 = iVar10 + uVar14;
            if (local_10 != (ushort *)0x0) {
              local_18 = local_10;
              do {
                puVar12 = puVar17 + 1;
                puVar13 = (ushort *)(local_8 + param_6 * 2);
                pbVar7 = (byte *)(iVar8 + iVar6);
                local_14 = (ushort *)(uint)*puVar17;
                puVar17 = puVar17 + 2;
                iVar15 = (uint)*puVar12 + (int)local_14;
                if (((iVar15 != 0) && ((int)local_14 <= iVar6)) && (iVar10 <= iVar15)) {
                  if ((iVar15 < iVar6) && (iVar10 < iVar15)) {
                    iVar15 = iVar6 - iVar15;
                    pbVar7 = pbVar7 + -iVar15;
                    _param_12 = local_20 - iVar15;
                    puVar13 = puVar13 + iVar15;
                  }
                  if ((iVar10 < (int)local_14) && ((int)local_14 < iVar6)) {
                    _param_12 = _param_12 + (iVar10 - (int)local_14);
                  }
                  if (3 < (int)_param_12) {
                    _param_10 = _param_12 >> 2;
                    _param_12 = _param_12 + _param_10 * -4;
                    puVar12 = puVar13;
                    do {
                      *puVar2 = *puVar12;
                      puVar2[1] = (*puVar12 & DAT_00452474) >> 1;
                      puVar13 = puVar12 + 4;
                      *puVar12 = puVar2[*pbVar7];
                      *puVar2 = puVar12[1];
                      puVar2[1] = (puVar12[1] & DAT_00452474) >> 1;
                      puVar12[1] = puVar2[pbVar7[-1]];
                      *puVar2 = puVar12[2];
                      puVar2[1] = (puVar12[2] & DAT_00452474) >> 1;
                      pbVar18 = pbVar7 + -3;
                      puVar12[2] = puVar2[pbVar7[-2]];
                      *puVar2 = puVar12[3];
                      puVar2[1] = (puVar12[3] & DAT_00452474) >> 1;
                      pbVar7 = pbVar7 + -4;
                      puVar12[3] = puVar2[*pbVar18];
                      _param_10 = _param_10 - 1;
                      puVar12 = puVar13;
                    } while (_param_10 != 0);
                  }
                  for (; _param_12 != 0; _param_12 = _param_12 - 1) {
                    *puVar2 = *puVar13;
                    puVar2[1] = (*puVar13 & DAT_00452474) >> 1;
                    bVar1 = *pbVar7;
                    pbVar7 = pbVar7 + -1;
                    *puVar13 = puVar2[bVar1];
                    puVar13 = puVar13 + 1;
                  }
                  local_24 = *(ushort **)((int)local_28 + 0x5a0);
                }
                local_8 = local_8 + local_1c * 2;
                iVar8 = iVar8 + (int)local_24;
                local_18 = (ushort *)((int)local_18 + -1);
                _param_12 = local_20;
              } while (local_18 != (ushort *)0x0);
              local_18 = (ushort *)0x0;
              local_c = (ushort *)iVar8;
            }
          }
        }
        else if (param_12 == '\0') {
          if (local_10 != (ushort *)0x0) {
            local_18 = local_10;
            do {
              puVar12 = puVar17 + 1;
              puVar13 = (ushort *)(local_8 + param_6 * 2);
              pbVar7 = (byte *)(iVar8 + param_2);
              local_14 = (ushort *)(uint)*puVar17;
              puVar17 = puVar17 + 2;
              iVar10 = (uint)*puVar12 + (int)local_14;
              if (((iVar10 != 0) && ((int)local_14 <= param_4)) && (param_2 <= iVar10)) {
                if ((param_2 < (int)local_14) && ((int)local_14 < param_4)) {
                  iVar6 = (int)local_14 - param_2;
                  pbVar7 = pbVar7 + iVar6;
                  _param_12 = local_20 - iVar6;
                  puVar13 = puVar13 + iVar6;
                }
                if ((iVar10 < param_4) && (param_2 < iVar10)) {
                  _param_12 = _param_12 + (iVar10 - param_4);
                }
                if (3 < (int)_param_12) {
                  _param_11 = (ushort *)(_param_12 >> 2);
                  _param_12 = _param_12 + (int)_param_11 * -4;
                  puVar12 = puVar13;
                  do {
                    *puVar2 = *puVar12;
                    puVar2[1] = (*puVar12 & DAT_00452474) >> 1;
                    puVar13 = puVar12 + 4;
                    puVar2[2] = *puVar12 * 2 & (ushort)_DAT_00452474 | *puVar12;
                    *puVar12 = puVar2[*pbVar7];
                    *puVar2 = puVar12[1];
                    puVar2[1] = (puVar12[1] & DAT_00452474) >> 1;
                    puVar2[2] = puVar12[1] * 2 & (ushort)_DAT_00452474 | puVar12[1];
                    puVar12[1] = puVar2[pbVar7[1]];
                    *puVar2 = puVar12[2];
                    puVar2[1] = (puVar12[2] & DAT_00452474) >> 1;
                    puVar2[2] = puVar12[2] * 2 & (ushort)_DAT_00452474 | puVar12[2];
                    pbVar18 = pbVar7 + 3;
                    puVar12[2] = puVar2[pbVar7[2]];
                    *puVar2 = puVar12[3];
                    puVar2[1] = (puVar12[3] & DAT_00452474) >> 1;
                    puVar2[2] = puVar12[3] * 2 & (ushort)_DAT_00452474 | puVar12[3];
                    pbVar7 = pbVar7 + 4;
                    puVar12[3] = puVar2[*pbVar18];
                    _param_11 = (ushort *)((int)_param_11 - 1);
                    puVar12 = puVar13;
                  } while (_param_11 != (ushort *)0x0);
                }
                for (; _param_12 != 0; _param_12 = _param_12 - 1) {
                  *puVar2 = *puVar13;
                  puVar2[1] = (*puVar13 & DAT_00452474) >> 1;
                  puVar2[2] = *puVar13 * 2 & (ushort)_DAT_00452474 | *puVar13;
                  bVar1 = *pbVar7;
                  pbVar7 = pbVar7 + 1;
                  *puVar13 = puVar2[bVar1];
                  puVar13 = puVar13 + 1;
                }
                local_24 = *(ushort **)((int)local_28 + 0x5a0);
              }
              local_8 = local_8 + local_1c * 2;
              iVar8 = iVar8 + (int)local_24;
              local_18 = (ushort *)((int)local_18 + -1);
              _param_12 = local_20;
            } while (local_18 != (ushort *)0x0);
            local_18 = (ushort *)0x0;
            local_c = (ushort *)iVar8;
          }
        }
        else {
          iVar10 = (int)local_24 - param_4;
          iVar6 = iVar10 + uVar14;
          if (local_10 != (ushort *)0x0) {
            local_18 = local_10;
            do {
              puVar12 = puVar17 + 1;
              puVar13 = (ushort *)(local_8 + param_6 * 2);
              pbVar7 = (byte *)(iVar8 + iVar6);
              local_14 = (ushort *)(uint)*puVar17;
              puVar17 = puVar17 + 2;
              iVar15 = (uint)*puVar12 + (int)local_14;
              if (((iVar15 != 0) && ((int)local_14 <= iVar6)) && (iVar10 <= iVar15)) {
                if ((iVar15 < iVar6) && (iVar10 < iVar15)) {
                  iVar15 = iVar6 - iVar15;
                  pbVar7 = pbVar7 + -iVar15;
                  _param_12 = local_20 - iVar15;
                  puVar13 = puVar13 + iVar15;
                }
                if ((iVar10 < (int)local_14) && ((int)local_14 < iVar6)) {
                  _param_12 = _param_12 + (iVar10 - (int)local_14);
                }
                iVar15 = _param_12 - 1;
                bVar19 = _param_12 != 0;
                puVar12 = puVar13;
                _param_12 = iVar15;
                if (bVar19) {
                  do {
                    *puVar2 = *puVar12;
                    puVar2[1] = (*puVar12 & DAT_00452474) >> 1;
                    puVar13 = puVar12 + 4;
                    puVar2[2] = *puVar12 * 2 & (ushort)_DAT_00452474 | *puVar12;
                    *puVar12 = puVar2[*pbVar7];
                    *puVar2 = puVar12[1];
                    puVar2[1] = (puVar12[1] & DAT_00452474) >> 1;
                    puVar2[2] = puVar12[1] * 2 & (ushort)_DAT_00452474 | puVar12[1];
                    puVar12[1] = puVar2[pbVar7[-1]];
                    *puVar2 = puVar12[2];
                    puVar2[1] = (puVar12[2] & DAT_00452474) >> 1;
                    puVar2[2] = puVar12[2] * 2 & (ushort)_DAT_00452474 | puVar12[2];
                    pbVar18 = pbVar7 + -3;
                    puVar12[2] = puVar2[pbVar7[-2]];
                    *puVar2 = puVar12[3];
                    puVar2[1] = (puVar12[3] & DAT_00452474) >> 1;
                    puVar2[2] = puVar12[3] * 2 & (ushort)_DAT_00452474 | puVar12[3];
                    pbVar7 = pbVar7 + -4;
                    puVar12[3] = puVar2[*pbVar18];
                    iVar15 = _param_12 + -5;
                    bVar19 = _param_12 != 4;
                    puVar12 = puVar13;
                    _param_12 = iVar15;
                  } while (bVar19);
                }
                for (; iVar15 != 0; iVar15 = iVar15 + -1) {
                  *puVar2 = *puVar13;
                  puVar2[1] = (*puVar13 & DAT_00452474) >> 1;
                  puVar2[2] = *puVar13 * 2 & (ushort)_DAT_00452474 | *puVar13;
                  bVar1 = *pbVar7;
                  pbVar7 = pbVar7 + -1;
                  *puVar13 = puVar2[bVar1];
                  puVar13 = puVar13 + 1;
                }
              }
              local_8 = local_8 + local_1c * 2;
              iVar8 = iVar8 + *(int *)((int)local_28 + 0x5a0);
              local_18 = (ushort *)((int)local_18 + -1);
              _param_12 = local_20;
              local_c = (ushort *)iVar8;
            } while (local_18 != (ushort *)0x0);
          }
        }
      }
      if (param_1 != *(int **)(*(int *)(DAT_00451d10 + 0x120) + 0x1c)) {
        (**(code **)(*param_1 + 0x80))(param_1,0);
      }
    }
    else {
      do {
        iVar8 = (**(code **)(*param_1 + 100))(param_1,0,local_a4,0x800,0);
        if (iVar8 == 0) goto LAB_0041440e;
      } while ((iVar8 != -0x7789fe52) && (iVar8 == -0x7789fde4));
    }
  }
  return;
}


