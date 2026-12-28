
/* ==== FUN_00442385 @ 00442385 ==== 
 * signature: DWORD __cdecl FUN_00442385(uint param_1)
 * body: 00442385-004423fc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD __cdecl FUN_00442385(uint param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  
  if ((param_1 < DAT_00455900) &&
     ((*(byte *)((&DAT_00455800)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    DVar1 = FUN_004469d2(param_1,0,1);
    DVar2 = 0xffffffff;
    if (DVar1 != 0xffffffff) {
      DVar2 = FUN_004469d2(param_1,0,2);
      if (DVar1 != DVar2) {
        FUN_004469d2(param_1,DVar1,0);
      }
    }
    return DVar2;
  }
  DAT_004545a8 = 0;
  _DAT_004545a4 = 9;
  return 0xffffffff;
}


