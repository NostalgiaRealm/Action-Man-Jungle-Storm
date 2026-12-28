
/* ==== FUN_00440411 @ 00440411 ==== 
 * signature: undefined __cdecl FUN_00440411(int * param_1)
 * body: 00440411-004404ec
 */

void __cdecl FUN_00440411(int *param_1)

{
  DWORD DVar1;
  int iVar2;
  _TIME_ZONE_INFORMATION local_d0;
  _SYSTEMTIME local_24;
  _SYSTEMTIME local_14;
  
  GetLocalTime(&local_14);
  GetSystemTime(&local_24);
  if (local_24.wMinute == DAT_004544d8._2_2_) {
    if (local_24.wHour == (WORD)DAT_004544d8) {
      if (local_24.wDay == DAT_004544d4._2_2_) {
        if (local_24.wMonth == DAT_004544d0._2_2_) {
          if (local_24.wYear == (WORD)DAT_004544d0) goto LAB_004404bb;
        }
      }
    }
  }
  DVar1 = GetTimeZoneInformation(&local_d0);
  if (DVar1 == 0xffffffff) {
    DAT_004544c8 = -1;
  }
  else if (((DVar1 == 2) && (local_d0.DaylightDate.wMonth != 0)) && (local_d0.DaylightBias != 0)) {
    DAT_004544c8 = 1;
  }
  else {
    DAT_004544c8 = 0;
  }
  DAT_004544d0._0_2_ = local_24.wYear;
  DAT_004544d0._2_2_ = local_24.wMonth;
  DAT_004544d4._0_2_ = local_24.wDayOfWeek;
  DAT_004544d4._2_2_ = local_24.wDay;
  DAT_004544d8._0_2_ = local_24.wHour;
  DAT_004544d8._2_2_ = local_24.wMinute;
  DAT_004544dc._0_2_ = local_24.wSecond;
  DAT_004544dc._2_2_ = local_24.wMilliseconds;
LAB_004404bb:
  iVar2 = FUN_00442c0f((uint)local_14.wYear,(uint)local_14.wMonth,(uint)local_14.wDay,
                       (uint)local_14.wHour,(uint)local_14.wMinute,(uint)local_14.wSecond,
                       DAT_004544c8);
  if (param_1 != (int *)0x0) {
    *param_1 = iVar2;
  }
  return;
}


