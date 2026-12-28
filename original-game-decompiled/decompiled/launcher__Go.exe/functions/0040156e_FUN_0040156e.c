
/* ==== FUN_0040156e @ 0040156e ==== 
 * signature: undefined __cdecl FUN_0040156e(UINT param_1, int param_2, int param_3)
 * body: 0040156e-00401606
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0040156e(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_00405534 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_00405530 = 1;
  DAT_0040552c = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_004059f0 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_004059ec - 4), DAT_004059f0 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_004059f0 <= puVar1);
    }
    FUN_00401607((undefined4 *)&DAT_00405014,(undefined4 *)&DAT_00405018);
  }
  FUN_00401607((undefined4 *)&DAT_0040501c,(undefined4 *)&DAT_00405020);
  if (param_3 != 0) {
    return;
  }
  DAT_00405534 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


