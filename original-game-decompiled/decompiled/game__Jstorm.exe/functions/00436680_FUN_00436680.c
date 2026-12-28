
/* ==== FUN_00436680 @ 00436680 ==== 
 * signature: undefined1 __thiscall FUN_00436680(void * this, undefined4 param_1)
 * body: 00436680-0043676c
 */

undefined1 __thiscall FUN_00436680(void *this,undefined4 param_1)

{
  int iVar1;
  undefined1 uVar2;
  int *local_520 [4];
  uint local_510 [321];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044a4fb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  wsprintfA((LPSTR)local_510,s__s_trg_00450390,param_1);
  uVar2 = 1;
  FUN_0043ef60(local_520);
  local_4 = 0;
  iVar1 = *(int *)((int)this + 8);
  if (*(int *)((int)this + 8) == 0) {
    iVar1 = DAT_00452258;
  }
  FUN_0043ef70(local_520,local_510,*(int *)(iVar1 + 0xb24),1,0,0);
  if ((local_520[0] != (int *)0x0) && (*local_520[0] == 0x66)) {
    *(undefined1 *)((int)this + 0x17) = 0;
    *(int *)((int)this + 0x10) = local_520[0][1];
    *(char *)((int)this + 0x14) = (char)local_520[0][2];
    *(undefined1 *)((int)this + 0x15) = *(undefined1 *)((int)local_520[0] + 9);
    *(undefined1 *)((int)this + 0x16) = *(undefined1 *)((int)local_520[0] + 10);
    *(undefined2 *)((int)this + 0xc) = *(undefined2 *)((int)local_520[0] + 0xb);
    if (local_520[0] != (int *)0xfffffff3) goto LAB_00436735;
  }
  uVar2 = 0;
LAB_00436735:
  FUN_0043f150((int *)local_520);
  local_4 = 0xffffffff;
  FUN_0043f150((int *)local_520);
  ExceptionList = local_c;
  return uVar2;
}


