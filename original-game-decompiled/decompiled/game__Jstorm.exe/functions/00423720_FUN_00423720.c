
/* ==== FUN_00423720 @ 00423720 ==== 
 * signature: uint __thiscall FUN_00423720(void * this, undefined4 param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 00423720-00423847
 */

uint __thiscall
FUN_00423720(void *this,undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 in_EAX;
  undefined3 uVar3;
  int *piVar1;
  undefined4 uVar2;
  int iVar4;
  undefined4 *puVar5;
  RECT local_74;
  undefined4 local_64 [20];
  undefined4 local_14;
  
  uVar3 = (undefined3)((uint)in_EAX >> 8);
  local_74.right = CONCAT31(uVar3,*(char *)((int)this + 0x1c));
  if (((*(char *)((int)this + 0x1c) == '\0') &&
      (piVar1 = *(int **)((int)this + 4), piVar1 != (int *)0x0)) &&
     (local_74.right = CONCAT31(uVar3,DAT_00450b10), DAT_00450b10 != '\0')) {
    if (piVar1 != (int *)0x0) {
      puVar5 = local_64;
      for (iVar4 = 0x19; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      local_64[0] = 100;
      local_14 = 0xffffffff;
      (**(code **)(*piVar1 + 0x14))(piVar1,0,0,0,0x1000400,local_64);
    }
    local_74.right = param_4 - param_2;
    local_74.left = 0;
    local_74.bottom = param_5 - param_3;
    local_74.top = 0;
    if ((local_74.right < 0x321) && (local_74.bottom < 0x321)) {
      *(undefined1 *)((int)this + 8) = 1;
      CopyRect((LPRECT)((int)this + 0xc),&local_74);
      if (*(char *)((int)this + 0x1c) == '\0') {
        piVar1 = *(int **)((int)this + 4);
      }
      else {
        piVar1 = (int *)0x0;
      }
      uVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,&local_74,param_1,&param_2,0x1000000,0);
      local_74.right = CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)this + 0x1c));
      if ((*(char *)((int)this + 0x1c) == '\0') &&
         (local_74.right = 0, *(int *)((int)this + 4) != 0)) {
        uVar3 = (undefined3)((uint)*(int *)((int)this + 4) >> 8);
        local_74.right = CONCAT31(uVar3,*(char *)((int)this + 0x1e));
        if ((*(char *)((int)this + 0x1e) == '\0') &&
           (local_74.right = CONCAT31(uVar3,DAT_00450b10), DAT_00450b10 != '\0')) {
          *(undefined1 *)((int)this + 0x1d) = 0;
          *(undefined1 *)((int)this + 0x1c) = 1;
          *(undefined1 *)((int)this + 0x1e) = 1;
          return CONCAT31(uVar3,1);
        }
      }
    }
  }
  return local_74.right & 0xffffff00;
}


