
/* ==== FUN_004356f0 @ 004356f0 ==== 
 * signature: undefined __thiscall FUN_004356f0(void * this, char param_1)
 * body: 004356f0-004358d5
 */

void __thiscall FUN_004356f0(void *this,char param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  uint uVar5;
  
  if ((*(char *)((int)this + 0x138) != '\0') && (param_1 == '\0')) {
    *(undefined1 *)((int)this + 0x138) = 0;
    *(undefined1 *)((int)this + 0x139) = 1;
    *(undefined4 *)((int)this + 0x140) = 0;
    if (*(short *)((int)this + 0x144) != 0) {
      uVar5 = FUN_0040fb80(&DAT_00452480,*(short *)((int)this + 0x144));
      if ((char)uVar5 != '\0') {
        FUN_0040fbe0(&DAT_00452480,*(short *)((int)this + 0x144),2);
        *(undefined2 *)((int)this + 0x144) = 0;
      }
    }
    iVar1 = *(int *)((int)this + 0x124);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    iVar2 = *(int *)((int)this + 0x124);
    uVar3 = *(undefined4 *)(*(int *)(iVar1 + 0x518) + 0x18);
    if (*(int *)(iVar2 + 0x518) == 0) {
      FUN_004128f0(iVar2);
    }
    uVar4 = FUN_0040f530(&DAT_00452480,0x1e,0,2,0,0x1ae,0x244,0,0,
                         (*(int *)(*(int *)(iVar2 + 0x518) + 0x18) - *(int *)((int)this + 0x13c)) +
                         -1,uVar3);
    *(undefined2 *)((int)this + 0x144) = uVar4;
    return;
  }
  if ((*(char *)((int)this + 0x138) == '\0') && (param_1 != '\0')) {
    *(undefined1 *)((int)this + 0x139) = 0;
    *(undefined1 *)((int)this + 0x138) = 1;
    *(undefined4 *)((int)this + 0x140) = 0;
    if (*(short *)((int)this + 0x144) != 0) {
      uVar5 = FUN_0040fb80(&DAT_00452480,*(short *)((int)this + 0x144));
      if ((char)uVar5 != '\0') {
        FUN_0040fbe0(&DAT_00452480,*(short *)((int)this + 0x144),2);
        *(undefined2 *)((int)this + 0x144) = 0;
      }
    }
    iVar1 = *(int *)((int)this + 0x124);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    uVar4 = FUN_0040f530(&DAT_00452480,0x1c,0,2,0,0x1ae,0x244,0,0,*(int *)((int)this + 0x13c),
                         *(undefined4 *)(*(int *)(iVar1 + 0x518) + 0x18));
    *(undefined2 *)((int)this + 0x144) = uVar4;
    return;
  }
  if (*(short *)((int)this + 0x146) == 0) {
    iVar1 = *(int *)((int)this + 0x124);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    if (*(int *)(*(int *)(iVar1 + 0x518) + 0x18) + -1 <= *(int *)((int)this + 0x13c)) {
      uVar4 = FUN_0040f530(&DAT_00452480,0x7d05,0,0,0,0x1ae,0x244,0,0,0,1);
      *(undefined2 *)((int)this + 0x146) = uVar4;
    }
  }
  return;
}


