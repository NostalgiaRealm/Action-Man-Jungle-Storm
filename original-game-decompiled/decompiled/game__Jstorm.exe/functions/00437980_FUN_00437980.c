
/* ==== FUN_00437980 @ 00437980 ==== 
 * signature: undefined __thiscall FUN_00437980(void * this, void * param_1)
 * body: 00437980-00437d9c
 */

void __thiscall FUN_00437980(void *this,void *param_1)

{
  LPRECT lprc;
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int local_18 [2];
  uint local_10 [2];
  int local_8;
  int local_4;
  
  iVar8 = *(int *)((int)this + 0xdc);
  if (iVar8 != 0) {
    *(undefined4 *)((int)this + 0x38) = 0;
    *(undefined4 *)((int)this + 0x3c) = 0;
    local_4 = *(int *)(iVar8 + 0x38);
    iVar1 = *(int *)(iVar8 + 0x20);
    iVar8 = *(int *)(iVar8 + 0x34);
    iVar9 = 4;
    iVar5 = 4;
    if (iVar1 != 0) {
      iVar9 = *(int *)(iVar1 + 0x5a0);
      if (*(int *)(iVar1 + 0x518) == 0) {
        FUN_004128f0(iVar1);
      }
      iVar5 = *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18);
    }
    if ((*(byte *)((int)this + 0xc) & 0x20) != 0x20) {
      iVar5 = iVar5 / 2;
    }
    local_4 = local_4 + iVar5;
    iVar8 = iVar8 + iVar9 / 2;
    lprc = (LPRECT)((int)this + 0x48);
    local_10[0] = (uint)*(byte *)(*(int *)((int)this + 0xdc) + 0x3d);
    local_18[0] = *(int *)((int)param_1 + local_10[0] * 4 + 0x9c);
    iVar1 = (iVar8 - lprc->left) - *(int *)((int)this + 0x20);
    local_8 = iVar8;
    if ((iVar1 != 0) || (local_4 - *(int *)((int)this + 0x24) != *(int *)((int)this + 0x4c))) {
      OffsetRect(lprc,iVar1,(local_4 - *(int *)((int)this + 0x4c)) - *(int *)((int)this + 0x24));
      if ((*(byte *)((int)this + 0xc) & 0x10) == 0x10) {
        if (lprc->left < *(int *)((int)this + 0x58)) {
          OffsetRect(lprc,*(int *)((int)this + 0x58) - lprc->left,0);
        }
        if (*(int *)((int)this + 0x4c) < *(int *)((int)this + 0x5c)) {
          OffsetRect(lprc,0,*(int *)((int)this + 0x5c) - *(int *)((int)this + 0x4c));
        }
        iVar8 = (uint)*(ushort *)(local_18[0] + 0x22) - (int)*(short *)((int)param_1 + 0x82);
        if (*(int *)((int)this + 100) + iVar8 < *(int *)((int)this + 0x54)) {
          OffsetRect(lprc,0,(*(int *)((int)this + 100) - *(int *)((int)this + 0x54)) + iVar8);
        }
        iVar1 = (uint)*(ushort *)(local_18[0] + 0x20) - (int)*(short *)((int)param_1 + 0x80);
        iVar8 = local_8;
        if (*(int *)((int)this + 0x60) + iVar1 < *(int *)((int)this + 0x50)) {
          OffsetRect(lprc,(*(int *)((int)this + 0x60) - *(int *)((int)this + 0x50)) + iVar1,0);
          iVar8 = local_8;
        }
      }
      else {
        uVar7 = lprc->left;
        if ((int)uVar7 < 0) {
          OffsetRect(lprc,(uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f),0);
        }
        uVar7 = *(uint *)((int)this + 0x4c);
        if ((int)uVar7 < 0) {
          OffsetRect(lprc,0,(uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f));
        }
        if ((int)(uint)*(ushort *)(local_18[0] + 0x22) < *(int *)((int)this + 0x54)) {
          OffsetRect(lprc,0,(uint)*(ushort *)(local_18[0] + 0x22) - *(int *)((int)this + 0x54));
        }
        if ((int)(uint)*(ushort *)(local_18[0] + 0x20) < *(int *)((int)this + 0x50)) {
          OffsetRect(lprc,(uint)*(ushort *)(local_18[0] + 0x20) - *(int *)((int)this + 0x50),0);
        }
      }
      if (*(int *)((int)this + 0x80) != 0) {
        *(int *)((int)this + 0x20) = iVar8 - lprc->left;
      }
      if (*(int *)((int)this + 0x84) != 0) {
        *(int *)((int)this + 0x24) = local_4 - *(int *)((int)this + 0x4c);
      }
    }
    FUN_00437da0((int)this);
    iVar8 = *(int *)((int)param_1 + 0x84);
    iVar1 = *(int *)((int)param_1 + 0x88);
    if (*(char *)((int)this + 0x14) == '\0') {
      iVar9 = lprc->left;
    }
    else {
      iVar9 = *(int *)((int)this + 0x50);
    }
    if (*(char *)((int)this + 0x15) == '\0') {
      iVar5 = *(int *)((int)this + 0x4c);
    }
    else {
      iVar5 = *(int *)((int)this + 0x54);
    }
    piVar2 = (int *)FUN_00417ea0(param_1,local_18,iVar9,iVar5);
    iVar9 = local_8;
    uVar3 = (*piVar2 - *(int *)((int)this + 0x18)) - iVar8;
    uVar6 = (piVar2[1] - *(int *)((int)this + 0x1c)) - iVar1;
    FUN_00417ea0(param_1,local_18,local_8,local_4);
    uVar7 = *(uint *)((int)this + 0x90);
    if ((int)uVar7 < (int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f))) {
      if ((int)uVar3 < 0) {
        uVar7 = -uVar7;
      }
      *(undefined4 *)((int)this + 0x28) = 0xffffffff;
      uVar3 = uVar7;
    }
    uVar7 = *(uint *)((int)this + 0x94);
    if ((int)uVar7 < (int)((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f))) {
      if ((int)uVar6 < 0) {
        uVar7 = -uVar7;
      }
      *(undefined4 *)((int)this + 0x2c) = 0xffffffff;
      uVar6 = uVar7;
    }
    if (((uVar3 != 0) && (*(int *)((int)this + 0x28) == iVar9)) &&
       ((((int)uVar3 < 0 && (0 < *(int *)((int)this + 0x30))) ||
        ((0 < (int)uVar3 && (*(int *)((int)this + 0x30) < 0)))))) {
      uVar3 = 0;
    }
    if (((uVar6 != 0) && (*(int *)((int)this + 0x2c) == local_4)) &&
       ((((int)uVar6 < 0 && (0 < *(int *)((int)this + 0x34))) ||
        ((0 < (int)uVar6 && (*(int *)((int)this + 0x34) < 0)))))) {
      uVar6 = 0;
    }
    if ((uVar3 != 0) || (uVar6 != 0)) {
      FUN_00417fc0(param_1,uVar3,uVar6);
      if (uVar3 != 0) {
        *(uint *)((int)this + 0x30) = uVar3;
        *(uint *)((int)this + 0x38) = uVar3;
      }
      if (uVar6 != 0) {
        *(uint *)((int)this + 0x34) = uVar6;
        *(uint *)((int)this + 0x3c) = uVar6;
      }
    }
    iVar8 = *(int *)((int)this + 0xdc);
    iVar1 = *(int *)(iVar8 + 0x34);
    iVar9 = *(int *)(iVar8 + 0x38);
    iVar8 = *(int *)(iVar8 + 0x20);
    iVar5 = 4;
    iVar4 = 4;
    if (iVar8 != 0) {
      local_18[0] = *(int *)(iVar8 + 0x5a0);
      if (*(int *)(iVar8 + 0x518) == 0) {
        FUN_004128f0(iVar8);
      }
      iVar5 = *(int *)(iVar8 + 0x5a4) / *(int *)(*(int *)(iVar8 + 0x518) + 0x18);
      iVar4 = local_18[0];
    }
    if ((*(byte *)((int)this + 0xc) & 0x20) != 0x20) {
      iVar5 = iVar5 / 2;
    }
    piVar2 = (int *)FUN_00417e10((int *)local_10,iVar1 + iVar4 / 2,iVar9 + iVar5);
    iVar8 = *piVar2;
    iVar1 = piVar2[1];
    if (DAT_004522e2 != '\0') {
      SetCursorPos(iVar8,iVar1);
      iVar9 = *(int *)(DAT_00451d10 + 0x1c0);
      if ((iVar8 != *(int *)(iVar9 + 0x40)) || (iVar1 != *(int *)(iVar9 + 0x44))) {
        *(int *)(iVar9 + 0x40) = iVar8;
        *(int *)(iVar9 + 0x44) = iVar1;
      }
    }
    *(int *)((int)this + 0xc0) = iVar8;
    *(int *)((int)this + 0xc4) = iVar1;
    *(int *)((int)this + 0x28) = local_8;
    *(int *)((int)this + 0x2c) = local_4;
    *(undefined1 *)((int)this + 200) = 1;
  }
  return;
}


