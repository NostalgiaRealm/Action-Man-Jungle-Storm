
/* ==== FUN_0042f9c0 @ 0042f9c0 ==== 
 * signature: uint __thiscall FUN_0042f9c0(void * this, int param_1)
 * body: 0042f9c0-0042fbd0
 */

uint __thiscall FUN_0042f9c0(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  
  uVar2 = param_1 - 1;
  uVar3 = 1;
  switch(uVar2) {
  case 0:
    iVar1 = *(int *)((int)this + 600);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    uVar2 = *(uint *)((int)this + 0x25c);
    if (*(int *)(*(int *)(iVar1 + 0x518) + 0x18) + -1 <= (int)uVar2) {
      return uVar2 & 0xffffff00;
    }
    break;
  case 1:
    iVar1 = *(int *)((int)this + 0x260);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    uVar2 = *(uint *)((int)this + 0x264);
    if (*(int *)(*(int *)(iVar1 + 0x518) + 0x18) + -1 <= (int)uVar2) {
      return uVar2 & 0xffffff00;
    }
    break;
  case 2:
    iVar1 = *(int *)((int)this + 0x268);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    uVar2 = *(int *)(*(int *)(iVar1 + 0x518) + 0x18) - 1;
    if ((int)uVar2 <= *(int *)((int)this + 0x26c)) {
      return uVar2 & 0xffffff00;
    }
    break;
  case 3:
    iVar1 = *(int *)((int)this + 0x270);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    uVar2 = *(uint *)((int)this + 0x274);
    if (*(int *)(*(int *)(iVar1 + 0x518) + 0x18) + -1 <= (int)uVar2) {
      return uVar2 & 0xffffff00;
    }
    break;
  case 4:
    iVar1 = *(int *)((int)this + 0x278);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    uVar2 = *(uint *)((int)this + 0x27c);
    if (*(int *)(*(int *)(iVar1 + 0x518) + 0x18) + -1 <= (int)uVar2) {
      return uVar2 & 0xffffff00;
    }
    break;
  case 5:
    iVar1 = *(int *)((int)this + 0x280);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    uVar2 = *(int *)(*(int *)(iVar1 + 0x518) + 0x18) - 1;
    if ((int)uVar2 <= *(int *)((int)this + 0x284)) {
      return uVar2 & 0xffffff00;
    }
    break;
  case 6:
    iVar1 = *(int *)((int)this + 0x288);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    uVar2 = *(uint *)((int)this + 0x28c);
    if (*(int *)(*(int *)(iVar1 + 0x518) + 0x18) + -1 <= (int)uVar2) {
      return uVar2 & 0xffffff00;
    }
    break;
  case 7:
    iVar1 = *(int *)((int)this + 0x290);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    uVar2 = *(uint *)((int)this + 0x294);
    if (*(int *)(*(int *)(iVar1 + 0x518) + 0x18) + -1 <= (int)uVar2) {
      return uVar2 & 0xffffff00;
    }
    break;
  case 8:
    iVar1 = *(int *)((int)this + 0x298);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    uVar2 = *(int *)(*(int *)(iVar1 + 0x518) + 0x18) - 1;
    if (*(int *)((int)this + 0x29c) < (int)uVar2) break;
  default:
    uVar3 = 0;
  }
  return CONCAT31((int3)(uVar2 >> 8),uVar3);
}


