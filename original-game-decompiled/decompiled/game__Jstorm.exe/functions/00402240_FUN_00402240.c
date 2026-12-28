
/* ==== FUN_00402240 @ 00402240 ==== 
 * signature: undefined1 __thiscall FUN_00402240(void * this, undefined4 param_1)
 * body: 00402240-00402304
 */

undefined1 __thiscall FUN_00402240(void *this,undefined4 param_1)

{
  int iVar1;
  undefined1 uVar2;
  int *local_520 [4];
  uint local_510 [321];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00449c7b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  wsprintfA((LPSTR)local_510,s__s_anm_00450040,param_1);
  uVar2 = 1;
  FUN_0043ef60(local_520);
  local_4 = 0;
  iVar1 = *(int *)((int)this + 8);
  if (*(int *)((int)this + 8) == 0) {
    iVar1 = DAT_00452258;
  }
  FUN_0043ef70(local_520,local_510,*(int *)(iVar1 + 0xb24),1,0,0);
  if (local_520[0] != (int *)0x0) {
    iVar1 = FUN_00402310(this,local_520[0]);
    if (iVar1 != 0) goto LAB_004022cd;
  }
  uVar2 = 0;
LAB_004022cd:
  FUN_0043f150((int *)local_520);
  local_4 = 0xffffffff;
  FUN_0043f150((int *)local_520);
  ExceptionList = local_c;
  return uVar2;
}


