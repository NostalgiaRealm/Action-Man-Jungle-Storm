
/* ==== FUN_004027e0 @ 004027e0 ==== 
 * signature: undefined4 __thiscall FUN_004027e0(void * this, undefined4 param_1)
 * body: 004027e0-00402a39
 */

undefined4 __thiscall FUN_004027e0(void *this,undefined4 param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  void *this_00;
  int iVar4;
  void *pvVar5;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00449cb1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = FUN_00404b60(this,param_1);
  if ((char)uVar2 == '\0') {
    ExceptionList = local_c;
    return uVar2;
  }
  puVar3 = operator_new(0x3a8);
  local_4 = 0;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_004185b0(puVar3);
  }
  local_4 = 0xffffffff;
  *(undefined4 **)((int)this + 0x1cc) = puVar3;
  uVar2 = (**(code **)(*(int *)this + 0xc))(0,s_Splash_00450094,0);
  *(undefined4 *)((int)this + 0x160) = uVar2;
  uVar2 = (**(code **)(*(int *)this + 0xc))(0,s_Splash_00450094,1);
  *(undefined4 *)((int)this + 0x164) = uVar2;
  uVar2 = (**(code **)(*(int *)this + 0xc))(0,s_Title_0045008c,0);
  *(undefined4 *)((int)this + 0x168) = uVar2;
  uVar2 = (**(code **)(*(int *)this + 0xc))(0,s_Title_0045008c,1);
  *(undefined4 *)((int)this + 0x16c) = uVar2;
  uVar2 = (**(code **)(*(int *)this + 0xc))(0,s_MissSe_00450084,0);
  *(undefined4 *)((int)this + 0x170) = uVar2;
  uVar2 = (**(code **)(*(int *)this + 0xc))(0,s_MissSe_00450084,1);
  *(undefined4 *)((int)this + 0x174) = uVar2;
  uVar2 = (**(code **)(*(int *)this + 0xc))(0,s_Console_0045007c,0);
  *(undefined4 *)((int)this + 0x178) = uVar2;
  uVar2 = (**(code **)(*(int *)this + 0xc))(0,s_Console_0045007c,1);
  *(undefined4 *)((int)this + 0x17c) = uVar2;
  uVar2 = (**(code **)(*(int *)this + 0xc))(0,s_Range_00450074,0);
  *(undefined4 *)((int)this + 0x180) = uVar2;
  uVar2 = (**(code **)(*(int *)this + 0xc))(0,s_Range_00450074,1);
  *(undefined4 *)((int)this + 0x184) = uVar2;
  uVar2 = (**(code **)(*(int *)this + 0xc))(0,s_Score_0045006c,0);
  *(undefined4 *)((int)this + 0x188) = uVar2;
  uVar2 = (**(code **)(*(int *)this + 0xc))(0,s_Score_0045006c,1);
  pvVar5 = (void *)0x0;
  *(undefined4 *)((int)this + 0x18c) = uVar2;
  uVar2 = (**(code **)(*(int *)this + 0xc))(0,s_Credit_00450064,0);
  *(undefined4 *)((int)this + 400) = uVar2;
  uVar2 = (**(code **)(*(int *)this + 0xc))(0,s_Credit_00450064,1);
  *(undefined4 *)((int)this + 0x194) = uVar2;
  puVar3 = operator_new(8);
  if (puVar3 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0040ff80(puVar3);
  }
  *(undefined4 *)((int)this + 0x1bc) = uVar2;
  uVar1 = FUN_0043f290(DAT_00451d14,s_CONTROL_00450050,s_StatusBar_00450058,0x676);
  this_00 = operator_new(0x2b0);
  if (this_00 == (void *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    iVar4 = FUN_00408120(*(void **)((int)this + 0x128),uVar1);
    puVar3 = FUN_0042e1c0(this_00,iVar4);
  }
  *(undefined4 **)((int)this + 0x1c8) = puVar3;
  uVar2 = (**(code **)(*(int *)this + 0xb0))();
  ExceptionList = pvVar5;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


