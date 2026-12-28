
/* ==== FUN_00417ea0 @ 00417ea0 ==== 
 * signature: undefined __thiscall FUN_00417ea0(void * this, int * param_1, int param_2, int param_3)
 * body: 00417ea0-00417f27
 */

void __thiscall FUN_00417ea0(void *this,int *param_1,int param_2,int param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = __ftol();
  lVar3 = __ftol();
  iVar1 = *(int *)((int)this + 0x88);
  *param_1 = (param_2 - ((int)lVar2 + -1)) + *(int *)((int)this + 0x84);
  param_1[1] = (iVar1 - ((int)lVar3 + -1)) + param_3;
  return;
}


