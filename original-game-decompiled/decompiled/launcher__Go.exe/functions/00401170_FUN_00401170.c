
/* ==== FUN_00401170 @ 00401170 ==== 
 * signature: undefined4 __stdcall FUN_00401170(void)
 * body: 00401170-00401269
 */

undefined4 FUN_00401170(void)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  BOOL BVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  HKEY__ *pHVar9;
  HKEY__ *pHVar10;
  char *pcVar11;
  _STARTUPINFOA *p_Var12;
  _PROCESS_INFORMATION local_154;
  _STARTUPINFOA local_144;
  HKEY__ local_100 [64];
  
  uVar3 = FUN_00401270(s_Software_Jungle_Storm_00405054,local_100,0xff,s_GamePath_0040506c);
  if ((char)uVar3 != '\0') {
    SetCurrentDirectoryA((LPCSTR)local_100);
    uVar5 = 0xffffffff;
    pcVar8 = &DAT_00405078;
    do {
      pcVar11 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar11 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar11;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    pHVar9 = local_100;
    do {
      pHVar10 = pHVar9;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      pHVar10 = (HKEY__ *)((int)&pHVar9->unused + 1);
      piVar2 = &pHVar9->unused;
      pHVar9 = pHVar10;
    } while ((char)*piVar2 != '\0');
    pcVar8 = pcVar11 + -uVar5;
    pcVar11 = (char *)((int)&pHVar10[-1].unused + 3);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar11 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar11 = pcVar11 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = s_JStorm_exe_00405048;
    do {
      pcVar11 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar11 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar11;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar6 = -1;
    pHVar9 = local_100;
    do {
      pHVar10 = pHVar9;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      pHVar10 = (HKEY__ *)((int)&pHVar9->unused + 1);
      piVar2 = &pHVar9->unused;
      pHVar9 = pHVar10;
    } while ((char)*piVar2 != '\0');
    pcVar8 = pcVar11 + -uVar5;
    pcVar11 = (char *)((int)&pHVar10[-1].unused + 3);
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar11 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar11 = pcVar11 + 1;
    }
    p_Var12 = &local_144;
    for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
      p_Var12->cb = 0;
      p_Var12 = (_STARTUPINFOA *)&p_Var12->lpReserved;
    }
    local_144.wShowWindow = 1;
    local_144.dwFlags = 1;
    local_154.hProcess = (HANDLE)0x0;
    local_154.hThread = (HANDLE)0x0;
    local_154.dwProcessId = 0;
    local_154.dwThreadId = 0;
    BVar4 = CreateProcessA((LPCSTR)local_100,(LPSTR)0x0,(LPSECURITY_ATTRIBUTES)0x0,
                           (LPSECURITY_ATTRIBUTES)0x0,0,0x4000000,(LPVOID)0x0,(LPCSTR)0x0,&local_144
                           ,&local_154);
    if (BVar4 != 0) {
      return 0;
    }
  }
  return 0xffffffff;
}


