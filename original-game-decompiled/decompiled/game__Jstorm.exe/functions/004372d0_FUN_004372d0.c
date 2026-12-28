
/* ==== FUN_004372d0 @ 004372d0 ==== 
 * signature: undefined __thiscall FUN_004372d0(void * this, int param_1, int param_2, int param_3, int param_4)
 * body: 004372d0-004374d1
 */

void __thiscall FUN_004372d0(void *this,int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  iVar2 = *(int *)((int)this + 0x20);
  iVar1 = *(int *)((int)this + 0x88);
  uVar4 = 0;
  uVar6 = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  if (iVar2 < (*(int *)((int)this + 0x50) - *(int *)((int)this + 0x48)) - iVar1) {
    if (((iVar2 <= iVar1) && (uVar4 = iVar2 - iVar1, (*(byte *)((int)this + 0xc) & 0x40) != 0x40))
       && (*(int *)((int)this + 0x68) == *(int *)((int)this + 0x70))) {
      iVar2 = iVar2 + -1;
      goto LAB_00437338;
    }
  }
  else {
    uVar4 = (iVar2 - *(int *)((int)this + 0x50)) + *(int *)((int)this + 0x48) + iVar1;
    if (((*(byte *)((int)this + 0xc) & 0x40) != 0x40) &&
       (*(int *)((int)this + 0x68) == *(int *)((int)this + 0x70))) {
      iVar2 = iVar2 + 1;
LAB_00437338:
      *(int *)((int)this + 0x20) = iVar2;
    }
  }
  iVar2 = *(int *)((int)this + 0x24);
  iVar1 = *(int *)((int)this + 0x8c);
  if (iVar2 < (*(int *)((int)this + 0x54) - *(int *)((int)this + 0x4c)) - iVar1) {
    if (((iVar1 < iVar2) || (uVar6 = iVar2 - iVar1, (*(byte *)((int)this + 0xc) & 0x40) == 0x40)) ||
       (*(int *)((int)this + 0x6c) != *(int *)((int)this + 0x74))) goto LAB_00437398;
    iVar2 = iVar2 + 1;
  }
  else {
    uVar6 = (iVar2 - *(int *)((int)this + 0x54)) + *(int *)((int)this + 0x4c) + iVar1;
    if (((*(byte *)((int)this + 0xc) & 0x40) == 0x40) ||
       (*(int *)((int)this + 0x6c) != *(int *)((int)this + 0x74))) goto LAB_00437398;
    iVar2 = iVar2 + -1;
  }
  *(int *)((int)this + 0x24) = iVar2;
LAB_00437398:
  if (((*(int *)((int)this + 0x68) == 0) && (*(int *)((int)this + 0x70) == 0)) && (uVar4 != 0)) {
    uVar5 = *(uint *)((int)this + 0xa8);
    if (((int)uVar4 <= (int)uVar5) && (uVar3 = -uVar5, uVar5 = uVar4, (int)uVar4 < (int)uVar3)) {
      uVar5 = uVar3;
    }
  }
  else {
    uVar5 = 0;
  }
  if (((*(int *)((int)this + 0x6c) == 0) && (*(int *)((int)this + 0x74) == 0)) && (uVar6 != 0)) {
    uVar4 = *(uint *)((int)this + 0xac);
    if (((int)uVar6 <= (int)uVar4) && (uVar3 = -uVar4, uVar4 = uVar6, (int)uVar6 < (int)uVar3)) {
      uVar4 = uVar3;
    }
  }
  else {
    uVar4 = 0;
  }
  if ((((int)uVar5 < 1) || (param_1 <= param_3)) && ((-1 < (int)uVar5 || (param_3 <= param_1)))) {
    if ((uVar5 != 0) && (param_1 != param_3)) {
      *(undefined4 *)((int)this + 0xb0) = 0;
    }
  }
  else {
    *(undefined4 *)((int)this + 0xb0) = 1;
  }
  if ((*(int *)((int)this + 0xb0) != 0) && (uVar5 != 0)) {
    uVar6 = (int)uVar5 >> 0x1f;
    if ((int)uVar5 < 0) {
      iVar2 = *(int *)((int)this + 0x20) + ((uVar5 ^ uVar6) - uVar6);
    }
    else {
      iVar2 = *(int *)((int)this + 0x20) - ((uVar5 ^ uVar6) - uVar6);
    }
    *(int *)((int)this + 0x20) = iVar2;
    uVar5 = 0;
  }
  if ((((int)uVar4 < 1) || (param_2 <= param_4)) && ((-1 < (int)uVar4 || (param_4 <= param_2)))) {
    if ((uVar4 != 0) && (param_2 != param_4)) {
      *(undefined4 *)((int)this + 0xb4) = 0;
    }
  }
  else {
    *(undefined4 *)((int)this + 0xb4) = 1;
  }
  if ((*(int *)((int)this + 0xb4) != 0) && (uVar4 != 0)) {
    uVar6 = (int)uVar4 >> 0x1f;
    if ((int)uVar4 < 0) {
      iVar2 = *(int *)((int)this + 0x24) + ((uVar4 ^ uVar6) - uVar6);
    }
    else {
      iVar2 = *(int *)((int)this + 0x24) - ((uVar4 ^ uVar6) - uVar6);
    }
    *(int *)((int)this + 0x24) = iVar2;
    uVar4 = 0;
  }
  if ((*(int *)((int)this + 0xa0) != 0) &&
     (*(int *)((int)this + 0x88) == *(int *)((int)this + 0xa0))) {
    *(uint *)((int)this + 0x40) = uVar5;
  }
  if ((*(int *)((int)this + 0xa4) != 0) &&
     (*(int *)((int)this + 0x8c) == *(int *)((int)this + 0xa4))) {
    *(uint *)((int)this + 0x44) = uVar4;
  }
  return;
}


