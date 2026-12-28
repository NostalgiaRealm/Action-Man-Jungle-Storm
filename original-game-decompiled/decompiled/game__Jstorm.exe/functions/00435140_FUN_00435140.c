
/* ==== FUN_00435140 @ 00435140 ==== 
 * signature: undefined __thiscall FUN_00435140(void * this, char param_1)
 * body: 00435140-00435325
 */

void __thiscall FUN_00435140(void *this,char param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  uint uVar5;
  
  if ((*(char *)((int)this + 0xb8) != '\0') && (param_1 == '\0')) {
    *(undefined1 *)((int)this + 0xb8) = 0;
    *(undefined1 *)((int)this + 0xb9) = 1;
    *(undefined4 *)((int)this + 0xc0) = 0;
    if (*(short *)((int)this + 0xc4) != 0) {
      uVar5 = FUN_0040fb80(&DAT_00452480,*(short *)((int)this + 0xc4));
      if ((char)uVar5 != '\0') {
        FUN_0040fbe0(&DAT_00452480,*(short *)((int)this + 0xc4),2);
        *(undefined2 *)((int)this + 0xc4) = 0;
      }
    }
    iVar1 = *(int *)((int)this + 0xa4);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    iVar2 = *(int *)((int)this + 0xa4);
    uVar3 = *(undefined4 *)(*(int *)(iVar1 + 0x518) + 0x18);
    if (*(int *)(iVar2 + 0x518) == 0) {
      FUN_004128f0(iVar2);
    }
    uVar4 = FUN_0040f530(&DAT_00452480,0x18,0,2,0,0x1ae,0x244,0,0,
                         (*(int *)(*(int *)(iVar2 + 0x518) + 0x18) - *(int *)((int)this + 0xbc)) +
                         -1,uVar3);
    *(undefined2 *)((int)this + 0xc4) = uVar4;
    return;
  }
  if ((*(char *)((int)this + 0xb8) == '\0') && (param_1 != '\0')) {
    *(undefined1 *)((int)this + 0xb9) = 0;
    *(undefined1 *)((int)this + 0xb8) = 1;
    *(undefined4 *)((int)this + 0xc0) = 0;
    if (*(short *)((int)this + 0xc4) != 0) {
      uVar5 = FUN_0040fb80(&DAT_00452480,*(short *)((int)this + 0xc4));
      if ((char)uVar5 != '\0') {
        FUN_0040fbe0(&DAT_00452480,*(short *)((int)this + 0xc4),2);
        *(undefined2 *)((int)this + 0xc4) = 0;
      }
    }
    iVar1 = *(int *)((int)this + 0xa4);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    uVar4 = FUN_0040f530(&DAT_00452480,0x19,0,2,0,0x1ae,0x244,0,0,*(int *)((int)this + 0xbc),
                         *(undefined4 *)(*(int *)(iVar1 + 0x518) + 0x18));
    *(undefined2 *)((int)this + 0xc4) = uVar4;
    return;
  }
  if (*(short *)((int)this + 0xc6) == 0) {
    iVar1 = *(int *)((int)this + 0xa4);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    if (*(int *)(*(int *)(iVar1 + 0x518) + 0x18) + -1 <= *(int *)((int)this + 0xbc)) {
      uVar4 = FUN_0040f530(&DAT_00452480,32000,0,0,0,0x1ae,0x244,0,0,0,1);
      *(undefined2 *)((int)this + 0xc6) = uVar4;
    }
  }
  return;
}


