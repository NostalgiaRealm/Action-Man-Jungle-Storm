
/* ==== FUN_0042e1c0 @ 0042e1c0 ==== 
 * signature: undefined4 * __thiscall FUN_0042e1c0(void * this, int param_1)
 * body: 0042e1c0-0042e51a
 */

undefined4 * __thiscall FUN_0042e1c0(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  *(undefined ***)this = &PTR_FUN_0044bd34;
  if (param_1 != 0) {
    *(int *)((int)this + 4) = param_1;
    *(undefined2 *)((int)this + 0x84) = 0;
    iVar2 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x64a);
    *(int *)((int)this + 0x1d4) = iVar2;
    uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x64b);
    *(undefined4 *)((int)this + 0x1d8) = uVar3;
    uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x64c);
    *(undefined4 *)((int)this + 0x1dc) = uVar3;
    uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x64d);
    *(undefined4 *)((int)this + 0x1e0) = uVar3;
    uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x64e);
    *(undefined4 *)((int)this + 0x1e4) = uVar3;
    uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x64f);
    *(undefined4 *)((int)this + 0x1e8) = uVar3;
    uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x650);
    *(undefined4 *)((int)this + 0x1ec) = uVar3;
    uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x651);
    *(undefined4 *)((int)this + 0x1f0) = uVar3;
    uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x652);
    *(undefined4 *)((int)this + 500) = uVar3;
    uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x653);
    *(undefined4 *)((int)this + 0x1f8) = uVar3;
    uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x657);
    *(undefined4 *)((int)this + 0x250) = uVar3;
    uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x658);
    *(undefined4 *)((int)this + 0x24c) = uVar3;
    uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x656);
    *(undefined4 *)((int)this + 0x254) = uVar3;
    uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x661);
    *(undefined4 *)((int)this + 600) = uVar3;
    uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x65a);
    *(undefined4 *)((int)this + 0x260) = uVar3;
    uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x660);
    *(undefined4 *)((int)this + 0x268) = uVar3;
    uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x65b);
    *(undefined4 *)((int)this + 0x270) = uVar3;
    uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x65f);
    *(undefined4 *)((int)this + 0x278) = uVar3;
    uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x65d);
    *(undefined4 *)((int)this + 0x280) = uVar3;
    uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x65c);
    *(undefined4 *)((int)this + 0x288) = uVar3;
    uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x659);
    *(undefined4 *)((int)this + 0x290) = uVar3;
    uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x65e);
    *(undefined4 *)((int)this + 0x298) = uVar3;
    uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x662);
    *(undefined4 *)((int)this + 0x14) = uVar3;
    *(undefined1 *)((int)this + 0x12) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x663);
    *(undefined4 *)((int)this + 0x28) = uVar3;
    *(undefined1 *)((int)this + 0x24) = 0;
    *(undefined4 *)((int)this + 0x2c) = 0;
    iVar2 = 0;
    iVar5 = 10;
    piVar4 = (int *)((int)this + 0x1d4);
    do {
      piVar4[10] = iVar2;
      iVar1 = *(int *)(*piVar4 + 0x5a0);
      piVar4[0x14] = 0;
      iVar2 = iVar2 + iVar1;
      iVar5 = iVar5 + -1;
      piVar4 = piVar4 + 1;
    } while (iVar5 != 0);
    uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x654);
    *(undefined4 *)((int)this + 0x1b4) = uVar3;
    *(undefined4 *)((int)this + 0x1b8) = 0;
    *(undefined4 *)((int)this + 0x1bc) = 0;
    *(undefined4 *)((int)this + 0x1c0) = 0;
    uVar3 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x655);
    *(undefined4 *)((int)this + 0x1c4) = uVar3;
    *(undefined4 *)((int)this + 0x1c8) = 0;
    *(undefined4 *)((int)this + 0x1cc) = 0;
    *(undefined4 *)((int)this + 0x1d0) = 0;
    *(undefined1 *)((int)this + 0xb) = 0;
    *(undefined4 *)((int)this + 0x20) = 0;
    FUN_0042e5c0((int)this);
    return this;
  }
  return this;
}


