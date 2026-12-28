
/* ==== FUN_0042dd60 @ 0042dd60 ==== 
 * signature: int __fastcall FUN_0042dd60(int param_1)
 * body: 0042dd60-0042e16d
 */

int __fastcall FUN_0042dd60(int param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  POINT pt;
  POINT pt_00;
  BOOL BVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  bool bVar18;
  int local_50;
  int local_40;
  RECT local_30;
  RECT local_20;
  tagRECT local_10;
  
  iVar3 = *(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x38);
  iVar4 = *(int *)(param_1 + 0x20);
  iVar5 = *(int *)(iVar3 + 0x9c + (uint)*(byte *)(param_1 + 0x3d) * 4);
  if ((((*(byte *)(*(int *)(param_1 + 0x18) + 0xe) & 8) == 8) && (iVar4 != 0)) &&
     ((*(int *)(iVar4 + 0x518) != 0 || (FUN_004128f0(iVar4), *(int *)(iVar4 + 0x518) != 0)))) {
    iVar6 = *(int *)(param_1 + 0x20);
    if (*(int *)(iVar6 + 0x518) == 0) {
      FUN_004128f0(iVar6);
    }
    if (*(int *)(*(int *)(iVar6 + 0x518) + 0x14) != 0) {
      iVar6 = *(int *)(param_1 + 0x20);
      local_20.right = 4;
      local_20.bottom = 4;
      if (iVar6 != 0) {
        local_20.right = *(int *)(iVar6 + 0x5a0);
        local_20.bottom = *(int *)(iVar6 + 0x5a4) / *(int *)(param_1 + 0x4c);
      }
      local_20.top = *(int *)(param_1 + 0x38);
      local_20.left = *(int *)(param_1 + 0x34);
      local_20.bottom = local_20.bottom + local_20.top;
      local_20.right = local_20.right + local_20.left;
      local_40 = 0;
      bVar17 = (*(byte *)(*(int *)(param_1 + 0x18) + 0xc) & 4) == 4;
      piVar14 = (int *)(iVar3 + 0x9c);
      do {
        iVar3 = *piVar14;
        if ((*(short *)(iVar3 + 0x20) == *(short *)(iVar5 + 0x20)) &&
           (*(short *)(iVar3 + 0x22) == *(short *)(iVar5 + 0x22))) {
          for (iVar3 = *(int *)(iVar3 + 0x1c); iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
            if (((((*(int *)(iVar3 + 0x28) != param_1) && (iVar3 != *(int *)(param_1 + 0x28))) &&
                 ((*(int *)(iVar3 + 0x28) != *(int *)(param_1 + 0x28) ||
                  (((*(byte *)(*(int *)(param_1 + 0x18) + 0xc) & 0x10) == 0x10 &&
                   ((*(byte *)(*(int *)(iVar3 + 0x18) + 0xc) & 0x10) == 0x10)))))) &&
                (iVar3 != param_1)) &&
               ((((iVar6 = *(int *)(iVar3 + 0x20), iVar6 != 0 &&
                  (*(int *)(iVar3 + 0x30) != *(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94))) &&
                 ((*(byte *)(*(int *)(iVar3 + 0x18) + 0xe) & 8) == 8)) && (iVar6 != 0)))) {
              local_30.top = *(int *)(iVar3 + 0x38);
              local_30.left = *(int *)(iVar3 + 0x34);
              local_30.right = *(int *)(iVar6 + 0x5a0) + local_30.left;
              local_30.bottom = *(int *)(iVar6 + 0x5a4) / *(int *)(iVar3 + 0x4c) + local_30.top;
              BVar9 = IntersectRect(&local_10,&local_20,&local_30);
              if (BVar9 != 0) {
                cVar1 = *(char *)(iVar3 + 0x49);
                bVar18 = (*(byte *)(*(int *)(iVar3 + 0x18) + 0xc) & 4) == 4;
                iVar7 = *(int *)(iVar6 + 0x5a4);
                iVar8 = *(int *)(iVar3 + 0x4c);
                local_50 = 0;
                while( true ) {
                  if (*(int *)(iVar4 + 0x518) == 0) {
                    FUN_004128f0(iVar4);
                  }
                  if (*(int *)(*(int *)(iVar4 + 0x518) + 0x14) <= local_50) break;
                  if (*(int *)(iVar4 + 0x518) == 0) {
                    FUN_004128f0(iVar4);
                  }
                  pbVar10 = (byte *)FUN_004167a0(*(void **)(iVar4 + 0x518),
                                                 (int)*(char *)(param_1 + 0x49),local_50);
                  iVar15 = (uint)pbVar10[1] + local_20.top;
                  if ((!bVar17) || (bVar18)) {
                    iVar16 = (uint)*pbVar10 + local_20.left;
                  }
                  else {
                    iVar16 = local_20.right - (uint)*pbVar10;
                  }
                  pt.y = iVar15;
                  pt.x = iVar16;
                  BVar9 = PtInRect(&local_30,pt);
                  if ((BVar9 != 0) &&
                     (uVar11 = iVar15 - local_30.top, uVar12 = (int)uVar11 >> 0x1f,
                     uVar13 = iVar16 - local_30.left >> 0x1f,
                     3 < *(byte *)((((uVar11 ^ uVar12) - uVar12) + (iVar7 / iVar8) * (int)cVar1) *
                                   *(int *)(iVar6 + 0x5a0) +
                                   ((iVar16 - local_30.left ^ uVar13) - uVar13) +
                                  *(int *)(iVar6 + 0x510)))) {
                    return iVar3;
                  }
                  local_50 = local_50 + 1;
                }
                cVar2 = *(char *)(param_1 + 0x49);
                iVar7 = *(int *)(iVar4 + 0x5a4);
                iVar8 = *(int *)(param_1 + 0x4c);
                local_50 = 0;
                while( true ) {
                  if (*(int *)(iVar6 + 0x518) == 0) {
                    FUN_004128f0(iVar6);
                  }
                  if (*(int *)(*(int *)(iVar6 + 0x518) + 0x14) <= local_50) break;
                  if (*(int *)(iVar6 + 0x518) == 0) {
                    FUN_004128f0(iVar6);
                  }
                  pbVar10 = (byte *)FUN_004167a0(*(void **)(iVar6 + 0x518),(int)cVar1,local_50);
                  iVar15 = (uint)pbVar10[1] + local_30.top;
                  if ((!bVar18) || (bVar17)) {
                    iVar16 = (uint)*pbVar10 + local_30.left;
                  }
                  else {
                    iVar16 = local_30.right - (uint)*pbVar10;
                  }
                  pt_00.y = iVar15;
                  pt_00.x = iVar16;
                  BVar9 = PtInRect(&local_20,pt_00);
                  if ((BVar9 != 0) &&
                     (uVar11 = iVar15 - local_20.top, uVar12 = (int)uVar11 >> 0x1f,
                     uVar13 = iVar16 - local_20.left >> 0x1f,
                     3 < *(byte *)((((uVar11 ^ uVar12) - uVar12) + (cVar2 * iVar7) / iVar8) *
                                   *(int *)(iVar4 + 0x5a0) +
                                   ((iVar16 - local_20.left ^ uVar13) - uVar13) +
                                  *(int *)(iVar4 + 0x510)))) {
                    return iVar3;
                  }
                  local_50 = local_50 + 1;
                }
              }
            }
          }
        }
        local_40 = local_40 + 1;
        piVar14 = piVar14 + 1;
      } while (local_40 < 0x20);
    }
  }
  return 0;
}


