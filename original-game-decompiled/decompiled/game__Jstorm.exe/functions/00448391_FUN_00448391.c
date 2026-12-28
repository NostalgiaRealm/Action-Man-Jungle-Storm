
/* ==== FUN_00448391 @ 00448391 ==== 
 * signature: int __cdecl FUN_00448391(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00448391-00448419
 */

int __cdecl FUN_00448391(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_004547b8 == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_004547b8 = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_004547b8 != (FARPROC)0x0) {
        DAT_004547bc = GetProcAddress(hModule,"GetActiveWindow");
        DAT_004547c0 = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_004483e0;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_004483e0:
    if (DAT_004547bc != (FARPROC)0x0) {
      iVar1 = (*DAT_004547bc)();
      if ((iVar1 != 0) && (DAT_004547c0 != (FARPROC)0x0)) {
        iVar1 = (*DAT_004547c0)(iVar1);
      }
    }
    iVar1 = (*DAT_004547b8)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}


