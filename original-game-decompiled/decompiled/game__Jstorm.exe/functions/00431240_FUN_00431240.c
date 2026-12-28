
/* ==== FUN_00431240 @ 00431240 ==== 
 * signature: undefined __thiscall FUN_00431240(void * this, int * param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: 00431240-00431378
 */

void __thiscall
FUN_00431240(void *this,int *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_28;
  tagRECT local_10;
  
  iVar4 = (int)*(char *)((int)this + 0x90);
  local_28 = 0;
  piVar5 = (int *)((int)this + 0x1d4);
  do {
    if (iVar4 < 10) {
      return;
    }
    iVar2 = *piVar5;
    iVar4 = iVar4 + -10;
    iVar3 = *(int *)(iVar2 + 0x5a0);
    iVar1 = piVar5[10] + 0x99 + param_2;
    if (*(int *)(iVar2 + 0x518) == 0) {
      FUN_004128f0(iVar2);
    }
    SetRect(&local_10,0,0,*(int *)(*piVar5 + 0x5a0),
            *(int *)(iVar2 + 0x5a4) / *(int *)(*(int *)(iVar2 + 0x518) + 0x18));
    iVar2 = *piVar5;
    if (*(int *)(iVar2 + 0x518) == 0) {
      FUN_004128f0(iVar2);
    }
    FUN_004137f0((void *)*piVar5,param_1,local_10.left,local_10.top,local_10.right,local_10.bottom,
                 iVar1,param_5 + -0x3a,iVar3 + iVar1,
                 *(int *)(iVar2 + 0x5a4) / *(int *)(*(int *)(iVar2 + 0x518) + 0x18) +
                 param_5 + -0x3a,'\0','\0','\0');
    piVar5 = piVar5 + 1;
    local_28 = local_28 + 1;
  } while (local_28 < 10);
  return;
}


