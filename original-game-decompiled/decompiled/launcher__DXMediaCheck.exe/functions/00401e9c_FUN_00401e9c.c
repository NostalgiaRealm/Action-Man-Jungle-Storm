
/* ==== FUN_00401e9c @ 00401e9c ==== 
 * signature: undefined __stdcall FUN_00401e9c(void)
 * body: 00401e9c-00401ed8
 */

void FUN_00401e9c(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_004052c0;
  pcStack_10 = FUN_00402850;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (DAT_004064b8 != (code *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*DAT_004064b8)();
  }
  local_8 = 0xffffffff;
  FUN_00402f35();
  return;
}


