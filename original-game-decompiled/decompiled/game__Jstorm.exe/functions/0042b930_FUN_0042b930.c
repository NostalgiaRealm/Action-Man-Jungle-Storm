
/* ==== FUN_0042b930 @ 0042b930 ==== 
 * signature: undefined __thiscall FUN_0042b930(void * this, undefined4 param_1)
 * body: 0042b930-0042bc30
 */

void __thiscall FUN_0042b930(void *this,undefined4 param_1)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  short sVar4;
  undefined2 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined2 extraout_var;
  void *this_00;
  byte bVar11;
  undefined2 extraout_var_00;
  int iVar12;
  int iVar13;
  bool bVar14;
  byte local_18;
  int local_10;
  int local_c;
  int local_8 [2];
  
  local_18 = 0;
  sVar2 = 0;
  if (((char)param_1 == '\0') && (*(int *)((int)this + 0x84) == *(int *)(DAT_00451d10[0x71] + 0x94))
     ) {
    return;
  }
  iVar8 = *(int *)((int)this + 0x20);
  iVar13 = *(int *)((int)this + 0x34);
  iVar12 = *(int *)((int)this + 0x38);
  *(undefined4 *)((int)this + 0x84) = *(undefined4 *)(DAT_00451d10[0x71] + 0x94);
  if (iVar8 != 0) {
    iVar13 = iVar13 + *(int *)(iVar8 + 0x5a0) / 2;
    if (*(int *)(iVar8 + 0x518) == 0) {
      FUN_004128f0(iVar8);
    }
    iVar12 = iVar12 + (*(int *)(iVar8 + 0x5a4) / *(int *)(*(int *)(iVar8 + 0x518) + 0x18)) / 2;
  }
  piVar6 = (int *)FUN_00417ea0(*(void **)(DAT_00451d10[0x71] + 0x38),local_8,iVar13,iVar12);
  local_10 = *piVar6;
  local_c = piVar6[1];
  FUN_00417f30(*(void **)(DAT_00451d10[0x71] + 0x38),&local_10);
  if ((*(short *)((int)this + 0x58) != 0) &&
     (uVar7 = FUN_0040fc40(&DAT_00452480,*(short *)((int)this + 0x58),local_10,local_c),
     (char)uVar7 == '\0')) {
    *(undefined2 *)((int)this + 0x58) = 0;
  }
  if (*(short *)((int)this + 0x58) != 0) {
    iVar8 = FUN_0040fe40(&DAT_00452480,*(short *)((int)this + 0x58));
    if (iVar8 != 0) {
      piVar6 = FUN_004390e0(iVar8);
      iVar8 = *(int *)(iVar8 + 0x30);
      uVar9 = (**(code **)(*DAT_00451d10 + 0x9c))();
      if (uVar9 <= (uint)(iVar8 - (int)piVar6)) goto LAB_0042ba72;
      sVar2 = *(short *)((int)this + 0x58);
    }
    *(undefined2 *)((int)this + 0x58) = 0;
  }
LAB_0042ba72:
  if (((char)param_1 == '\0') && (DAT_00452241 != '\0')) {
    uVar9 = *(uint *)(DAT_00451d10[0x71] + 0x94) & 0x80000001;
    bVar14 = uVar9 == 0;
    if ((int)uVar9 < 0) {
      bVar14 = (uVar9 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (!bVar14) goto LAB_0042bb04;
  }
  uVar3 = FUN_0042bc40((int)this);
  if ((uVar3 != 0) && (*(char *)((int)this + 0x52) == '\0')) {
    sVar4 = *(short *)((int)this + 0x58);
    if (sVar4 != 0) {
      *(undefined2 *)((int)this + 0x58) = 0;
      sVar2 = sVar4;
    }
    if (((*(int *)((int)this + 0x24) == 0) || (*(ushort *)(*(int *)((int)this + 0x24) + 4) != uVar3)
        ) && (uVar9 = FUN_004081d0(DAT_00452258,uVar3,7), (char)uVar9 != '\0')) {
      uVar7 = FUN_00408120(DAT_00452258,uVar3);
      *(undefined4 *)((int)this + 0x24) = uVar7;
    }
    *(undefined1 *)((int)this + 0x5a) = 0;
    *(byte *)((int)this + 0x3c) = *(byte *)((int)this + 0x3c) | 2;
  }
LAB_0042bb04:
  if ((((*(byte *)((int)this + 0x3c) & 2) == 2) &&
      (this_00 = *(void **)((int)this + 0x24), this_00 != (void *)0x0)) &&
     (*(short *)((int)this + 0x58) == 0)) {
    bVar11 = *(byte *)((int)this_00 + 0x35) & 1;
    if ((bVar11 == 1) ||
       ((int)*(char *)((int)this + 0x5a) < (int)(uint)*(byte *)((int)this_00 + 0x37))) {
      bVar1 = *(byte *)((int)this_00 + 0x37);
      uVar9 = (uint)bVar1;
      if (bVar1 == 0) {
        return;
      }
      if ((*(byte *)((int)this_00 + 0x35) & 2) == 2) {
        iVar8 = uVar9 - 1;
        if (iVar8 < 0) {
          if (2 - uVar9 != 0) {
            uVar10 = FUN_004403f3();
            iVar8 = (int)uVar10 % (int)(2 - uVar9) + -1 + uVar9;
          }
        }
        else if (uVar9 == 0) {
          iVar8 = 0;
        }
        else {
          uVar10 = FUN_004403f3();
          iVar8 = (int)uVar10 % (int)uVar9;
        }
        this_00 = *(void **)((int)this + 0x24);
        *(char *)((int)this + 0x5a) = (char)iVar8;
        local_18 = -((*(byte *)((int)this_00 + 0x35) & 1) != 1) & bVar1;
      }
      else if ((int)*(char *)((int)this + 0x5a) < (int)uVar9) {
        local_18 = *(char *)((int)this + 0x5a) + 1;
      }
      else if (bVar11 == 1) {
        *(undefined1 *)((int)this + 0x5a) = 0;
        local_18 = 1;
      }
      if ((int)*(char *)((int)this + 0x5a) <= (int)(uVar9 - 1)) {
        sVar4 = FUN_0042aca0(this_00,(int)*(char *)((int)this + 0x5a));
        if (sVar4 != 0) {
          iVar8 = *(int *)((int)this + 0x24);
          param_1 = CONCAT31(param_1._1_3_,*(undefined1 *)(iVar8 + 0x36));
          uVar5 = FUN_0040f530(&DAT_00452480,CONCAT22(extraout_var,sVar4),param_1,
                               *(int *)(iVar8 + 0x30),0,local_10,local_c,0,
                               CONCAT22(extraout_var_00,*(undefined2 *)(iVar8 + 0x2c)),0,1);
          *(undefined2 *)((int)this + 0x58) = uVar5;
        }
      }
      *(byte *)((int)this + 0x5a) = local_18;
    }
  }
  if (sVar2 != 0) {
    FUN_0040fbe0(&DAT_00452480,sVar2,3);
  }
  return;
}


