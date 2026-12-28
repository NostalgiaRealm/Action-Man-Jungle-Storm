
/* ==== FUN_00443861 @ 00443861 ==== 
 * signature: undefined4 __cdecl FUN_00443861(int param_1)
 * body: 00443861-0044389c
 */

undefined4 __cdecl FUN_00443861(int param_1)

{
  int iVar1;
  
  DAT_00455b40 = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_00455b40 != (HANDLE)0x0) {
    iVar1 = FUN_0044389d();
    if (iVar1 != 0) {
      return 1;
    }
    HeapDestroy(DAT_00455b40);
  }
  return 0;
}


