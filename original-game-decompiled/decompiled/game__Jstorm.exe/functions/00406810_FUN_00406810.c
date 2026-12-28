
/* ==== FUN_00406810 @ 00406810 ==== 
 * signature: undefined __stdcall FUN_00406810(void)
 * body: 00406810-00406861
 */

void FUN_00406810(void)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_00449e00;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_0040f0d0(&DAT_00452480);
  local_8 = 2;
  FUN_0040edc0(0x452480);
  ExceptionList = local_10;
  return;
}


