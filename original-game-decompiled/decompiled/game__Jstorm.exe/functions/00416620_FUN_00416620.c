
/* ==== FUN_00416620 @ 00416620 ==== 
 * signature: undefined __thiscall FUN_00416620(void * this, int param_1, int param_2)
 * body: 00416620-004166de
 */

void __thiscall FUN_00416620(void *this,int param_1,int param_2)

{
  LPVOID pvVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)((int)this + 0x10) != 0) {
    iVar4 = 0;
    if (0 < *(int *)((int)this + 0x10)) {
      do {
        if (*(int *)((int)this + 0x38) == 0) break;
        pvVar1 = *(LPVOID *)(*(int *)((int)this + 0x38) + iVar4 * 4);
        if (pvVar1 != (LPVOID)0x0) {
          FUN_004403de(pvVar1);
          *(undefined4 *)(*(int *)((int)this + 0x38) + iVar4 * 4) = 0;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)((int)this + 0x10));
    }
    if (*(LPVOID *)((int)this + 0x38) != (LPVOID)0x0) {
      FUN_004403de(*(LPVOID *)((int)this + 0x38));
    }
    *(undefined4 *)((int)this + 0x10) = 0;
    *(undefined4 *)((int)this + 0x14) = 0;
  }
  *(int *)((int)this + 0x10) = param_1;
  *(int *)((int)this + 0x14) = param_2;
  pvVar2 = operator_new(param_1 * 4);
  *(void **)((int)this + 0x38) = pvVar2;
  iVar4 = 0;
  if (0 < *(int *)((int)this + 0x10)) {
    do {
      pvVar2 = operator_new(param_2 * 2);
      *(void **)(*(int *)((int)this + 0x38) + iVar4 * 4) = pvVar2;
      iVar3 = 0;
      if (0 < *(int *)((int)this + 0x14)) {
        do {
          iVar3 = iVar3 + 1;
          *(undefined1 *)(*(int *)(*(int *)((int)this + 0x38) + iVar4 * 4) + -2 + iVar3 * 2) = 0;
          *(undefined1 *)(*(int *)(*(int *)((int)this + 0x38) + iVar4 * 4) + -1 + iVar3 * 2) = 0;
        } while (iVar3 < *(int *)((int)this + 0x14));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)((int)this + 0x10));
  }
  return;
}


