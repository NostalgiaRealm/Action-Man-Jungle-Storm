
/* ==== FUN_00401ef2 @ 00401ef2 ==== 
 * signature: undefined __stdcall FUN_00401ef2(void)
 * body: 00401ef2-00401f2e
 */

void FUN_00401ef2(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_004052d8;
  pcStack_10 = FUN_00402850;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (PTR_FUN_00406054 != (undefined *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*(code *)PTR_FUN_00406054)();
  }
  local_8 = 0xffffffff;
  FUN_00401e9c();
  return;
}


