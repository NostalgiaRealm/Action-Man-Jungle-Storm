
/* ==== FUN_0044351c @ 0044351c ==== 
 * signature: undefined __stdcall FUN_0044351c(void)
 * body: 0044351c-00443558
 */

void FUN_0044351c(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0044d408;
  pcStack_10 = FUN_00440ca0;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (DAT_00454608 != (code *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*DAT_00454608)();
  }
  local_8 = 0xffffffff;
  FUN_00441cf8();
  return;
}


