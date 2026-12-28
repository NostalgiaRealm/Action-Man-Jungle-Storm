
/* ==== FUN_00401f97 @ 00401f97 ==== 
 * signature: undefined __cdecl FUN_00401f97(UINT param_1, int param_2, int param_3)
 * body: 00401f97-0040202f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00401f97(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_00406504 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_00406500 = 1;
  DAT_004064fc = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_004069d0 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_004069cc - 4), DAT_004069d0 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_004069d0 <= puVar1);
    }
    FUN_00402030((undefined4 *)&DAT_00406018,(undefined4 *)&DAT_0040601c);
  }
  FUN_00402030((undefined4 *)&DAT_00406020,(undefined4 *)&DAT_00406028);
  if (param_3 != 0) {
    return;
  }
  DAT_00406504 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


