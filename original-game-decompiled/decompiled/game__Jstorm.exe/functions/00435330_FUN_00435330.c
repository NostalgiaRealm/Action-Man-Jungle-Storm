
/* ==== FUN_00435330 @ 00435330 ==== 
 * signature: undefined __thiscall FUN_00435330(void * this, char param_1)
 * body: 00435330-00435515
 */

void __thiscall FUN_00435330(void *this,char param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  uint uVar5;
  
  if ((*(char *)((int)this + 0x180) != '\0') && (param_1 == '\0')) {
    *(undefined1 *)((int)this + 0x180) = 0;
    *(undefined1 *)((int)this + 0x181) = 1;
    *(undefined4 *)((int)this + 0x188) = 0;
    if (*(short *)((int)this + 0x18c) != 0) {
      uVar5 = FUN_0040fb80(&DAT_00452480,*(short *)((int)this + 0x18c));
      if ((char)uVar5 != '\0') {
        FUN_0040fbe0(&DAT_00452480,*(short *)((int)this + 0x18c),2);
        *(undefined2 *)((int)this + 0x18c) = 0;
      }
    }
    iVar1 = *(int *)((int)this + 0x16c);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    iVar2 = *(int *)((int)this + 0x16c);
    uVar3 = *(undefined4 *)(*(int *)(iVar1 + 0x518) + 0x18);
    if (*(int *)(iVar2 + 0x518) == 0) {
      FUN_004128f0(iVar2);
    }
    uVar4 = FUN_0040f530(&DAT_00452480,0x1a,0,2,0,0x1ae,0x244,0,0,
                         (*(int *)(*(int *)(iVar2 + 0x518) + 0x18) - *(int *)((int)this + 0x184)) +
                         -1,uVar3);
    *(undefined2 *)((int)this + 0x18c) = uVar4;
    return;
  }
  if ((*(char *)((int)this + 0x180) == '\0') && (param_1 != '\0')) {
    *(undefined1 *)((int)this + 0x181) = 0;
    *(undefined1 *)((int)this + 0x180) = 1;
    *(undefined4 *)((int)this + 0x188) = 0;
    if (*(short *)((int)this + 0x18c) != 0) {
      uVar5 = FUN_0040fb80(&DAT_00452480,*(short *)((int)this + 0x18c));
      if ((char)uVar5 != '\0') {
        FUN_0040fbe0(&DAT_00452480,*(short *)((int)this + 0x18c),2);
        *(undefined2 *)((int)this + 0x18c) = 0;
      }
    }
    iVar1 = *(int *)((int)this + 0x16c);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    uVar4 = FUN_0040f530(&DAT_00452480,0x1b,0,2,0,0x1ae,0x244,0,0,*(int *)((int)this + 0x184),
                         *(undefined4 *)(*(int *)(iVar1 + 0x518) + 0x18));
    *(undefined2 *)((int)this + 0x18c) = uVar4;
    return;
  }
  if (*(short *)((int)this + 0x18e) == 0) {
    iVar1 = *(int *)((int)this + 0x16c);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    if (*(int *)(*(int *)(iVar1 + 0x518) + 0x18) + -1 <= *(int *)((int)this + 0x184)) {
      uVar4 = FUN_0040f530(&DAT_00452480,0x7d03,0,0,0,0x1ae,0x244,0,0,0,1);
      *(undefined2 *)((int)this + 0x18e) = uVar4;
    }
  }
  return;
}


