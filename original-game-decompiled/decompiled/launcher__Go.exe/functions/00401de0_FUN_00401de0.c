
/* ==== FUN_00401de0 @ 00401de0 ==== 
 * signature: undefined4 __cdecl FUN_00401de0(int param_1)
 * body: 00401de0-00401e1b
 */

undefined4 __cdecl FUN_00401de0(int param_1)

{
  int iVar1;
  
  DAT_004058c8 = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_004058c8 != (HANDLE)0x0) {
    iVar1 = FUN_00402af5();
    if (iVar1 != 0) {
      return 1;
    }
    HeapDestroy(DAT_004058c8);
  }
  return 0;
}


