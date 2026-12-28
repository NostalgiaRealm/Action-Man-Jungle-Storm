
/* ==== FUN_004019e0 @ 004019e0 ==== 
 * signature: undefined __thiscall FUN_004019e0(void * this, int param_1)
 * body: 004019e0-00401c64
 */

void __thiscall FUN_004019e0(void *this,int param_1)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  void *this_00;
  uint uVar9;
  undefined2 extraout_var;
  uint uVar10;
  byte bVar11;
  bool bVar12;
  int local_10;
  int local_c;
  int local_8 [2];
  
  if (DAT_00452241 != '\0') {
    uVar10 = *(uint *)(DAT_00451d10[0x71] + 0x94) & 0x80000001;
    bVar12 = uVar10 == 0;
    if ((int)uVar10 < 0) {
      bVar12 = (uVar10 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (!bVar12) {
      return;
    }
  }
  bVar11 = 0;
  if (*(short *)((int)this + 0x10) == 0) {
    return;
  }
  sVar2 = 0;
  piVar5 = (int *)FUN_00417ea0(*(void **)(DAT_00451d10[0x71] + 0x38),local_8,
                               (uint)*(ushort *)(param_1 + 8),(uint)*(ushort *)(param_1 + 10));
  local_10 = *piVar5;
  local_c = piVar5[1];
  FUN_00417f30(*(void **)(DAT_00451d10[0x71] + 0x38),&local_10);
  if ((*(short *)((int)this + 0x18) != 0) &&
     (uVar6 = FUN_0040fc40(&DAT_00452480,*(short *)((int)this + 0x18),local_10,local_c),
     (char)uVar6 == '\0')) {
    sVar2 = *(short *)((int)this + 0x18);
    *(undefined2 *)((int)this + 0x18) = 0;
  }
  if (*(short *)((int)this + 0x18) != 0) {
    iVar7 = FUN_0040fe40(&DAT_00452480,*(short *)((int)this + 0x18));
    if (iVar7 == 0) {
      *(undefined2 *)((int)this + 0x18) = 0;
    }
    else {
      piVar5 = FUN_004390e0(iVar7);
      iVar7 = *(int *)(iVar7 + 0x30);
      iVar8 = (**(code **)(*DAT_00451d10 + 0x9c))();
      if (iVar7 - (int)piVar5 < iVar8) {
        *(undefined2 *)((int)this + 0x18) = 0;
      }
    }
  }
  if (((*(ushort *)((int)this + 0x10) == 0) ||
      ((uint)*(byte *)((int)this + 0x12) != (int)*(char *)((int)this + 0x13))) ||
     (*(char *)((int)this + 0x15) != '\0')) {
    if ((*(byte *)((int)this + 0x16) & 0x10) != 0x10) goto LAB_00401c45;
  }
  else {
    sVar3 = *(short *)((int)this + 0x18);
    if (sVar3 != 0) {
      *(undefined2 *)((int)this + 0x18) = 0;
      sVar2 = sVar3;
    }
    *(undefined1 *)((int)this + 0x1a) = 0;
    *(byte *)((int)this + 0x16) = *(byte *)((int)this + 0x16) & 0xef;
  }
  this_00 = (void *)FUN_00408120(DAT_00452258,*(ushort *)((int)this + 0x10));
  if ((this_00 != (void *)0x0) && (*(short *)((int)this + 0x18) == 0)) {
    bVar1 = *(byte *)((int)this_00 + 0x37);
    uVar10 = (uint)bVar1;
    if (bVar1 == 0) {
      return;
    }
    if ((*(byte *)((int)this_00 + 0x35) & 2) == 2) {
      iVar7 = uVar10 - 1;
      if (iVar7 < 0) {
        if (2 - uVar10 != 0) {
          uVar9 = FUN_004403f3();
          iVar7 = (int)uVar9 % (int)(2 - uVar10) + -1 + uVar10;
        }
      }
      else if (uVar10 == 0) {
        iVar7 = 0;
      }
      else {
        uVar9 = FUN_004403f3();
        iVar7 = (int)uVar9 % (int)uVar10;
      }
      *(char *)((int)this + 0x1a) = (char)iVar7;
      bVar11 = -((*(byte *)((int)this_00 + 0x35) & 1) != 1) & bVar1;
    }
    else if ((int)*(char *)((int)this + 0x1a) < (int)uVar10) {
      bVar11 = *(char *)((int)this + 0x1a) + 1;
    }
    else if ((*(byte *)((int)this_00 + 0x35) & 1) == 1) {
      *(undefined1 *)((int)this + 0x1a) = 0;
      bVar11 = 1;
    }
    uVar6 = 0;
    if ((int)*(char *)((int)this + 0x1a) < (int)uVar10) {
      uVar4 = FUN_0042aca0(this_00,(int)*(char *)((int)this + 0x1a));
      uVar6 = CONCAT22(extraout_var,uVar4);
    }
    *(byte *)((int)this + 0x16) = *(byte *)((int)this + 0x16) & 0xef;
    if ((short)uVar6 != 0) {
      param_1 = CONCAT31(param_1._1_3_,*(undefined1 *)((int)this_00 + 0x36));
      uVar4 = FUN_0040f530(&DAT_00452480,uVar6,param_1,*(int *)((int)this_00 + 0x30),0,local_10,
                           local_c,0,(uint)*(ushort *)((int)this_00 + 0x2c),0,1);
      *(undefined2 *)((int)this + 0x18) = uVar4;
      *(byte *)((int)this + 0x16) = *(byte *)((int)this + 0x16) | 0x10;
    }
    *(byte *)((int)this + 0x1a) = bVar11;
  }
LAB_00401c45:
  if (sVar2 != 0) {
    FUN_0040fbe0(&DAT_00452480,sVar2,3);
  }
  return;
}


