
/* ==== FUN_00401270 @ 00401270 ==== 
 * signature: undefined4 __cdecl FUN_00401270(LPCSTR param_1, HKEY param_2, undefined4 param_3, LPCSTR param_4)
 * body: 00401270-004012db
 */

undefined4 __cdecl FUN_00401270(LPCSTR param_1,HKEY param_2,undefined4 param_3,LPCSTR param_4)

{
  HKEY lpData;
  LPCSTR in_EAX;
  LSTATUS LVar1;
  
  lpData = param_2;
  if ((param_2 != (HKEY)0x0) && (in_EAX = (LPCSTR)0x0, param_1 != (LPCSTR)0x0)) {
    in_EAX = (LPCSTR)RegOpenKeyExA((HKEY)0x80000002,param_1,0,0x20019,&param_2);
    if (in_EAX == (LPCSTR)0x0) {
      param_1 = in_EAX;
      LVar1 = RegQueryValueExA(param_2,param_4,(LPDWORD)0x0,(LPDWORD)&param_1,(LPBYTE)lpData,
                               &param_3);
      in_EAX = (LPCSTR)RegCloseKey(param_2);
      if (LVar1 == 0) {
        return CONCAT31((int3)((uint)in_EAX >> 8),1);
      }
      *(undefined1 *)&lpData->unused = 0;
    }
  }
  return (uint)in_EAX & 0xffffff00;
}


