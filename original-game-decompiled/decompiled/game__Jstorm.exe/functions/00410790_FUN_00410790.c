
/* ==== FUN_00410790 @ 00410790 ==== 
 * signature: undefined __fastcall FUN_00410790(LARGE_INTEGER * param_1)
 * body: 00410790-004107b1
 */

void __fastcall FUN_00410790(LARGE_INTEGER *param_1)

{
  if (*(char *)(param_1 + 0x23) == '\0') {
    FUN_004107c0(param_1);
    *(undefined1 *)((int)param_1 + 0x119) = 0;
    return;
  }
  FUN_00411650(param_1);
  return;
}


