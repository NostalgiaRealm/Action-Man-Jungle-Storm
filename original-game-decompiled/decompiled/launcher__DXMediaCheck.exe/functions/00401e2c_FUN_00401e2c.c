
/* ==== FUN_00401e2c @ 00401e2c ==== 
 * signature: int __cdecl FUN_00401e2c(int param_1, int * param_2)
 * body: 00401e2c-00401e4e
 */

int __cdecl FUN_00401e2c(int param_1,int *param_2)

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


