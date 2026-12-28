
/* ==== FUN_004415c3 @ 004415c3 ==== 
 * signature: undefined __stdcall FUN_004415c3(void)
 * body: 004415c3-004415f1
 */

void FUN_004415c3(void)

{
  DAT_00455b54 = _malloc(0x80);
  if (DAT_00455b54 == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_00455b54 = 0;
  DAT_00455b50 = DAT_00455b54;
  return;
}


