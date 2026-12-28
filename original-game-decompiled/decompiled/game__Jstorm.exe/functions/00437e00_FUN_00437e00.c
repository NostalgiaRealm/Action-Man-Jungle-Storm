
/* ==== FUN_00437e00 @ 00437e00 ==== 
 * signature: undefined1 __thiscall FUN_00437e00(void * this, undefined4 param_1)
 * body: 00437e00-00437ec4
 */

undefined1 __thiscall FUN_00437e00(void *this,undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  int *local_520 [4];
  uint local_510 [321];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044a51b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  wsprintfA((LPSTR)local_510,s__s_usi_00450368,param_1);
  uVar3 = 1;
  FUN_0043ef60(local_520);
  local_4 = 0;
  iVar1 = *(int *)((int)this + 8);
  if (*(int *)((int)this + 8) == 0) {
    iVar1 = DAT_00452258;
  }
  FUN_0043ef70(local_520,local_510,*(int *)(iVar1 + 0xb24),1,0,0);
  if (local_520[0] != (int *)0x0) {
    puVar2 = FUN_00437ed0(this,local_520[0]);
    if (puVar2 != (undefined4 *)0x0) goto LAB_00437e8d;
  }
  uVar3 = 0;
LAB_00437e8d:
  FUN_0043f150((int *)local_520);
  local_4 = 0xffffffff;
  FUN_0043f150((int *)local_520);
  ExceptionList = local_c;
  return uVar3;
}


