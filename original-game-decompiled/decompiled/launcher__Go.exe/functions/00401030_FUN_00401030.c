
/* ==== FUN_00401030 @ 00401030 ==== 
 * signature: undefined4 __stdcall FUN_00401030(void)
 * body: 00401030-004010ee
 */

undefined4 FUN_00401030(void)

{
  char cVar1;
  int iVar2;
  BOOL BVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  _STARTUPINFOA *p_Var9;
  _PROCESS_INFORMATION local_154;
  _STARTUPINFOA local_144;
  CHAR local_100 [256];
  
  iVar2 = FUN_004012e0(local_100);
  if (iVar2 != 0) {
    SetCurrentDirectoryA(local_100);
    uVar4 = 0xffffffff;
    pcVar6 = s_Setup_exe_00405030;
    do {
      pcVar8 = pcVar6;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar8 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar8;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    iVar2 = -1;
    pcVar6 = local_100;
    do {
      pcVar7 = pcVar6;
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      pcVar7 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar7;
    } while (cVar1 != '\0');
    pcVar6 = pcVar8 + -uVar4;
    pcVar8 = pcVar7 + -1;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar8 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar8 = pcVar8 + 1;
    }
    p_Var9 = &local_144;
    for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
      p_Var9->cb = 0;
      p_Var9 = (_STARTUPINFOA *)&p_Var9->lpReserved;
    }
    local_144.wShowWindow = 1;
    local_144.dwFlags = 1;
    local_154.hProcess = (HANDLE)0x0;
    local_154.hThread = (HANDLE)0x0;
    local_154.dwProcessId = 0;
    local_154.dwThreadId = 0;
    BVar3 = CreateProcessA(local_100,(LPSTR)0x0,(LPSECURITY_ATTRIBUTES)0x0,
                           (LPSECURITY_ATTRIBUTES)0x0,0,0x4000000,(LPVOID)0x0,(LPCSTR)0x0,&local_144
                           ,&local_154);
    if (BVar3 != 0) {
      return 0;
    }
  }
  return 0xffffffff;
}


