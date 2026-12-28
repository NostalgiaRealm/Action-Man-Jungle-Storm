
/* ==== FUN_00447af7 @ 00447af7 ==== 
 * signature: byte __cdecl FUN_00447af7(uint param_1)
 * body: 00447af7-00447b1c
 */

byte __cdecl FUN_00447af7(uint param_1)

{
  if (DAT_00455900 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_00455800)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
}


