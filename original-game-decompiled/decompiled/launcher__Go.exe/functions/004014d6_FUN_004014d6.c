
/* ==== FUN_004014d6 @ 004014d6 ==== 
 * signature: undefined __cdecl FUN_004014d6(DWORD param_1)
 * body: 004014d6-004014f7
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004014f8-004014fa
 */

void __cdecl FUN_004014d6(DWORD param_1)

{
  if (DAT_004054e8 == 1) {
    FUN_00401fec();
  }
  FUN_00402025(param_1);
  (*(code *)PTR___exit_00405088)(0xff);
  return;
}


