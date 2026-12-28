
/* ==== FUN_0040336e @ 0040336e ==== 
 * signature: undefined __cdecl FUN_0040336e(LPVOID param_1)
 * body: 0040336e-0040339c
 */

void __cdecl FUN_0040336e(LPVOID param_1)

{
  uint *puVar1;
  
  if (param_1 != (LPVOID)0x0) {
    puVar1 = (uint *)FUN_00403903((int)param_1);
    if (puVar1 != (uint *)0x0) {
      FUN_0040392e(puVar1,(uint)param_1);
      return;
    }
    HeapFree(DAT_004068a8,0,param_1);
  }
  return;
}


