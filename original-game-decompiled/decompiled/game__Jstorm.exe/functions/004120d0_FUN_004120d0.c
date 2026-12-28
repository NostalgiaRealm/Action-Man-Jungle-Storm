
/* ==== FUN_004120d0 @ 004120d0 ==== 
 * signature: int __thiscall FUN_004120d0(void * this, undefined4 param_1, uint param_2)
 * body: 004120d0-00412319
 */

int __thiscall FUN_004120d0(void *this,undefined4 param_1,uint param_2)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  BOOL BVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  
  uVar10 = param_2 & 0xffff;
  uVar4 = param_2 >> 0x10;
  iVar8 = *(int *)((int)this + 4);
  *(uint *)((int)this + 0x28) = uVar10;
  bVar2 = false;
  bVar3 = false;
  *(uint *)((int)this + 0x2c) = uVar4;
  if (iVar8 < (int)uVar10) {
    iVar8 = uVar10 - iVar8;
  }
  else {
    iVar8 = iVar8 - uVar10;
  }
  iVar9 = *(int *)((int)this + 8);
  if (iVar9 < (int)uVar4) {
    iVar9 = uVar4 - iVar9;
  }
  else {
    iVar9 = iVar9 - uVar4;
  }
  BVar5 = PtInRect((RECT *)((int)this + 0x10),(POINT)(CONCAT44(uVar4,param_2) & 0xffffffff0000ffff))
  ;
  if (BVar5 == 0) goto LAB_004122aa;
  if (iVar8 + iVar9 < *(int *)((int)this + 0x3c) + *(int *)((int)this + 0x38)) {
    iVar11 = *(int *)((int)this + 0x20);
    iVar6 = iVar11;
    if (iVar8 != 0) {
      bVar2 = true;
      iVar6 = iVar11 * (*(int *)((int)this + 0xc) / iVar8);
      if (iVar6 - iVar8 != 0 && iVar8 <= iVar6) {
        iVar6 = iVar8;
      }
    }
    if (iVar9 != 0) {
      bVar3 = true;
      iVar11 = iVar11 * (*(int *)((int)this + 0xc) / iVar9);
      if (iVar11 - iVar9 != 0 && iVar9 <= iVar11) {
LAB_004121e1:
        bVar3 = true;
        iVar11 = iVar9;
      }
    }
  }
  else {
    iVar11 = *(int *)((int)this + 0x24);
    iVar6 = iVar11;
    if (iVar8 != 0) {
      bVar2 = true;
      iVar6 = ((*(int *)((int)this + 0xc) / iVar8) * iVar11) / 10;
      if (iVar8 < iVar6) {
        iVar6 = iVar8;
      }
    }
    if (iVar9 != 0) {
      bVar3 = true;
      iVar11 = ((*(int *)((int)this + 0xc) / iVar9) * iVar11) / 10;
      if (iVar9 < iVar11) goto LAB_004121e1;
    }
  }
  if (bVar2) {
    iVar1 = *(int *)((int)this + 0x28);
    if (!bVar3) {
      if (*(int *)((int)this + 4) < iVar1) {
        iVar6 = -(iVar6 / 2);
      }
      else {
        iVar6 = iVar6 / 2;
      }
      iVar7 = *(int *)((int)this + 0x2c);
      *(int *)((int)this + 0x28) = iVar1 + iVar6;
      if (*(int *)((int)this + 8) < iVar7) {
        *(int *)((int)this + 0x2c) = iVar7 - iVar11 / 3;
      }
      else {
        *(int *)((int)this + 0x2c) = iVar11 / 3 + iVar7;
      }
      goto LAB_004122aa;
    }
    if (*(int *)((int)this + 4) < iVar1) {
      iVar6 = -(iVar6 / 2);
    }
    else {
      iVar6 = iVar6 / 2;
    }
    iVar7 = *(int *)((int)this + 0x2c);
    *(int *)((int)this + 0x28) = iVar1 + iVar6;
    if (*(int *)((int)this + 8) < iVar7) {
      iVar7 = iVar7 - iVar11 / 2;
    }
    else {
LAB_00412299:
      iVar7 = iVar11 / 2 + iVar7;
    }
  }
  else {
    if (!bVar3) goto LAB_004122aa;
    if (*(int *)((int)this + 4) < *(int *)((int)this + 0x28)) {
      iVar6 = -(iVar6 / 3);
    }
    else {
      iVar6 = iVar6 / 3;
    }
    iVar7 = *(int *)((int)this + 0x2c);
    *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + iVar6;
    if (iVar7 <= *(int *)((int)this + 8)) goto LAB_00412299;
    iVar7 = iVar7 - iVar11 / 3;
  }
  *(int *)((int)this + 0x2c) = iVar7;
LAB_004122aa:
  *(uint *)((int)this + 0x30) = uVar10;
  *(uint *)((int)this + 0x34) = uVar4;
  *(int *)((int)this + 0x38) = iVar8;
  *(int *)((int)this + 0x3c) = iVar9;
  if ((!bVar2) && (!bVar3)) {
    return 0;
  }
  return (*(int *)((int)this + 0xc) * 2 - iVar9) - iVar8;
}


