
/* ==== FUN_00436bf0 @ 00436bf0 ==== 
 * signature: undefined __thiscall FUN_00436bf0(void * this, int param_1)
 * body: 00436bf0-00436f41
 */

void __thiscall FUN_00436bf0(void *this,int param_1)

{
  void *this_00;
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  int iStack_8;
  
  cVar1 = (**(code **)(**(int **)(*(int *)(DAT_00451d10 + 0x1c4) + 0x28) + 0x34))(param_1);
  if ((cVar1 == '\0') ||
     ((*(int *)((int)this + 0xdc) != 0 && (*(int *)((int)this + 0xdc) == param_1)))) {
    return;
  }
  if (param_1 != 0) {
    FUN_0042e730(*(void **)(DAT_00451d10 + 0x1c8),param_1);
  }
  *(undefined4 *)((int)this + 0x10) = 5;
  *(int *)((int)this + 0xdc) = param_1;
  *(undefined4 *)((int)this + 0x28) = 0xffffffff;
  *(undefined4 *)((int)this + 0x2c) = 0xffffffff;
  if (param_1 == 0) {
    *(undefined1 *)((int)this + 200) = 0;
    return;
  }
  iStack_8 = *(int *)(param_1 + 0x38);
  iVar8 = *(int *)(param_1 + 0x34);
  iVar3 = *(int *)(param_1 + 0x20);
  iVar6 = 4;
  iVar2 = 4;
  if (iVar3 != 0) {
    iVar6 = *(int *)(iVar3 + 0x5a0);
    if (*(int *)(iVar3 + 0x518) == 0) {
      FUN_004128f0(iVar3);
    }
    iVar2 = *(int *)(iVar3 + 0x5a4) / *(int *)(*(int *)(iVar3 + 0x518) + 0x18);
  }
  if ((*(byte *)((int)this + 0xc) & 0x20) != 0x20) {
    iVar2 = iVar2 / 2;
  }
  iStack_8 = iStack_8 + iVar2;
  iVar8 = iVar8 + iVar6 / 2;
  iVar6 = *(int *)((int)this + 0x54) - *(int *)((int)this + 0x4c);
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  iVar3 = *(int *)((int)this + 0x50) - *(int *)((int)this + 0x48);
  uVar4 = (int)*(uint *)((int)this + 0x68) >> 0x1f;
  uVar5 = (int)*(uint *)((int)this + 0x70) >> 0x1f;
  if ((int)((*(uint *)((int)this + 0x68) ^ uVar4) - uVar4) <
      (int)((*(uint *)((int)this + 0x70) ^ uVar5) - uVar5)) {
    *(int *)((int)this + 0x20) = iVar3;
  }
  uVar4 = (int)*(uint *)((int)this + 0x6c) >> 0x1f;
  uVar5 = (int)*(uint *)((int)this + 0x74) >> 0x1f;
  if ((int)((*(uint *)((int)this + 0x6c) ^ uVar4) - uVar4) <
      (int)((*(uint *)((int)this + 0x74) ^ uVar5) - uVar5)) {
    *(int *)((int)this + 0x24) = iVar6;
  }
  if (((*(int *)((int)this + 0x68) == 0) && (*(int *)((int)this + 0x70) == 0)) ||
     (*(int *)((int)this + 0x70) == *(int *)((int)this + 0x68))) {
    iVar2 = *(int *)((int)this + 0x88);
    if ((iVar2 == 0) || (*(int *)((int)this + 0xa0) == iVar2)) {
      if (*(char *)((int)this + 200) == '\0') {
        iVar2 = iVar3 / 2;
      }
      else {
        iVar2 = *(int *)((int)this + 0xb8);
      }
    }
    else {
      iVar2 = (*(int *)((int)this + 0xa0) * iVar8) / iVar2;
    }
    *(int *)((int)this + 0x20) = iVar2;
    if (iVar3 < iVar2) {
      *(int *)((int)this + 0x20) = iVar3;
    }
    if (*(int *)((int)this + 0x20) < 0) {
      *(undefined4 *)((int)this + 0x20) = 0;
    }
    iVar2 = iVar8 - *(int *)((int)this + 0x20);
    *(int *)((int)this + 0x48) = iVar2;
    *(int *)((int)this + 0x50) = iVar2 + iVar3;
  }
  if (((*(int *)((int)this + 0x6c) == 0) && (*(int *)((int)this + 0x74) == 0)) ||
     (*(int *)((int)this + 0x74) == *(int *)((int)this + 0x6c))) {
    iVar3 = *(int *)((int)this + 0x8c);
    if ((iVar3 == 0) || (*(int *)((int)this + 0xa4) == iVar3)) {
      if (*(char *)((int)this + 200) == '\0') {
        *(int *)((int)this + 0x24) = iVar6 / 2;
      }
      else {
        *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0xbc);
      }
    }
    else {
      *(int *)((int)this + 0x24) = (*(int *)((int)this + 0xa4) * iStack_8) / iVar3;
    }
    if (iVar6 < *(int *)((int)this + 0x24)) {
      *(int *)((int)this + 0x24) = iVar6;
    }
    if (*(int *)((int)this + 0x24) < 0) {
      *(undefined4 *)((int)this + 0x24) = 0;
    }
    iVar3 = iStack_8 - *(int *)((int)this + 0x24);
    *(int *)((int)this + 0x4c) = iVar3;
    *(int *)((int)this + 0x54) = iVar3 + iVar6;
  }
  this_00 = *(void **)((int)this + 0xdc);
  iVar3 = *(int *)((int)this + 0x68);
  iVar6 = (int)*(char *)((int)this_00 + 0x41);
  iVar2 = (int)*(char *)((int)this_00 + 0x42);
  if (((iVar3 != 0) || (*(int *)((int)this + 0x70) != 0)) &&
     ((iVar3 < iVar6 || (iVar3 = *(int *)((int)this + 0x70), iVar6 < iVar3)))) {
    iVar6 = iVar3;
  }
  iVar3 = *(int *)((int)this + 0x74);
  if ((((iVar3 != 0) || (iVar7 = iVar2, *(int *)((int)this + 0x6c) != 0)) &&
      (iVar7 = *(int *)((int)this + 0x6c), iVar2 <= iVar7)) && (iVar7 = iVar2, iVar2 < iVar3)) {
    iVar7 = iVar3;
  }
  FUN_0042dbc0(this_00,(char)iVar6,(char)iVar7);
  iVar3 = *(int *)((int)this + 0x70);
  iVar2 = *(int *)((int)this + 0x68);
  if (iVar3 != iVar2) {
    if (iVar6 < iVar3) {
LAB_00436e90:
      if (iVar6 < iVar2) goto LAB_00436ed2;
    }
    else if (iVar2 < iVar6) {
      if (iVar3 < iVar6) goto LAB_00436ed2;
      goto LAB_00436e90;
    }
    lVar9 = FUN_00422520(iVar6,iVar3,*(int *)((int)this + 0x48),iVar2,*(int *)((int)this + 0x50));
    if ((int)lVar9 < 999999) {
      iVar3 = ((LPRECT)((int)this + 0x48))->left;
      iVar6 = ((int)lVar9 - *(int *)((int)this + 0x48)) + 1;
      *(int *)((int)this + 0x20) = iVar6;
      OffsetRect((LPRECT)((int)this + 0x48),(iVar8 - iVar6) - iVar3,0);
    }
  }
LAB_00436ed2:
  iVar8 = *(int *)((int)this + 0x74);
  iVar3 = *(int *)((int)this + 0x6c);
  if (iVar8 == iVar3) goto LAB_00436f22;
  if (iVar7 < iVar8) {
LAB_00436ee8:
    if (iVar7 < iVar3) goto LAB_00436f22;
  }
  else if (iVar3 < iVar7) {
    if (iVar8 < iVar7) goto LAB_00436f22;
    goto LAB_00436ee8;
  }
  lVar9 = FUN_00422520(iVar7,iVar8,*(int *)((int)this + 0x4c),iVar3,*(int *)((int)this + 0x54));
  if ((int)lVar9 < 999999) {
    iVar8 = ((int)lVar9 - *(int *)((int)this + 0x4c)) + 1;
    *(int *)((int)this + 0x24) = iVar8;
    OffsetRect((LPRECT)((int)this + 0x48),0,(iStack_8 - iVar8) - *(int *)((int)this + 0x4c));
  }
LAB_00436f22:
  FUN_00437da0((int)this);
  return;
}


