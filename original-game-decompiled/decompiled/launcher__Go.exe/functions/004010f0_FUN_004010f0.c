
/* ==== FUN_004010f0 @ 004010f0 ==== 
 * signature: undefined4 __stdcall FUN_004010f0(void)
 * body: 004010f0-00401160
 */

undefined4 FUN_004010f0(void)

{
  uint uVar1;
  DWORD DVar2;
  HKEY__ local_100 [64];
  
  uVar1 = FUN_00401270(s_Software_Jungle_Storm_00405054,local_100,0xff,s_GamePath_0040506c);
  if ((char)uVar1 != '\0') {
    DVar2 = SearchPathA((LPCSTR)local_100,s_JStorm_exe_00405048,(LPCSTR)0x0,0,(LPSTR)0x0,
                        (LPSTR *)0x0);
    uVar1 = 0;
    if (DVar2 != 0) {
      DVar2 = SearchPathA((LPCSTR)local_100,s_JStorm_ini_0040503c,(LPCSTR)0x0,0,(LPSTR)0x0,
                          (LPSTR *)0x0);
      uVar1 = 0;
      if (DVar2 != 0) {
        return CONCAT31((int3)(DVar2 >> 8),1);
      }
    }
  }
  return uVar1 & 0xffffff00;
}


