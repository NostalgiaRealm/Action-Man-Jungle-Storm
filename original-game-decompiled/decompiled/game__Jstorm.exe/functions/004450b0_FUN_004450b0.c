
/* ==== FUN_004450b0 @ 004450b0 ==== 
 * signature: undefined __stdcall FUN_004450b0(void)
 * body: 004450b0-004450d8
 */

void FUN_004450b0(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleA("KERNEL32");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"IsProcessorFeaturePresent");
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)(0);
      return;
    }
  }
  FUN_00445072();
  return;
}


