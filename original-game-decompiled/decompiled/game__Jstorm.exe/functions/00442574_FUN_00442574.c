
/* ==== FUN_00442574 @ 00442574 ==== 
 * signature: SIZE_T __cdecl FUN_00442574(LPCVOID param_1)
 * body: 00442574-0044259c
 */

SIZE_T __cdecl FUN_00442574(LPCVOID param_1)

{
  uint uVar1;
  SIZE_T SVar2;
  
  uVar1 = FUN_004438db((int)param_1);
  if (uVar1 != 0) {
    return *(int *)((int)param_1 + -4) - 9;
  }
  SVar2 = HeapSize(DAT_00455b40,0,param_1);
  return SVar2;
}


