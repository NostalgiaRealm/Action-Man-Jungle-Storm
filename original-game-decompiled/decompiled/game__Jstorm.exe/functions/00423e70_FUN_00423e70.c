
/* ==== FUN_00423e70 @ 00423e70 ==== 
 * signature: undefined __stdcall FUN_00423e70(int * param_1, int * param_2)
 * body: 00423e70-00423f85
 */

void FUN_00423e70(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2[2] - *param_2;
  iVar2 = *param_1 + ((param_1[2] - *param_1) / 2 - iVar3 / 2);
  *param_2 = iVar2;
  param_2[2] = iVar2 + iVar3;
  iVar2 = param_2[1];
  iVar1 = param_1[1] + ((param_1[3] - param_1[1]) / 2 - (param_2[3] - iVar2) / 2);
  param_2[1] = iVar1;
  param_2[3] = iVar1 + (param_2[3] - iVar2);
  if (param_1[2] - *param_1 < iVar3) {
    iVar2 = (*param_1 - param_1[2]) + iVar3;
    iVar1 = iVar2 / 2;
    *param_2 = *param_2 + iVar1;
    param_2[2] = param_2[2] - iVar1;
    iVar2 = ((param_2[3] - param_2[1]) / (iVar3 / iVar2)) / 2;
    param_2[3] = param_2[3] - iVar2;
    param_2[1] = iVar2 + param_2[1];
  }
  iVar2 = param_2[3] - param_2[1];
  if (param_1[3] - param_1[1] < iVar2) {
    iVar3 = (param_1[1] - param_1[3]) + iVar2;
    iVar1 = iVar3 / 2;
    param_2[3] = param_2[3] - iVar1;
    param_2[1] = iVar1 + param_2[1];
    iVar2 = ((param_2[2] - *param_2) / (iVar2 / iVar3)) / 2;
    param_2[2] = param_2[2] - iVar2;
    *param_2 = iVar2 + *param_2;
  }
  return;
}


