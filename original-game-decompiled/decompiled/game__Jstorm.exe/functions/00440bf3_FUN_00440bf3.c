
/* ==== FUN_00440bf3 @ 00440bf3 ==== 
 * signature: undefined __cdecl FUN_00440bf3(LPVOID param_1)
 * body: 00440bf3-00440c21
 */

void __cdecl FUN_00440bf3(LPVOID param_1)

{
  uint *puVar1;
  
  if (param_1 != (LPVOID)0x0) {
    puVar1 = (uint *)FUN_004438db((int)param_1);
    if (puVar1 != (uint *)0x0) {
      FUN_00443906(puVar1,(uint)param_1);
      return;
    }
    HeapFree(DAT_00455b40,0,param_1);
  }
  return;
}


