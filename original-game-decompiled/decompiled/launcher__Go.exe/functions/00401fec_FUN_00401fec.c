
/* ==== FUN_00401fec @ 00401fec ==== 
 * signature: undefined __stdcall FUN_00401fec(void)
 * body: 00401fec-00402024
 */

void FUN_00401fec(void)

{
  if ((DAT_004054e8 == 1) || ((DAT_004054e8 == 0 && (DAT_0040508c == 1)))) {
    FUN_00402025(0xfc);
    if (DAT_00405644 != (code *)0x0) {
      (*DAT_00405644)();
    }
    FUN_00402025(0xff);
  }
  return;
}


