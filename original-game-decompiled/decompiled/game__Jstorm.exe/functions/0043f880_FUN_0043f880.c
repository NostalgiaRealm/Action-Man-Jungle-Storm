
/* ==== FUN_0043f880 @ 0043f880 ==== 
 * signature: int __cdecl FUN_0043f880(int param_1, uint * param_2, uint param_3)
 * body: 0043f880-0043fbf3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_0043f880(int param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  byte *pbVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  short sVar10;
  ushort uVar11;
  uint uVar12;
  uint *puVar13;
  ushort uVar14;
  short *psVar15;
  int iVar16;
  uint uVar17;
  uint *puVar18;
  undefined4 *puVar19;
  uint *puVar20;
  byte local_1d;
  uint local_1c;
  uint local_18;
  ushort *local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  uVar2 = 0;
  *param_2 = param_3;
  puVar19 = &DAT_004534c4;
  for (iVar7 = 0x100; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar19 = 0;
    puVar19 = puVar19 + 1;
  }
  puVar19 = &DAT_004538c4;
  for (iVar7 = 0x200; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar19 = 0;
    puVar19 = puVar19 + 1;
  }
  puVar19 = &DAT_00452cc0;
  for (iVar7 = 0x201; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar19 = 0;
    puVar19 = puVar19 + 1;
  }
  puVar19 = &DAT_004528c0;
  for (iVar7 = 0x100; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar19 = 0;
    puVar19 = puVar19 + 1;
  }
  uVar11 = 0;
  sVar10 = 0;
  puVar13 = param_2 + 0x202;
  local_1d = 0;
  local_18 = 0;
  puVar19 = &DAT_004542c4;
  for (iVar7 = 0x80; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar19 = 0;
    puVar19 = puVar19 + 1;
  }
  if (param_3 != 0) {
    do {
      pbVar5 = (byte *)(uVar2 + param_1);
      uVar2 = uVar2 + 1;
      (&DAT_004534c4)[*pbVar5] = (&DAT_004534c4)[*pbVar5] + 1;
    } while (uVar2 < param_3);
  }
  sVar6 = 0;
  psVar15 = &DAT_004540c4;
  piVar3 = &DAT_004534c4;
  do {
    if (*piVar3 != 0) {
      sVar10 = sVar10 + 1;
    }
    *psVar15 = sVar6;
    piVar3 = piVar3 + 1;
    sVar6 = sVar6 + 1;
    psVar15 = psVar15 + 1;
  } while (piVar3 < &DAT_004538c4);
  iVar7 = DAT_004534c4;
  if (sVar10 == 1) {
    while (iVar7 == 0) {
      uVar11 = uVar11 + 1;
      iVar7 = (&DAT_004534c4)[uVar11];
    }
    DAT_004527bc = CONCAT22(DAT_004527bc._2_2_,uVar11);
    param_2[1] = DAT_004527bc;
    puVar18 = &DAT_004538c4;
    puVar20 = param_2 + 2;
    for (iVar7 = 0x200; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar20 = *puVar18;
      puVar18 = puVar18 + 1;
      puVar20 = puVar20 + 1;
    }
    return (int)puVar13 + (4 - (int)param_2);
  }
  iVar16 = 0x100;
  iVar7 = 0;
  uVar11 = 0x100;
  do {
    if (*(int *)((int)&DAT_004534c4 + iVar7) == 0) {
      *(undefined4 *)((int)&DAT_00452cc0 + iVar7) = 50000000;
    }
    else {
      *(int *)((int)&DAT_00452cc0 + iVar7) = *(int *)((int)&DAT_004534c4 + iVar7);
    }
    iVar7 = iVar7 + 4;
    iVar16 = iVar16 + -1;
  } while (iVar16 != 0);
  _DAT_004534c0 = 50000000;
  if (sVar10 != 1) {
    local_8 = (ushort)(sVar10 - 2) + 1;
    uVar2 = param_3;
    uVar9 = param_3;
    uVar11 = 0x100;
    do {
      uVar17 = 10000000;
      local_1c = 0;
      local_14 = &DAT_004540c4;
      uVar4 = 10000000;
      uVar12 = uVar2;
      do {
        uVar14 = *local_14;
        uVar1 = (&DAT_00452cc0)[uVar14];
        if (uVar1 < uVar4) {
          local_c = local_10;
          local_10 = local_1c;
          uVar8 = uVar1;
          uVar2 = (uint)uVar14;
          uVar17 = uVar4;
          uVar9 = uVar12;
        }
        else {
          uVar8 = uVar4;
          uVar2 = uVar12;
          if (uVar1 < uVar17) {
            local_c = local_1c;
            uVar17 = uVar1;
            uVar9 = (uint)uVar14;
          }
        }
        local_1c = local_1c + 1;
        local_14 = local_14 + 1;
        uVar4 = uVar8;
        uVar12 = uVar2;
      } while (local_14 < &DAT_004542c4);
      uVar4 = (uint)uVar11;
      *(short *)(&DAT_004538c4 + uVar4) = (short)uVar2;
      (&DAT_00452cc0)[uVar4] = uVar17 + uVar8;
      *(short *)((int)&DAT_004538c4 + uVar4 * 4 + 2) = (short)uVar9;
      *(undefined1 *)((int)&DAT_004542c4 + (uVar2 & 0xffff)) = 0;
      *(ushort *)((int)&DAT_004528c0 + (uVar2 & 0xffff) * 2) = uVar11;
      *(undefined1 *)((int)&DAT_004542c4 + (uVar9 & 0xffff)) = 1;
      *(ushort *)((int)&DAT_004528c0 + (uVar9 & 0xffff) * 2) = uVar11;
      (&DAT_004540c4)[local_10 & 0xffff] = uVar11;
      uVar11 = uVar11 + 1;
      local_8 = local_8 + -1;
      (&DAT_004540c4)[local_c & 0xffff] = 0x200;
    } while (local_8 != 0);
  }
  DAT_004527bc = CONCAT22(DAT_004527bc._2_2_,uVar11 - 1);
  local_1c = 0;
  *(undefined2 *)((int)&DAT_004528c0 + (uint)(ushort)(uVar11 - 1) * 2) = 0;
  if (param_3 != 0) {
    do {
      uVar14 = 0;
      uVar11 = *(ushort *)((int)&DAT_004528c0 + (uint)*(byte *)(local_1c + param_1) * 2);
      uVar2 = (uint)*(byte *)(local_1c + param_1);
      if (uVar11 != 0) {
        do {
          uVar9 = (uint)uVar11;
          uVar4 = (uint)uVar14;
          uVar14 = uVar14 + 1;
          (&DAT_004527c0)[uVar4] = *(undefined1 *)((int)&DAT_004542c4 + uVar2);
          uVar11 = *(ushort *)((int)&DAT_004528c0 + uVar9 * 2);
          uVar2 = uVar9;
        } while (uVar11 != 0);
        if (uVar14 != 0) {
          uVar2 = (uint)uVar14;
          pbVar5 = (byte *)((int)&DAT_004527bc + uVar2 + 3);
          do {
            local_18 = local_18 | (uint)*pbVar5 << (local_1d & 0x1f);
            local_1d = local_1d + 1;
            if (local_1d == 0x20) {
              local_1d = 0;
              *puVar13 = local_18;
              puVar13 = puVar13 + 1;
              local_18 = 0;
            }
            pbVar5 = pbVar5 + -1;
            uVar2 = uVar2 - 1;
          } while (uVar2 != 0);
        }
      }
      local_1c = local_1c + 1;
    } while (local_1c < param_3);
    if (local_1d != 0) {
      *puVar13 = local_18;
      puVar13 = puVar13 + 1;
    }
  }
  param_2[1] = DAT_004527bc;
  puVar18 = &DAT_004538c4;
  puVar20 = param_2 + 2;
  for (iVar7 = 0x200; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar20 = *puVar18;
    puVar18 = puVar18 + 1;
    puVar20 = puVar20 + 1;
  }
  return (int)puVar13 - (int)param_2;
}


