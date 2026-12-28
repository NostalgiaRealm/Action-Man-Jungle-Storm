
/* ==== FUN_00447809 @ 00447809 ==== 
 * signature: int __stdcall FUN_00447809(int * param_1)
 * body: 00447809-0044784e
 */

int FUN_00447809(int *param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    iVar3 = FUN_0044351c();
    return iVar3;
  }
  if ((DAT_00454778 != (FARPROC)0x0) &&
     (bVar2 = FUN_004478a5(DAT_00454778), CONCAT31(extraout_var,bVar2) != 0)) {
    iVar3 = (*DAT_00454778)(param_1);
    return iVar3;
  }
  return 0;
}


