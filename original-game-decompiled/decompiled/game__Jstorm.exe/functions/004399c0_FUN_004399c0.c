
/* ==== FUN_004399c0 @ 004399c0 ==== 
 * signature: undefined4 __stdcall FUN_004399c0(LPCSTR param_1)
 * body: 004399c0-00439a35
 */

undefined4 FUN_004399c0(LPCSTR param_1)

{
  HANDLE hObject;
  BOOL BVar1;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0044be18;
  pcStack_10 = FUN_00440ca0;
  local_14 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_14;
  hObject = CreateFileA(param_1,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  if (hObject == (HANDLE)0xffffffff) {
    ExceptionList = local_14;
    return 0xffffff00;
  }
  BVar1 = CloseHandle(hObject);
  ExceptionList = local_14;
  return CONCAT31((int3)((uint)BVar1 >> 8),1);
}


