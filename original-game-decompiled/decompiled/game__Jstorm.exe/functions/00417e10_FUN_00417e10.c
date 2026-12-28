
/* ==== FUN_00417e10 @ 00417e10 ==== 
 * signature: undefined __stdcall FUN_00417e10(int * param_1, int param_2, int param_3)
 * body: 00417e10-00417e9f
 */

void FUN_00417e10(int *param_1,int param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = __ftol();
  lVar2 = __ftol();
  *param_1 = param_2 - ((int)lVar1 + -1);
  param_1[1] = param_3 - ((int)lVar2 + -1);
  return;
}


