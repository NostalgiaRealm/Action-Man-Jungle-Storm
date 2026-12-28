
/* ==== __amsg_exit @ 00442bc6 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 00442bc6-00442be7
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 2003 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00442be8-00442bea
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_004545f8 == 1) {
    FUN_00445686();
  }
  FUN_004456bf(param_1);
  (*(code *)PTR___exit_004510a0)(0xff);
  return;
}


