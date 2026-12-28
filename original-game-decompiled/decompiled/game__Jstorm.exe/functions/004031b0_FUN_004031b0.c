
/* ==== FUN_004031b0 @ 004031b0 ==== 
 * signature: undefined4 __fastcall FUN_004031b0(int * param_1)
 * body: 004031b0-00403431
 */

undefined4 __fastcall FUN_004031b0(int *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00449d23;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00405ec0(param_1);
  pvVar1 = operator_new(0xdc);
  local_4 = 0;
  if (pvVar1 == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0x14))();
    uVar3 = (**(code **)(*param_1 + 0x10))();
    puVar4 = FUN_004295b0(pvVar1,uVar3,uVar2);
  }
  local_4 = 0xffffffff;
  param_1[0x68] = (int)puVar4;
  pvVar1 = operator_new(0x1f8);
  local_4 = 1;
  if (pvVar1 == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0x14))();
    uVar3 = (**(code **)(*param_1 + 0x10))();
    puVar4 = FUN_004332d0(pvVar1,uVar3,uVar2);
  }
  local_4 = 0xffffffff;
  param_1[0x69] = (int)puVar4;
  pvVar1 = operator_new(0x498);
  local_4 = 2;
  if (pvVar1 == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0x14))();
    uVar3 = (**(code **)(*param_1 + 0x10))();
    puVar4 = FUN_0041a640(pvVar1,uVar3,uVar2);
  }
  local_4 = 0xffffffff;
  param_1[0x6a] = (int)puVar4;
  pvVar1 = operator_new(0x108);
  local_4 = 3;
  if (pvVar1 == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0x14))();
    uVar3 = (**(code **)(*param_1 + 0x10))();
    puVar4 = FUN_0040a850(pvVar1,uVar3,uVar2);
  }
  local_4 = 0xffffffff;
  param_1[0x6b] = (int)puVar4;
  pvVar1 = operator_new(0xa8);
  local_4 = 4;
  if (pvVar1 == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0x14))();
    uVar3 = (**(code **)(*param_1 + 0x10))();
    puVar4 = FUN_00423ff0(pvVar1,uVar3,uVar2);
  }
  local_4 = 0xffffffff;
  param_1[0x6c] = (int)puVar4;
  pvVar1 = operator_new(0x26c);
  local_4 = 5;
  if (pvVar1 == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0x14))();
    uVar3 = (**(code **)(*param_1 + 0x10))();
    puVar4 = FUN_00424c70(pvVar1,uVar3,uVar2);
  }
  local_4 = 0xffffffff;
  param_1[0x6d] = (int)puVar4;
  pvVar1 = operator_new(0x9b0);
  local_4 = 6;
  if (pvVar1 == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0x14))();
    uVar3 = (**(code **)(*param_1 + 0x10))();
    puVar4 = FUN_0040beb0(pvVar1,uVar3,uVar2);
  }
  local_4 = 0xffffffff;
  param_1[0x6e] = (int)puVar4;
  pvVar1 = operator_new(0x68);
  local_4 = 7;
  if (pvVar1 == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0x14))();
    uVar3 = (**(code **)(*param_1 + 0x10))();
    puVar4 = FUN_00411a80(pvVar1,uVar3,uVar2);
  }
  local_4 = 0xffffffff;
  param_1[0x70] = (int)puVar4;
  puVar4 = operator_new(0x168);
  local_4 = 8;
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_004100a0(puVar4);
  }
  param_1[0x71] = (int)puVar4;
  ExceptionList = pvStack_c;
  return 0;
}


