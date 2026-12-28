
/* ==== FUN_00409a40 @ 00409a40 ==== 
 * signature: undefined4 * __fastcall FUN_00409a40(undefined4 * param_1)
 * body: 00409a40-00409aa8
 */

undefined4 * __fastcall FUN_00409a40(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  param_1[3] = 1;
  *(undefined1 *)(param_1 + 0x1b) = 1;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0044b7f4;
  *(undefined2 *)(param_1 + 0x1d) = 0;
  param_1[0x10] = 9;
  param_1[6] = 0;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 5) = 0;
  param_1[0x11] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x14] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x13] = 0;
  *(undefined1 *)((int)param_1 + 0x6d) = 0;
  *(undefined1 *)((int)param_1 + 0x6e) = 0;
  param_1[0x1c] = 0;
  puVar2 = param_1 + 7;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  *(undefined2 *)(param_1 + 1) = 0xffff;
  return param_1;
}


