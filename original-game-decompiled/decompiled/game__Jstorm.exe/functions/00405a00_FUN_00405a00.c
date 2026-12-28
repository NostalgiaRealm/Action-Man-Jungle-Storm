
/* ==== FUN_00405a00 @ 00405a00 ==== 
 * signature: bool __stdcall FUN_00405a00(HKEY param_1, BYTE * param_2, DWORD param_3)
 * body: 00405a00-00405a5e
 */

bool FUN_00405a00(HKEY param_1,BYTE *param_2,DWORD param_3)

{
  LSTATUS LVar1;
  
  LVar1 = RegCreateKeyExA((HKEY)0x80000002,(LPCSTR)param_1,0,(LPSTR)0x0,0,0xf003f,
                          (LPSECURITY_ATTRIBUTES)0x0,&param_1,(LPDWORD)0x0);
  if (LVar1 != 0) {
    return false;
  }
  LVar1 = RegSetValueExA(param_1,(LPCSTR)0x0,0,1,param_2,param_3);
  RegCloseKey(param_1);
  return LVar1 == 0;
}


