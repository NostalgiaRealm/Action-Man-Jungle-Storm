
/* ==== FUN_004038c5 @ 004038c5 ==== 
 * signature: undefined4 __stdcall FUN_004038c5(void)
 * body: 004038c5-00403902
 */

undefined4 FUN_004038c5(void)

{
  DAT_00406684 = HeapAlloc(DAT_004068a8,0,0x140);
  if (DAT_00406684 == (LPVOID)0x0) {
    return 0;
  }
  DAT_0040667c = 0;
  DAT_00406680 = 0;
  DAT_00406678 = DAT_00406684;
  DAT_00406670 = 0x10;
  return 1;
}


