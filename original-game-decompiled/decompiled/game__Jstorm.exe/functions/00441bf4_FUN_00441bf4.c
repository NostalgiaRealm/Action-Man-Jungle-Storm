
/* ==== FUN_00441bf4 @ 00441bf4 ==== 
 * signature: undefined __cdecl FUN_00441bf4(UINT param_1, int param_2, int param_3)
 * body: 00441bf4-00441c8c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00441bf4(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_004545ec == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_004545e8 = 1;
  DAT_004545e4 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_00455b54 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_00455b50 - 4), DAT_00455b54 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_00455b54 <= puVar1);
    }
    FUN_00441c8d((undefined4 *)&DAT_00450028,(undefined4 *)&DAT_00450030);
  }
  FUN_00441c8d((undefined4 *)&DAT_00450034,(undefined4 *)&DAT_0045003c);
  if (param_3 != 0) {
    return;
  }
  DAT_004545ec = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


