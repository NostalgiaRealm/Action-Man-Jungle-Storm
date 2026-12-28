
/* ==== FUN_00404a60 @ 00404a60 ==== 
 * signature: uint __stdcall FUN_00404a60(void)
 * body: 00404a60-00404b53
 */

uint FUN_00404a60(void)

{
  LPCSTR pCVar1;
  uint uVar2;
  int iVar3;
  DWORD dwMessageId;
  _OSVERSIONINFOA *p_Var4;
  undefined4 *puVar5;
  char *local_898;
  _OSVERSIONINFOA local_894;
  char local_800;
  undefined4 local_7ff;
  
  p_Var4 = &local_894;
  for (iVar3 = 0x25; iVar3 != 0; iVar3 = iVar3 + -1) {
    p_Var4->dwOSVersionInfoSize = 0;
    p_Var4 = (_OSVERSIONINFOA *)&p_Var4->dwMajorVersion;
  }
  local_894.dwOSVersionInfoSize = 0x94;
  GetVersionExA(&local_894);
  if (local_894.dwPlatformId == 1) {
    return 1;
  }
  dwMessageId = 0x481;
  if (local_894.dwPlatformId == 0) {
    dwMessageId = 0x47e;
  }
  local_800 = DAT_00452260;
  local_898 = (char *)0x0;
  puVar5 = &local_7ff;
  for (iVar3 = 0x1ff; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)puVar5 = 0;
  *(undefined1 *)((int)puVar5 + 2) = 0;
  uVar2 = 0;
  if (DAT_004525e4 != (void *)0x0) {
    FormatMessageA(0x1300,(LPCVOID)0x0,dwMessageId,0x400,(LPSTR)&local_898,0,(va_list *)0x0);
    _strncpy(&local_800,local_898,0x800);
    LocalFree(local_898);
    local_898 = (char *)0x0;
    pCVar1 = (LPCSTR)FUN_004327d0(DAT_00452250,s_AppName_00450118);
    uVar2 = FUN_004215d0(DAT_004525e4,&local_800,pCVar1,0);
  }
  return uVar2 & 0xffffff00;
}


