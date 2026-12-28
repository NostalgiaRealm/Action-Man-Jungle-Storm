
/* ==== FUN_0040410e @ 0040410e ==== 
 * signature: int __cdecl FUN_0040410e(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040410e-00404196
 */

int __cdecl FUN_0040410e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_00406620 == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_00406620 = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_00406620 != (FARPROC)0x0) {
        DAT_00406624 = GetProcAddress(hModule,"GetActiveWindow");
        DAT_00406628 = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_0040415d;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_0040415d:
    if (DAT_00406624 != (FARPROC)0x0) {
      iVar1 = (*DAT_00406624)();
      if ((iVar1 != 0) && (DAT_00406628 != (FARPROC)0x0)) {
        iVar1 = (*DAT_00406628)(iVar1);
      }
    }
    iVar1 = (*DAT_00406620)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}


