
/* ==== FUN_00401762 @ 00401762 ==== 
 * signature: int * __cdecl FUN_00401762(int param_1)
 * body: 00401762-004017a4
 */

int * __cdecl FUN_00401762(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_00405090;
  if (DAT_00405090 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_00405090 + DAT_00405110 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_00405090 + DAT_00405110 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


