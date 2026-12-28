
/* ==== FUN_00422680 @ 00422680 ==== 
 * signature: undefined4 __thiscall FUN_00422680(void * this, int param_1)
 * body: 00422680-00422732
 */

undefined4 __thiscall FUN_00422680(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)((int)this + 0x1c);
  if (iVar2 == 0) {
    *(int *)((int)this + 0x1c) = param_1;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(*(int *)((int)this + 0x1c) + 8) = 0;
    iVar2 = *(int *)((int)this + 0x10) + 1;
    *(int *)((int)this + 0x10) = iVar2;
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  if ((*(int *)(iVar2 + 4) != 0) &&
     (*(byte *)(param_1 + 0x3e) < *(byte *)(*(int *)(iVar2 + 4) + 0x3e))) {
    if (*(int *)(iVar2 + 8) != 0) {
      *(int *)(param_1 + 8) = *(int *)(iVar2 + 8);
    }
    *(int *)(iVar2 + 8) = param_1;
    if (*(int *)(param_1 + 8) != 0) {
      *(int *)(*(int *)(param_1 + 8) + 4) = param_1;
    }
    *(int *)(param_1 + 4) = iVar2;
    iVar2 = *(int *)((int)this + 0x10) + 1;
    *(int *)((int)this + 0x1c) = param_1;
    *(int *)((int)this + 0x10) = iVar2;
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  if (*(int *)(iVar2 + 4) != 0) {
    iVar3 = *(int *)(iVar2 + 4);
    do {
      if (*(byte *)(param_1 + 0x3e) < *(byte *)(iVar3 + 0x3e)) break;
      piVar1 = (int *)(iVar3 + 4);
      iVar2 = iVar3;
      iVar3 = *piVar1;
    } while (*piVar1 != 0);
  }
  if (*(int *)(iVar2 + 4) != 0) {
    *(int *)(param_1 + 4) = *(int *)(iVar2 + 4);
  }
  *(int *)(iVar2 + 4) = param_1;
  if (*(int *)(param_1 + 4) != 0) {
    *(int *)(*(int *)(param_1 + 4) + 8) = param_1;
  }
  *(int *)(param_1 + 8) = iVar2;
  iVar2 = *(int *)((int)this + 0x10) + 1;
  *(int *)((int)this + 0x10) = iVar2;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}


