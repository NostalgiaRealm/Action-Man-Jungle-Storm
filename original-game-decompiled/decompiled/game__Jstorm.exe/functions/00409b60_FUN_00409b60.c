
/* ==== FUN_00409b60 @ 00409b60 ==== 
 * signature: undefined __thiscall FUN_00409b60(void * this, undefined4 param_1, int param_2)
 * body: 00409b60-00409e3a
 */

void __thiscall FUN_00409b60(void *this,undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  ushort uVar3;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00449fad;
  local_c = ExceptionList;
  uVar3 = (ushort)param_1;
  if (uVar3 != 0) {
    switch(param_2) {
    case 0:
      ExceptionList = &local_c;
      puVar1 = operator_new(0x14);
      local_4 = 0;
      if (puVar1 == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        puVar1 = FUN_0040a190(puVar1);
      }
      local_4 = 0xffffffff;
      *(undefined4 **)((int)this + 0x1c) = puVar1;
      FUN_0040a240(puVar1,param_1);
      *(undefined4 *)((int)this + 0x40) = 0;
      *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 1;
      ExceptionList = local_c;
      return;
    case 1:
      ExceptionList = &local_c;
      puVar1 = operator_new(0x18);
      local_4 = 1;
      if (puVar1 == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        puVar1 = FUN_0040a560(puVar1);
      }
      local_4 = 0xffffffff;
      *(undefined4 **)((int)this + 0x20) = puVar1;
      FUN_0040a4c0(puVar1,uVar3);
      *(undefined4 *)((int)this + 0x40) = 0;
      *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 1;
      ExceptionList = local_c;
      return;
    case 2:
      ExceptionList = &local_c;
      puVar1 = operator_new(0x14);
      local_4 = 2;
      if (puVar1 == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        puVar1 = FUN_0040a4d0(puVar1);
      }
      local_4 = 0xffffffff;
      *(undefined4 **)((int)this + 0x24) = puVar1;
      FUN_0040a530(puVar1,uVar3);
      *(undefined4 *)((int)this + 0x40) = 0;
      *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 1;
      ExceptionList = local_c;
      return;
    case 3:
      ExceptionList = &local_c;
      puVar1 = operator_new(0x14);
      local_4 = 3;
      if (puVar1 == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        puVar1 = FUN_0040a190(puVar1);
      }
      local_4 = 0xffffffff;
      *(undefined4 **)((int)this + 0x28) = puVar1;
      FUN_0040a240(puVar1,param_1);
      *(undefined4 *)((int)this + 0x40) = 0;
      *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 1;
      ExceptionList = local_c;
      return;
    case 4:
      ExceptionList = &local_c;
      puVar1 = operator_new(0x18);
      local_4 = 4;
      if (puVar1 == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        puVar1 = FUN_0040a560(puVar1);
      }
      local_4 = 0xffffffff;
      *(undefined4 **)((int)this + 0x2c) = puVar1;
      FUN_0040a4c0(puVar1,uVar3);
      *(undefined4 *)((int)this + 0x40) = 0;
      *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 1;
      ExceptionList = local_c;
      return;
    case 5:
      ExceptionList = &local_c;
      puVar1 = operator_new(0x10);
      local_4 = 5;
      if (puVar1 == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        puVar1 = FUN_0040a7a0(puVar1);
      }
      local_4 = 0xffffffff;
      *(undefined4 **)((int)this + 0x30) = puVar1;
      FUN_0040a4c0(puVar1,uVar3);
      *(undefined4 *)((int)this + 0x40) = 0;
      *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 1;
      ExceptionList = local_c;
      return;
    case 7:
      ExceptionList = &local_c;
      *(undefined1 *)((int)this + 0x6c) = 0;
      puVar1 = operator_new(0x1c);
      local_4 = 6;
      if (puVar1 == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        puVar1 = FUN_0040a2e0(puVar1);
      }
      local_4 = 0xffffffff;
      *(undefined4 **)((int)this + 0x38) = puVar1;
      FUN_0040a430(puVar1,param_1);
      *(undefined4 *)((int)this + 0x40) = 0;
      *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 1;
      ExceptionList = local_c;
      return;
    case 8:
      ExceptionList = &local_c;
      uVar2 = FUN_00408120(DAT_00452258,uVar3);
      *(undefined4 *)((int)this + 0x70) = uVar2;
    }
    *(undefined4 *)((int)this + 0x40) = 0;
    *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 1;
    ExceptionList = local_c;
    return;
  }
  *(undefined4 *)((int)this + param_2 * 4 + 0x1c) = 0;
  return;
}


