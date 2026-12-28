
/* ==== FUN_00402928 @ 00402928 ==== 
 * signature: undefined __stdcall FUN_00402928(void)
 * body: 00402928-00402960
 */

void FUN_00402928(void)

{
  if ((DAT_004064a8 == 1) || ((DAT_004064a8 == 0 && (DAT_00406044 == 1)))) {
    FUN_00402961(0xfc);
    if (DAT_00406614 != (code *)0x0) {
      (*DAT_00406614)();
    }
    FUN_00402961(0xff);
  }
  return;
}


