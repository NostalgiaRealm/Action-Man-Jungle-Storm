
/* ==== FUN_00403a90 @ 00403a90 ==== 
 * signature: undefined __stdcall FUN_00403a90(void)
 * body: 00403a90-00403aca
 */

void FUN_00403a90(void)

{
  _MEMORYSTATUS local_20;
  
  DAT_004500a0 = 1;
  DAT_00452241 = 0;
  GlobalMemoryStatus(&local_20);
  if (local_20.dwTotalPhys >> 0x14 < 0x11) {
    DAT_004500a0 = 2;
  }
  return;
}


