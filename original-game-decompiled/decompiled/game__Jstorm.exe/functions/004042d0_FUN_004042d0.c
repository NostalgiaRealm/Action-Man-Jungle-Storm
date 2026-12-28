
/* ==== FUN_004042d0 @ 004042d0 ==== 
 * signature: bool __thiscall FUN_004042d0(void * this, undefined4 param_1, uint param_2)
 * body: 004042d0-004043e9
 */

bool __thiscall FUN_004042d0(void *this,undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_4;
  
  iVar2 = 0;
  local_4 = -1;
  if (((*(char *)((int)this + 0x27) == '\0') && (*(char *)((int)this + 0x26) != '\0')) &&
     (DAT_0045009e != '\0')) {
    iVar4 = 0;
    puVar3 = (undefined4 *)((int)this + 0x28);
    do {
      if ((void *)*puVar3 != (void *)0x0) {
        iVar1 = FUN_004120d0((void *)*puVar3,param_1,param_2);
        if (iVar2 < iVar1) {
          iVar2 = iVar1;
          local_4 = iVar4;
        }
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar4 < 0x3c);
    if (local_4 < 0) {
      iVar2 = (**(code **)(*(int *)this + 0x50))();
      if ((iVar2 != 7) && (iVar2 = *(int *)(*(int *)((int)this + 0x120) + 0x10), iVar2 != 0)) {
        *(undefined1 *)(iVar2 + 0x11) = 5;
      }
    }
    else {
      FUN_00412320(*(undefined4 **)((int)this + local_4 * 4 + 0x28));
      *(undefined1 *)((int)this + 0x27) = 1;
      iVar2 = (**(code **)(*(int *)this + 0x50))();
      if ((iVar2 != 7) && (iVar2 = *(int *)(*(int *)((int)this + 0x120) + 0x10), iVar2 != 0)) {
        iVar4 = *(int *)((int)this + local_4 * 4 + 0x28);
        iVar4 = (*(int *)(iVar4 + 0x3c) + *(int *)(iVar4 + 0x38)) / 0x32;
        if (4 < iVar4) {
          *(undefined1 *)(iVar2 + 0x11) = 4;
          return true;
        }
        if (iVar4 < 2) {
          iVar4 = 2;
        }
        *(char *)(iVar2 + 0x11) = (char)iVar4;
        return true;
      }
    }
    return true;
  }
  *(undefined1 *)((int)this + 0x27) = 0;
  return DAT_0045009e == '\0';
}


