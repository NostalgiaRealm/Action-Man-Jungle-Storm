
/* ==== FUN_0040259a @ 0040259a ==== 
 * signature: undefined __cdecl FUN_0040259a(LPVOID param_1)
 * body: 0040259a-004025c8
 */

void __cdecl FUN_0040259a(LPVOID param_1)

{
  uint *puVar1;
  
  if (param_1 != (LPVOID)0x0) {
    puVar1 = (uint *)FUN_00402b33((int)param_1);
    if (puVar1 != (uint *)0x0) {
      FUN_00402b5e(puVar1,(uint)param_1);
      return;
    }
    HeapFree(DAT_004058c8,0,param_1);
  }
  return;
}


