
/* ==== FUN_00432400 @ 00432400 ==== 
 * signature: undefined1 __thiscall FUN_00432400(void * this, undefined4 param_1)
 * body: 00432400-004324e4
 */

undefined1 __thiscall FUN_00432400(void *this,undefined4 param_1)

{
  int iVar1;
  undefined1 uVar2;
  int *local_520 [4];
  uint local_510 [321];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044a45b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  wsprintfA((LPSTR)local_510,s__s_sup_00450378,param_1);
  uVar2 = 1;
  FUN_0043ef60(local_520);
  local_4 = 0;
  iVar1 = *(int *)((int)this + 8);
  if (*(int *)((int)this + 8) == 0) {
    iVar1 = DAT_00452258;
  }
  FUN_0043ef70(local_520,local_510,*(int *)(iVar1 + 0xb24),1,0,0);
  if ((local_520[0] != (int *)0x0) && (*local_520[0] == 0x66)) {
    *(char *)((int)this + 0xc) = (char)local_520[0][1];
    *(undefined1 *)((int)this + 0xd) = *(undefined1 *)((int)local_520[0] + 5);
    *(undefined2 *)((int)this + 0xe) = *(undefined2 *)((int)local_520[0] + 6);
    *(short *)((int)this + 0x10) = (short)local_520[0][2];
    if (local_520[0] != (int *)0xfffffff6) goto LAB_004324ad;
  }
  uVar2 = 0;
LAB_004324ad:
  FUN_0043f150((int *)local_520);
  local_4 = 0xffffffff;
  FUN_0043f150((int *)local_520);
  ExceptionList = local_c;
  return uVar2;
}


