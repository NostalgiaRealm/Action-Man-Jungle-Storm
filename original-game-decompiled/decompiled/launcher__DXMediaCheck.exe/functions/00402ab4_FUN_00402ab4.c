
/* ==== FUN_00402ab4 @ 00402ab4 ==== 
 * signature: int __stdcall FUN_00402ab4(int * param_1)
 * body: 00402ab4-00402af9
 */

int FUN_00402ab4(int *param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    iVar3 = FUN_00401e9c();
    return iVar3;
  }
  if ((DAT_00406618 != (FARPROC)0x0) &&
     (bVar2 = FUN_00402b50(DAT_00406618), CONCAT31(extraout_var,bVar2) != 0)) {
    iVar3 = (*DAT_00406618)(param_1);
    return iVar3;
  }
  return 0;
}


