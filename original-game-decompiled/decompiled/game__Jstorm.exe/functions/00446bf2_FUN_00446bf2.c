
/* ==== FUN_00446bf2 @ 00446bf2 ==== 
 * signature: undefined4 __cdecl FUN_00446bf2(uint param_1)
 * body: 00446bf2-00446c2e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00446bf2(uint param_1)

{
  if ((param_1 < DAT_00455900) &&
     ((*(byte *)((&DAT_00455800)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_00455800)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  DAT_004545a8 = 0;
  _DAT_004545a4 = 9;
  return 0xffffffff;
}


