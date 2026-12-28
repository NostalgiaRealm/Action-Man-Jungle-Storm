
/* ==== FUN_0042acc0 @ 0042acc0 ==== 
 * signature: undefined1 __thiscall FUN_0042acc0(void * this, undefined4 param_1)
 * body: 0042acc0-0042ad84
 */

undefined1 __thiscall FUN_0042acc0(void *this,undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 uVar3;
  int *local_520 [4];
  uint local_510 [321];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044a3fb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  wsprintfA((LPSTR)local_510,s__s_snd_00450388,param_1);
  uVar3 = 1;
  FUN_0043ef60(local_520);
  local_4 = 0;
  iVar1 = *(int *)((int)this + 8);
  if (*(int *)((int)this + 8) == 0) {
    iVar1 = DAT_00452258;
  }
  FUN_0043ef70(local_520,local_510,*(int *)(iVar1 + 0xb24),1,0,0);
  if (local_520[0] != (int *)0x0) {
    piVar2 = FUN_0042ad90(this,local_520[0]);
    if (piVar2 != (int *)0x0) goto LAB_0042ad4d;
  }
  uVar3 = 0;
LAB_0042ad4d:
  FUN_0043f150((int *)local_520);
  local_4 = 0xffffffff;
  FUN_0043f150((int *)local_520);
  ExceptionList = local_c;
  return uVar3;
}


