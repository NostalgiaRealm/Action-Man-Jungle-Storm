
/* ==== FUN_00408e50 @ 00408e50 ==== 
 * signature: undefined __cdecl FUN_00408e50(int * param_1, int * param_2)
 * body: 00408e50-00408eb3
 */

void __cdecl FUN_00408e50(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_2;
  iVar1 = *param_1 + ((param_1[2] - *param_1) / 2 - (param_2[2] - iVar2) / 2);
  *param_2 = iVar1;
  param_2[2] = iVar1 + (param_2[2] - iVar2);
  iVar2 = param_2[1];
  iVar1 = ((param_1[3] - param_1[1]) / 2 - (param_2[3] - iVar2) / 2) + param_1[1];
  param_2[1] = iVar1;
  param_2[3] = iVar1 + (param_2[3] - iVar2);
  return;
}


