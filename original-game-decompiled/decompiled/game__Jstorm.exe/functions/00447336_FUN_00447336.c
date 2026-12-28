
/* ==== FUN_00447336 @ 00447336 ==== 
 * signature: int * __cdecl FUN_00447336(int param_1)
 * body: 00447336-00447378
 */

int * __cdecl FUN_00447336(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_00451710;
  if (DAT_00451710 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_00451710 + DAT_00451790 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_00451710 + DAT_00451790 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


