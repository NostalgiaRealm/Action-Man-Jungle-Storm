
/* ==== FUN_00443572 @ 00443572 ==== 
 * signature: undefined __stdcall FUN_00443572(void)
 * body: 00443572-004435ae
 */

void FUN_00443572(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0044d420;
  pcStack_10 = FUN_00440ca0;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (PTR_FUN_004510b4 != (undefined *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*(code *)PTR_FUN_004510b4)();
  }
  local_8 = 0xffffffff;
  FUN_0044351c();
  return;
}


