
/* ==== FUN_0042d8c0 @ 0042d8c0 ==== 
 * signature: undefined __thiscall FUN_0042d8c0(void * this, int param_1)
 * body: 0042d8c0-0042da5e
 */

void __thiscall FUN_0042d8c0(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return;
  }
  iVar2 = *(int *)((int)this + 0x20);
  if (iVar2 == 0) {
    return;
  }
  if (iVar2 == param_1) {
    return;
  }
  switch(*(undefined1 *)(*(int *)((int)this + 0x18) + 0x11)) {
  case 2:
    *(int *)((int)this + 0x34) =
         *(int *)((int)this + 0x34) + (*(int *)(param_1 + 0x5a0) - *(int *)(iVar2 + 0x5a0));
    return;
  case 3:
    iVar2 = *(int *)(param_1 + 0x518);
    break;
  case 4:
    *(int *)((int)this + 0x34) =
         *(int *)((int)this + 0x34) + (*(int *)(param_1 + 0x5a0) - *(int *)(iVar2 + 0x5a0));
    if (*(int *)(param_1 + 0x518) == 0) {
      FUN_004128f0(param_1);
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x518) + 0x18);
    goto LAB_0042da02;
  case 5:
    *(int *)((int)this + 0x34) =
         *(int *)((int)this + 0x34) + (*(int *)(param_1 + 0x5a0) / 2 - *(int *)(iVar2 + 0x5a0) / 2);
    if (*(int *)(param_1 + 0x518) == 0) {
      FUN_004128f0(param_1);
    }
    iVar2 = *(int *)((int)this + 0x20);
    iVar1 = *(int *)(*(int *)(param_1 + 0x518) + 0x18);
    if (*(int *)(iVar2 + 0x518) == 0) {
      FUN_004128f0(iVar2);
    }
    *(int *)((int)this + 0x38) =
         *(int *)((int)this + 0x38) +
         ((*(int *)(param_1 + 0x5a4) / iVar1) / 2 -
         (*(int *)(iVar2 + 0x5a4) / *(int *)(*(int *)(iVar2 + 0x518) + 0x18)) / 2);
    return;
  case 6:
    *(int *)((int)this + 0x34) =
         *(int *)((int)this + 0x34) + (*(int *)(param_1 + 0x5a0) / 2 - *(int *)(iVar2 + 0x5a0) / 2);
    iVar2 = *(int *)(param_1 + 0x518);
    break;
  default:
    return;
  }
  if (iVar2 == 0) {
    FUN_004128f0(param_1);
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x518) + 0x18);
LAB_0042da02:
  iVar1 = *(int *)((int)this + 0x20);
  if (*(int *)(iVar1 + 0x518) == 0) {
    FUN_004128f0(iVar1);
  }
  *(int *)((int)this + 0x38) =
       *(int *)((int)this + 0x38) +
       (*(int *)(param_1 + 0x5a4) / iVar2 -
       *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18));
  return;
}


