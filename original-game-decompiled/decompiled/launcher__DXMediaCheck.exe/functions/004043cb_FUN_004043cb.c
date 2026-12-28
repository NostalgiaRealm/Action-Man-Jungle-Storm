
/* ==== FUN_004043cb @ 004043cb ==== 
 * signature: undefined4 * __cdecl FUN_004043cb(int param_1)
 * body: 004043cb-0040440f
 */

undefined4 * __cdecl FUN_004043cb(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_00406058;
  if (DAT_0040605c != param_1) {
    puVar3 = puVar2;
    do {
      puVar2 = puVar3 + 3;
      if (&DAT_00406058 + DAT_004060d8 * 3 <= puVar2) break;
      piVar1 = puVar3 + 4;
      puVar3 = puVar2;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_00406058 + DAT_004060d8 * 3 <= puVar2) || (puVar2[1] != param_1)) {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}


