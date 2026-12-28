
/* ==== FUN_0042e170 @ 0042e170 ==== 
 * signature: undefined __thiscall FUN_0042e170(void * this, int * param_1)
 * body: 0042e170-0042e1b2
 */

void __thiscall FUN_0042e170(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)((int)this + 0x20);
  iVar4 = 4;
  iVar3 = 4;
  if (iVar1 != 0) {
    iVar4 = *(int *)(iVar1 + 0x5a0);
    iVar3 = *(int *)(iVar1 + 0x5a4) / *(int *)((int)this + 0x4c);
  }
  iVar1 = *(int *)((int)this + 0x34);
  iVar2 = *(int *)((int)this + 0x38);
  *param_1 = iVar1;
  param_1[1] = iVar2;
  param_1[2] = iVar4 + iVar1;
  param_1[3] = iVar2 + iVar3;
  return;
}


