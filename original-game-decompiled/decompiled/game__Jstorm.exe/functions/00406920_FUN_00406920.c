
/* ==== FUN_00406920 @ 00406920 ==== 
 * signature: undefined __fastcall FUN_00406920(undefined4 * param_1)
 * body: 00406920-00406955
 */

void __fastcall FUN_00406920(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0044b74c;
  *(undefined2 *)(param_1 + 2) = 0;
  if ((LPVOID)param_1[3] != (LPVOID)0x0) {
    FUN_004403de((LPVOID)param_1[3]);
    param_1[3] = 0;
  }
  param_1[4] = 0xf;
  FUN_00406960((int)param_1);
  return;
}


