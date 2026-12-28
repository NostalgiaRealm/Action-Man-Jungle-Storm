
/* ==== FUN_004232a0 @ 004232a0 ==== 
 * signature: uint __fastcall FUN_004232a0(int param_1)
 * body: 004232a0-0042339c
 */

uint __fastcall FUN_004232a0(int param_1)

{
  uint uVar1;
  int iVar2;
  DWORD dwIndex;
  DWORD local_31c;
  DWORD local_318;
  HKEY local_314;
  DWORD local_310;
  BYTE local_30c [260];
  CHAR local_208 [260];
  BYTE local_104 [260];
  
  dwIndex = 0;
  local_318 = 0x104;
  local_31c = 0x104;
  uVar1 = RegCreateKeyA((HKEY)0x80000002,s_SOFTWARE_Microsoft_Windows_Curre_00450b14,&local_314);
  if (uVar1 == 0) {
    iVar2 = RegEnumValueA(local_314,0,local_208,&local_318,(LPDWORD)0x0,&local_310,local_104,
                          &local_31c);
    while (iVar2 == 0) {
      if ((local_310 != 1) && (local_310 == 3)) {
        *(CHAR **)(param_1 + 0x24) = local_208;
      }
      dwIndex = dwIndex + 1;
      local_318 = 0x104;
      local_31c = 0x104;
      iVar2 = RegEnumValueA(local_314,dwIndex,local_208,&local_318,(LPDWORD)0x0,&local_310,local_104
                            ,&local_31c);
    }
    FUN_00405990((HKEY)s_SOFTWARE_Microsoft_Windows_Curre_00450b14,local_30c,local_31c,
                 (LPCSTR)local_30c);
    RegCloseKey(local_314);
    return CONCAT31((int3)((uint)local_30c >> 8),local_30c != (BYTE *)0x0);
  }
  return uVar1 & 0xffffff00;
}


