
/* ==== FUN_0040ff00 @ 0040ff00 ==== 
 * signature: undefined __stdcall FUN_0040ff00(int param_1)
 * body: 0040ff00-0040ff7a
 */

void FUN_0040ff00(int param_1)

{
  void *this;
  undefined4 *puVar1;
  int iVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044a05b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = operator_new(0x44);
  local_4 = 0;
  if (this == (void *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00438790(this,param_1);
  }
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0xc;
  }
  if (*(int *)(iVar2 + 0xc) != 0) {
    puVar1[6] = *(int *)(iVar2 + 0xc);
  }
  *(undefined4 **)(iVar2 + 0xc) = puVar1 + 3;
  if (puVar1[6] != 0) {
    *(undefined4 **)(puVar1[6] + 0x10) = puVar1 + 3;
  }
  puVar1[7] = iVar2;
  ExceptionList = local_c;
  return;
}


