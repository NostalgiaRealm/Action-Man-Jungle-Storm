
/* ==== FUN_00429370 @ 00429370 ==== 
 * signature: undefined1 __thiscall FUN_00429370(void * this, undefined4 param_1)
 * body: 00429370-00429468
 */

undefined1 __thiscall FUN_00429370(void *this,undefined4 param_1)

{
  int iVar1;
  undefined1 uVar2;
  int *local_520 [4];
  uint local_510 [321];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044a3bb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  wsprintfA((LPSTR)local_510,s__s_smb_00450348,param_1);
  uVar2 = 1;
  FUN_0043ef60(local_520);
  local_4 = 0;
  iVar1 = *(int *)((int)this + 8);
  if (*(int *)((int)this + 8) == 0) {
    iVar1 = DAT_00452258;
  }
  FUN_0043ef70(local_520,local_510,*(int *)(iVar1 + 0xb24),1,0,0);
  if ((local_520[0] != (int *)0x0) && (*local_520[0] == 100)) {
    *(char *)((int)this + 0xc) = (char)local_520[0][1];
    *(undefined1 *)((int)this + 0xd) = *(undefined1 *)((int)local_520[0] + 5);
    *(undefined2 *)((int)this + 0xe) = *(undefined2 *)((int)local_520[0] + 6);
    *(short *)((int)this + 0x10) = (short)local_520[0][2];
    *(undefined2 *)((int)this + 0x12) = *(undefined2 *)((int)local_520[0] + 10);
    *(short *)((int)this + 0x14) = (short)local_520[0][3];
    if (local_520[0] != (int *)0xfffffff2) goto LAB_00429431;
  }
  uVar2 = 0;
LAB_00429431:
  FUN_0043f150((int *)local_520);
  local_4 = 0xffffffff;
  FUN_0043f150((int *)local_520);
  ExceptionList = local_c;
  return uVar2;
}


