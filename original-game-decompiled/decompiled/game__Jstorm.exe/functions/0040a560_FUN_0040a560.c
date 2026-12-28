
/* ==== FUN_0040a560 @ 0040a560 ==== 
 * signature: undefined4 * __fastcall FUN_0040a560(undefined4 * param_1)
 * body: 0040a560-0040a58c
 */

undefined4 * __fastcall FUN_0040a560(undefined4 *param_1)

{
  FUN_0040a470(param_1);
  *param_1 = &PTR_FUN_0044b844;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x17) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  *(undefined1 *)((int)param_1 + 0x16) = 0;
  param_1[2] = 2;
  return param_1;
}


