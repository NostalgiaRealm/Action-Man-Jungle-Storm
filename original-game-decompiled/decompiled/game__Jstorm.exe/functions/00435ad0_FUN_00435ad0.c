
/* ==== FUN_00435ad0 @ 00435ad0 ==== 
 * signature: undefined __thiscall FUN_00435ad0(void * this, char param_1)
 * body: 00435ad0-00435cb5
 */

void __thiscall FUN_00435ad0(void *this,char param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  uint uVar5;
  
  if ((*(char *)((int)this + 0x15c) != '\0') && (param_1 == '\0')) {
    *(undefined1 *)((int)this + 0x15c) = 0;
    *(undefined1 *)((int)this + 0x15d) = 1;
    *(undefined4 *)((int)this + 0x164) = 0;
    if (*(short *)((int)this + 0x168) != 0) {
      uVar5 = FUN_0040fb80(&DAT_00452480,*(short *)((int)this + 0x168));
      if ((char)uVar5 != '\0') {
        FUN_0040fbe0(&DAT_00452480,*(short *)((int)this + 0x168),2);
        *(undefined2 *)((int)this + 0x168) = 0;
      }
    }
    iVar1 = *(int *)((int)this + 0x148);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    iVar2 = *(int *)((int)this + 0x148);
    uVar3 = *(undefined4 *)(*(int *)(iVar1 + 0x518) + 0x18);
    if (*(int *)(iVar2 + 0x518) == 0) {
      FUN_004128f0(iVar2);
    }
    uVar4 = FUN_0040f530(&DAT_00452480,0x20,0,2,0,0x1ae,0x244,0,0,
                         (*(int *)(*(int *)(iVar2 + 0x518) + 0x18) - *(int *)((int)this + 0x160)) +
                         -1,uVar3);
    *(undefined2 *)((int)this + 0x168) = uVar4;
    return;
  }
  if ((*(char *)((int)this + 0x15c) == '\0') && (param_1 != '\0')) {
    *(undefined1 *)((int)this + 0x15d) = 0;
    *(undefined1 *)((int)this + 0x15c) = 1;
    *(undefined4 *)((int)this + 0x164) = 0;
    if (*(short *)((int)this + 0x168) != 0) {
      uVar5 = FUN_0040fb80(&DAT_00452480,*(short *)((int)this + 0x168));
      if ((char)uVar5 != '\0') {
        FUN_0040fbe0(&DAT_00452480,*(short *)((int)this + 0x168),2);
        *(undefined2 *)((int)this + 0x168) = 0;
      }
    }
    iVar1 = *(int *)((int)this + 0x148);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    uVar4 = FUN_0040f530(&DAT_00452480,0x1f,0,2,0,0x1ae,0x244,0,0,*(int *)((int)this + 0x160),
                         *(undefined4 *)(*(int *)(iVar1 + 0x518) + 0x18));
    *(undefined2 *)((int)this + 0x168) = uVar4;
    return;
  }
  if (*(short *)((int)this + 0x16a) == 0) {
    iVar1 = *(int *)((int)this + 0x148);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    if (*(int *)(*(int *)(iVar1 + 0x518) + 0x18) + -1 <= *(int *)((int)this + 0x160)) {
      uVar4 = FUN_0040f530(&DAT_00452480,0x7d04,0,0,0,0x1ae,0x244,0,0,0,1);
      *(undefined2 *)((int)this + 0x16a) = uVar4;
    }
  }
  return;
}


