
/* ==== FUN_004167d0 @ 004167d0 ==== 
 * signature: undefined1 __thiscall FUN_004167d0(void * this, uint * param_1)
 * body: 004167d0-0041688b
 */

undefined1 __thiscall FUN_004167d0(void *this,uint *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  short *local_1c [4];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044a1f8;
  local_c = ExceptionList;
  uVar3 = 1;
  ExceptionList = &local_c;
  FUN_0043ef60(local_1c);
  iVar4 = *(int *)((int)this + 8);
  local_4 = 0;
  iVar2 = iVar4;
  if (iVar4 == 0) {
    iVar2 = DAT_00452258;
  }
  if (iVar2 == 0) {
    iVar4 = -1;
  }
  else {
    if (iVar4 == 0) {
      iVar4 = DAT_00452258;
    }
    iVar4 = *(int *)(iVar4 + 0xb24);
  }
  FUN_0043ef70(local_1c,param_1,iVar4,1,0,0);
  if (local_1c[0] != (short *)0x0) {
    uVar1 = FUN_00416890(this,local_1c[0]);
    if ((char)uVar1 != '\0') goto LAB_0041685c;
  }
  uVar3 = 0;
LAB_0041685c:
  FUN_0043f150((int *)local_1c);
  local_4 = 0xffffffff;
  FUN_0043f150((int *)local_1c);
  ExceptionList = local_c;
  return uVar3;
}


