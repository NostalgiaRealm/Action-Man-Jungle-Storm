
/* ==== FUN_0040100c @ 0040100c ==== 
 * signature: undefined4 __stdcall FUN_0040100c(void)
 * body: 0040100c-004010f6
 */

undefined4 FUN_0040100c(void)

{
  undefined4 uVar1;
  int *local_28;
  HRESULT local_24;
  int *local_20;
  HRESULT local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *pvStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_00404860;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffcc;
  local_18 = 0;
  local_1c = 0;
  local_8 = 0;
  local_28 = (int *)0x0;
  local_20 = (int *)0x0;
  local_24 = 0;
  ExceptionList = &pvStack_10;
  local_1c = CoInitialize((LPVOID)0x0);
  if (local_1c < 0) {
    ExceptionList = pvStack_10;
    return 0xffffffff;
  }
  local_24 = CoCreateInstance((IID *)&DAT_004050b8,(LPUNKNOWN)0x0,1,(IID *)&DAT_004050c8,&local_28);
  if (-1 < local_24) {
    if (local_28 != (int *)0x0) {
      (**(code **)(*local_28 + 8))(local_28);
      local_28 = (int *)0x0;
    }
    local_18 = 1;
  }
  local_24 = CoCreateInstance((IID *)&DAT_00405168,(LPUNKNOWN)0x0,1,(IID *)&DAT_004050e8,&local_20);
  if (local_24 < 0) {
    local_18 = 0;
  }
  else {
    (**(code **)(*local_20 + 8))(local_20);
    local_20 = (int *)0x0;
  }
  CoUninitialize();
  uVar1 = FUN_00401126();
  return uVar1;
}


