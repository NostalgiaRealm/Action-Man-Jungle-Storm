
/* ==== FUN_00402809 @ 00402809 ==== 
 * signature: undefined4 __cdecl FUN_00402809(int param_1)
 * body: 00402809-00402844
 */

undefined4 __cdecl FUN_00402809(int param_1)

{
  int iVar1;
  
  DAT_004068a8 = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_004068a8 != (HANDLE)0x0) {
    iVar1 = FUN_004038c5();
    if (iVar1 != 0) {
      return 1;
    }
    HeapDestroy(DAT_004068a8);
  }
  return 0;
}


