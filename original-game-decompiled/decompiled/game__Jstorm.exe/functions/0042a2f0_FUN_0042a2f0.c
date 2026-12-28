
/* ==== FUN_0042a2f0 @ 0042a2f0 ==== 
 * signature: undefined1 __thiscall FUN_0042a2f0(void * this, undefined4 param_1)
 * body: 0042a2f0-0042a3b6
 */

undefined1 __thiscall FUN_0042a2f0(void *this,undefined4 param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined1 uVar3;
  int *local_520 [4];
  uint local_510 [321];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044a3db;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  wsprintfA((LPSTR)local_510,s__s_spg_00450380,param_1);
  uVar3 = 1;
  FUN_0043ef60(local_520);
  local_4 = 0;
  iVar1 = *(int *)((int)this + 8);
  if (*(int *)((int)this + 8) == 0) {
    iVar1 = DAT_00452258;
  }
  FUN_0043ef70(local_520,local_510,*(int *)(iVar1 + 0xb24),1,0,0);
  if (local_520[0] != (int *)0x0) {
    puVar2 = FUN_0042a3c0(this,local_520[0],'\0');
    if (puVar2 != (undefined2 *)0x0) goto LAB_0042a37f;
  }
  uVar3 = 0;
LAB_0042a37f:
  FUN_0043f150((int *)local_520);
  local_4 = 0xffffffff;
  FUN_0043f150((int *)local_520);
  ExceptionList = local_c;
  return uVar3;
}


