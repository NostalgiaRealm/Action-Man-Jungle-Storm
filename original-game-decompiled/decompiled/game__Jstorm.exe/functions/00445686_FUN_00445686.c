
/* ==== FUN_00445686 @ 00445686 ==== 
 * signature: undefined __stdcall FUN_00445686(void)
 * body: 00445686-004456be
 */

void FUN_00445686(void)

{
  if ((DAT_004545f8 == 1) || ((DAT_004545f8 == 0 && (DAT_004510a4 == 1)))) {
    FUN_004456bf(0xfc);
    if (DAT_0045465c != (code *)0x0) {
      (*DAT_0045465c)();
    }
    FUN_004456bf(0xff);
  }
  return;
}


