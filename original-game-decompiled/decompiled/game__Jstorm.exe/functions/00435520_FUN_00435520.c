
/* ==== FUN_00435520 @ 00435520 ==== 
 * signature: undefined __thiscall FUN_00435520(void * this, char param_1)
 * body: 00435520-004356e0
 */

void __thiscall FUN_00435520(void *this,char param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  uint uVar6;
  
  cVar1 = *(char *)((int)this + 0x1a4);
  if ((cVar1 != '\0') && (param_1 == '\0')) {
    *(undefined1 *)((int)this + 0x1a4) = 0;
    *(undefined1 *)((int)this + 0x1a5) = 1;
    *(undefined4 *)((int)this + 0x1ac) = 0;
    if (*(short *)((int)this + 0x1b0) != 0) {
      uVar6 = FUN_0040fb80(&DAT_00452480,*(short *)((int)this + 0x1b0));
      if ((char)uVar6 != '\0') {
        FUN_0040fbe0(&DAT_00452480,*(short *)((int)this + 0x1b0),2);
        *(undefined2 *)((int)this + 0x1b0) = 0;
      }
    }
    iVar2 = *(int *)((int)this + 400);
    if (*(int *)(iVar2 + 0x518) == 0) {
      FUN_004128f0(iVar2);
    }
    iVar3 = *(int *)((int)this + 400);
    uVar4 = *(undefined4 *)(*(int *)(iVar2 + 0x518) + 0x18);
    if (*(int *)(iVar3 + 0x518) == 0) {
      FUN_004128f0(iVar3);
    }
    uVar5 = FUN_0040f530(&DAT_00452480,0x15,0,2,0,0x1ae,0x244,0,0,
                         (*(int *)(*(int *)(iVar3 + 0x518) + 0x18) - *(int *)((int)this + 0x1a8)) +
                         -1,uVar4);
    *(undefined2 *)((int)this + 0x1b0) = uVar5;
    return;
  }
  if ((cVar1 == '\0') && (param_1 != '\0')) {
    *(undefined1 *)((int)this + 0x1a5) = 0;
    *(undefined1 *)((int)this + 0x1a4) = 1;
    *(undefined4 *)((int)this + 0x1ac) = 0;
    if (*(short *)((int)this + 0x1b0) != 0) {
      uVar6 = FUN_0040fb80(&DAT_00452480,*(short *)((int)this + 0x1b0));
      if ((char)uVar6 != '\0') {
        FUN_0040fbe0(&DAT_00452480,*(short *)((int)this + 0x1b0),2);
        *(undefined2 *)((int)this + 0x1b0) = 0;
      }
    }
    iVar2 = *(int *)((int)this + 400);
    if (*(int *)(iVar2 + 0x518) == 0) {
      FUN_004128f0(iVar2);
    }
    uVar5 = FUN_0040f530(&DAT_00452480,0x15,0,2,0,0x1ae,0x244,0,0,*(int *)((int)this + 0x1a8),
                         *(undefined4 *)(*(int *)(iVar2 + 0x518) + 0x18));
    *(undefined2 *)((int)this + 0x1b0) = uVar5;
    return;
  }
  if ((*(short *)((int)this + 0x1b2) == 0) && (cVar1 != '\0')) {
    uVar5 = FUN_0040f530(&DAT_00452480,0x7d02,0,0,0,0x1ae,0x244,0,0,0,1);
    *(undefined2 *)((int)this + 0x1b2) = uVar5;
  }
  return;
}


