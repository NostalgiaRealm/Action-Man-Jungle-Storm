
/* ==== FUN_00438790 @ 00438790 ==== 
 * signature: undefined4 * __thiscall FUN_00438790(void * this, int param_1)
 * body: 00438790-00438844
 */

undefined4 * __thiscall FUN_00438790(void *this,int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  void *unaff_EBP;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0044a543;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined2 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_0044bd30;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined ***)this = &PTR_FUN_0044be04;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_0044be00;
  piVar1 = (int *)((int)this + 0x20);
  local_4 = 1;
  (**(code **)(*DAT_00452248 + 0x14))(DAT_00452248,*(undefined4 *)(param_1 + 0x20),piVar1);
  piVar2 = (int *)*piVar1;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x48))(piVar2);
    (**(code **)(*(int *)*piVar1 + 0x34))((int *)*piVar1,0);
  }
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  uVar3 = *(undefined4 *)(param_1 + 0x30);
  *(undefined1 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x30) = uVar3;
  *(undefined1 *)((int)this + 0x41) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined2 *)((int)this + 0x38) = 0;
  *(undefined1 *)((int)this + 0x42) = 1;
  ExceptionList = unaff_EBP;
  return this;
}


