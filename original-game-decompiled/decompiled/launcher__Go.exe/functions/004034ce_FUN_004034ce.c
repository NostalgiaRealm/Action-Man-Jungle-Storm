
/* ==== FUN_004034ce @ 004034ce ==== 
 * signature: LPWSTR __cdecl FUN_004034ce(LCID param_1, DWORD param_2, char * param_3, int param_4, LPSTR param_5, int param_6, UINT param_7, int param_8)
 * body: 004034ce-004035dd
 */

LPWSTR __cdecl
FUN_004034ce(LCID param_1,DWORD param_2,char *param_3,int param_4,LPSTR param_5,int param_6,
            UINT param_7,int param_8)

{
  int iVar1;
  LPWSTR pWVar2;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00404400;
  pcStack_10 = FUN_00401f14;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  if (DAT_00405678 == 0) {
    ExceptionList = &local_14;
    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        ExceptionList = local_14;
        return (LPWSTR)0x0;
      }
      DAT_00405678 = 2;
    }
    else {
      DAT_00405678 = 1;
    }
  }
  if (0 < param_4) {
    param_4 = FUN_004036f2(param_3,param_4);
  }
  if (DAT_00405678 != 2) {
    if (DAT_00405678 == 1) {
      if (param_7 == 0) {
        param_7 = DAT_00405670;
      }
      iVar1 = MultiByteToWideChar(param_7,(-(uint)(param_8 != 0) & 8) + 1,param_3,param_4,
                                  (LPWSTR)0x0,0);
      if (iVar1 != 0) {
        local_8 = 0;
        FUN_00403bd0();
        local_8 = 0xffffffff;
        pWVar2 = FUN_004035f1();
        return pWVar2;
      }
    }
    ExceptionList = local_14;
    return (LPWSTR)0x0;
  }
  pWVar2 = (LPWSTR)LCMapStringA(param_1,param_2,param_3,param_4,param_5,param_6);
  ExceptionList = local_14;
  return pWVar2;
}


