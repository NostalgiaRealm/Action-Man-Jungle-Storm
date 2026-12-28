
/* ==== FUN_0043f4b8 @ 0043f4b8 ==== 
 * signature: undefined4 __stdcall FUN_0043f4b8(void)
 * body: 0043f4b8-0043f515
 */

undefined4 FUN_0043f4b8(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  
  puVar1 = DAT_004525e4;
  DAT_00451d10 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 8;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(1);
    DAT_004525e4 = (undefined4 *)0x0;
  }
  thunk_FUN_0043f6f0();
  CoUninitialize();
  if (DAT_004525e0 != (HANDLE)0x0) {
    CloseHandle(DAT_004525e0);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return DAT_004525dc;
}


