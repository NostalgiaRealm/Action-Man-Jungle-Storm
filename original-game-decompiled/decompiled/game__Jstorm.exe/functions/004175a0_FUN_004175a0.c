
/* ==== FUN_004175a0 @ 004175a0 ==== 
 * signature: int * __thiscall FUN_004175a0(void * this, int * param_1)
 * body: 004175a0-00417600
 */

int * __thiscall FUN_004175a0(void *this,int *param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  
  iVar3 = *(int *)((int)this + 8);
  lVar5 = __ftol();
  iVar4 = (int)lVar5 + -1;
  lVar5 = __ftol();
  sVar1 = *(short *)(iVar3 + 0x82);
  sVar2 = *(short *)(iVar3 + 0x80);
  iVar3 = (int)lVar5 + -1;
  *param_1 = iVar4;
  param_1[1] = iVar3;
  param_1[2] = sVar2 + iVar4;
  param_1[3] = sVar1 + iVar3;
  return param_1;
}


