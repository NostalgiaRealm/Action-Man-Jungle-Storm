
/* ==== FUN_0040db90 @ 0040db90 ==== 
 * signature: undefined4 * __fastcall FUN_0040db90(undefined4 * param_1)
 * body: 0040db90-0040dc14
 */

undefined4 * __fastcall FUN_0040db90(undefined4 *param_1)

{
  *(undefined1 *)((int)param_1 + 0x7a) = 1;
  *(undefined1 *)((int)param_1 + 0x7b) = 1;
  *param_1 = 0;
  param_1[0xf] = 0x1e0;
  param_1[0x12] = 0x1e0;
  param_1[0x14] = 0x1e0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  *(undefined1 *)((int)param_1 + 0x79) = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0x10;
  param_1[0xe] = 0x280;
  param_1[0x10] = 0;
  *(undefined1 *)((int)param_1 + 0x7d) = 0;
  *(undefined1 *)((int)param_1 + 0x7e) = 0;
  param_1[0x11] = 0x280;
  param_1[0x13] = 0x280;
  SetRect((LPRECT)(param_1 + 0x15),0,0,0x280,0x1e0);
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  return param_1;
}


