
/* ==== FUN_004053e0 @ 004053e0 ==== 
 * signature: undefined __thiscall FUN_004053e0(void * this, int param_1)
 * body: 004053e0-0040543a
 */

void __thiscall FUN_004053e0(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  
  iVar1 = (**(code **)(*(int *)this + 0x50))();
  if (iVar1 == 7) {
    (**(code **)(*(int *)this + 0x48))(param_1,0);
    return;
  }
  if (param_1 == 9) {
    uVar2 = (**(code **)(*(int *)this + 0x50))();
    FUN_0043f2e0(DAT_00451d14,&DAT_00450244,&DAT_00450248,uVar2);
  }
  *(undefined1 *)((int)this + 0x1c) = 1;
  DVar3 = GetTickCount();
  *(int *)((int)this + 0x18) = param_1;
  *(DWORD *)((int)this + 0x20) = DVar3;
  return;
}


