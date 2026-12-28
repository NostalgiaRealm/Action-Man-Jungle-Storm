
/* ==== FUN_0040218b @ 0040218b ==== 
 * signature: int * __cdecl FUN_0040218b(int param_1)
 * body: 0040218b-004021cd
 */

int * __cdecl FUN_0040218b(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_00406058;
  if (DAT_00406058 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_00406058 + DAT_004060d8 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_00406058 + DAT_004060d8 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


