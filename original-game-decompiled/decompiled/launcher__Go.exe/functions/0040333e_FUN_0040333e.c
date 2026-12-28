
/* ==== FUN_0040333e @ 0040333e ==== 
 * signature: int __cdecl FUN_0040333e(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040333e-004033c6
 */

int __cdecl FUN_0040333e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_0040564c == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_0040564c = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_0040564c != (FARPROC)0x0) {
        DAT_00405650 = GetProcAddress(hModule,"GetActiveWindow");
        DAT_00405654 = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_0040338d;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_0040338d:
    if (DAT_00405650 != (FARPROC)0x0) {
      iVar1 = (*DAT_00405650)();
      if ((iVar1 != 0) && (DAT_00405654 != (FARPROC)0x0)) {
        iVar1 = (*DAT_00405654)(iVar1);
      }
    }
    iVar1 = (*DAT_0040564c)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}


