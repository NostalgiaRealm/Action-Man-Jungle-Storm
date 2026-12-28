
/* ==== FUN_004013a0 @ 004013a0 ==== 
 * signature: undefined4 * __fastcall FUN_004013a0(undefined4 * param_1)
 * body: 004013a0-004013bf
 */

undefined4 * __fastcall FUN_004013a0(undefined4 *param_1)

{
  FUN_004015b0(param_1);
  *param_1 = &PTR_FUN_0044b3ec;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *(undefined2 *)(param_1 + 5) = 0;
  return param_1;
}


