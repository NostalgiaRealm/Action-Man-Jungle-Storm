
/* ==== FUN_004434a8 @ 004434a8 ==== 
 * signature: int __cdecl FUN_004434a8(int param_1, int * param_2)
 * body: 004434a8-004434ca
 */

int __cdecl FUN_004434a8(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2[1];
  iVar2 = *param_2 + param_1;
  if (-1 < iVar1) {
    iVar2 = iVar2 + *(int *)(*(int *)(iVar1 + param_1) + param_2[2]) + iVar1;
  }
  return iVar2;
}


