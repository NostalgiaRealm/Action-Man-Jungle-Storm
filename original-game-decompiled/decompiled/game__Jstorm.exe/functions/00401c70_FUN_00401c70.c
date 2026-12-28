
/* ==== FUN_00401c70 @ 00401c70 ==== 
 * signature: undefined __thiscall FUN_00401c70(void * this, int param_1, int param_2, undefined4 param_3, undefined4 param_4, uint param_5)
 * body: 00401c70-0040202a
 */

void __thiscall
FUN_00401c70(void *this,int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *this_00;
  int iVar5;
  int iVar6;
  POINT pt;
  POINT pt_00;
  char cVar7;
  int *piVar8;
  BOOL BVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int local_38;
  RECT local_30;
  int local_20 [4];
  tagRECT local_10;
  
  if ((*(byte *)((int)this + 0x16) & 2) == 2) {
    iVar2 = *(int *)((int)this + 0xc);
    iVar3 = *(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x38);
    iVar4 = *(int *)(iVar3 + 0x9c + param_5 * 4);
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 0x518) == 0) {
        FUN_004128f0(iVar2);
      }
      if (*(int *)(*(int *)(iVar2 + 0x518) + 0x14) != 0) {
        piVar16 = (int *)(iVar3 + 0x9c);
        local_38 = 0x20;
        do {
          iVar3 = *piVar16;
          if ((*(short *)(iVar3 + 0x20) == *(short *)(iVar4 + 0x20)) &&
             (*(short *)(iVar3 + 0x22) == *(short *)(iVar4 + 0x22))) {
            this_00 = *(void **)(iVar3 + 0x1c);
            while (this_00 != (void *)0x0) {
              iVar3 = *(int *)((int)this_00 + 0x20);
              if (iVar3 == 0) {
                this_00 = *(void **)((int)this_00 + 4);
              }
              else if (*(int *)((int)this_00 + 0x30) ==
                       *(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94)) {
                this_00 = *(void **)((int)this_00 + 4);
              }
              else if ((*(byte *)(*(int *)((int)this_00 + 0x18) + 0xe) & 4) == 4) {
                piVar8 = (int *)FUN_0042e170(this_00,local_20);
                local_30.left = *piVar8;
                local_30.top = piVar8[1];
                local_30.right = piVar8[2];
                local_30.bottom = piVar8[3];
                BVar9 = IntersectRect(&local_10,(RECT *)&param_1,&local_30);
                if (BVar9 != 0) {
                  iVar5 = *(int *)(iVar3 + 0x5a4);
                  cVar1 = *(char *)((int)this_00 + 0x49);
                  if (*(int *)(iVar3 + 0x518) == 0) {
                    FUN_004128f0(iVar3);
                  }
                  iVar6 = *(int *)(*(int *)(iVar3 + 0x518) + 0x18);
                  param_5 = param_5 & 0xffffff00;
                  iVar15 = 0;
                  while( true ) {
                    if (*(int *)(iVar2 + 0x518) == 0) {
                      FUN_004128f0(iVar2);
                    }
                    if (*(int *)(*(int *)(iVar2 + 0x518) + 0x14) <= iVar15) break;
                    if (*(int *)(iVar2 + 0x518) == 0) {
                      FUN_004128f0(iVar2);
                    }
                    pbVar10 = (byte *)FUN_004167a0(*(void **)(iVar2 + 0x518),
                                                   (int)*(char *)((int)this + 0x13),iVar15);
                    iVar17 = (uint)*pbVar10 + param_1;
                    iVar18 = (uint)pbVar10[1] + param_2;
                    pt.y = iVar18;
                    pt.x = iVar17;
                    BVar9 = PtInRect(&local_30,pt);
                    if (((BVar9 != 0) &&
                        (uVar11 = iVar18 - local_30.top, uVar13 = (int)uVar11 >> 0x1f,
                        uVar12 = iVar17 - local_30.left, uVar14 = (int)uVar12 >> 0x1f,
                        3 < *(byte *)((((uVar11 ^ uVar13) - uVar13) + (iVar5 / iVar6) * (int)cVar1)
                                      * *(int *)(iVar3 + 0x5a0) + ((uVar12 ^ uVar14) - uVar14) +
                                     *(int *)(iVar3 + 0x510)))) &&
                       (cVar7 = (**(code **)(**(int **)(*(int *)(DAT_00451d10 + 0x1c4) + 0x28) +
                                            0x1c))(this_00,this), cVar7 != '\0')) {
                      FUN_0042c5c0(this_00);
                      param_5 = CONCAT31(param_5._1_3_,1);
                    }
                    iVar15 = iVar15 + 1;
                  }
                  if ((char)param_5 == '\0') {
                    iVar5 = *(int *)(iVar2 + 0x5a4);
                    if (*(int *)(iVar2 + 0x518) == 0) {
                      FUN_004128f0(iVar2);
                    }
                    cVar1 = *(char *)((int)this + 0x13);
                    iVar6 = *(int *)(*(int *)(iVar2 + 0x518) + 0x18);
                    param_5 = 0;
                    while( true ) {
                      uVar11 = param_5;
                      if (*(int *)(iVar3 + 0x518) == 0) {
                        FUN_004128f0(iVar3);
                      }
                      if (*(int *)(*(int *)(iVar3 + 0x518) + 0x14) <= (int)uVar11) break;
                      cVar7 = *(char *)((int)this_00 + 0x49);
                      if (*(int *)(iVar3 + 0x518) == 0) {
                        FUN_004128f0(iVar3);
                      }
                      pbVar10 = (byte *)FUN_004167a0(*(void **)(iVar3 + 0x518),(int)cVar7,uVar11);
                      iVar15 = (uint)*pbVar10 + local_30.left;
                      iVar17 = (uint)pbVar10[1] + local_30.top;
                      pt_00.y = iVar17;
                      pt_00.x = iVar15;
                      BVar9 = PtInRect((RECT *)&param_1,pt_00);
                      if (((BVar9 != 0) &&
                          (uVar11 = iVar17 - param_2, uVar13 = (int)uVar11 >> 0x1f,
                          uVar12 = iVar15 - param_1, uVar14 = (int)uVar12 >> 0x1f,
                          3 < *(byte *)((((uVar11 ^ uVar13) - uVar13) + (cVar1 * iVar5) / iVar6) *
                                        *(int *)(iVar2 + 0x5a0) + ((uVar12 ^ uVar14) - uVar14) +
                                       *(int *)(iVar2 + 0x510)))) &&
                         (cVar7 = (**(code **)(**(int **)(*(int *)(DAT_00451d10 + 0x1c4) + 0x28) +
                                              0x1c))(this_00,this), cVar7 != '\0')) {
                        FUN_0042c5c0(this_00);
                      }
                      param_5 = param_5 + 1;
                    }
                  }
                }
                this_00 = *(void **)((int)this_00 + 4);
              }
              else {
                this_00 = *(void **)((int)this_00 + 4);
              }
            }
          }
          piVar16 = piVar16 + 1;
          local_38 = local_38 + -1;
        } while (local_38 != 0);
      }
    }
  }
  return;
}


