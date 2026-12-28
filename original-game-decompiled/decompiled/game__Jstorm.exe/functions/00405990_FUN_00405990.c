
/* ==== FUN_00405990 @ 00405990 ==== 
 * signature: undefined4 __cdecl FUN_00405990(HKEY param_1, LPBYTE param_2, undefined4 param_3, LPCSTR param_4)
 * body: 00405990-004059f6
 */

undefined4 __cdecl FUN_00405990(HKEY param_1,LPBYTE param_2,undefined4 param_3,LPCSTR param_4)

{
  LPBYTE pBVar1;
  LSTATUS LVar2;
  uint local_4;
  
  local_4 = RegOpenKeyExA((HKEY)0x80000002,(LPCSTR)param_1,0,0x20019,&param_1);
  pBVar1 = param_2;
  if (local_4 == 0) {
    LVar2 = RegQueryValueExA(param_1,param_4,(LPDWORD)0x0,&local_4,param_2,&param_3);
    local_4 = RegCloseKey(param_1);
    if (LVar2 == 0) {
      return CONCAT31((int3)(local_4 >> 8),1);
    }
    *pBVar1 = '\0';
  }
  return local_4 & 0xffffff00;
}


