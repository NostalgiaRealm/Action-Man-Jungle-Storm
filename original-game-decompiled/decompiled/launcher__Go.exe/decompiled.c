/* Ghidra 12.1.4 generated C-like pseudocode for Go.exe.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_00401000 @ 00401000 ==== 
 * signature: undefined4 __stdcall FUN_00401000(void)
 * body: 00401000-00401026
 */

undefined4 FUN_00401000(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_004010f0();
  if ((char)uVar1 == '\0') {
    iVar2 = FUN_00401030();
    if (iVar2 == 0) {
      return 0;
    }
  }
  else {
    iVar2 = FUN_00401170();
    if (iVar2 == 0) {
      return 0;
    }
  }
  return 0xffffffff;
}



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



/* ==== FUN_004012e0 @ 004012e0 ==== 
 * signature: undefined4 __cdecl FUN_004012e0(LPCSTR param_1)
 * body: 004012e0-004013d2
 */

undefined4 __cdecl FUN_004012e0(LPCSTR param_1)

{
  char cVar1;
  byte bVar2;
  DWORD DVar3;
  UINT UVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  LPCSTR pCVar9;
  byte *pbVar10;
  LPCSTR pCVar11;
  CHAR *pCVar12;
  bool bVar13;
  int local_80c;
  DWORD local_804;
  byte local_800 [1024];
  CHAR local_400 [1024];
  
  local_804 = 0;
  DVar3 = GetLogicalDriveStringsA(0x400,local_400);
  local_80c = 0;
  if (0 < (int)DVar3) {
    do {
      UVar4 = GetDriveTypeA(local_400 + local_80c);
      if (UVar4 == 5) {
        uVar7 = 0xffffffff;
        pCVar9 = local_400 + local_80c;
        do {
          pCVar11 = pCVar9;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pCVar11 = pCVar9 + 1;
          cVar1 = *pCVar9;
          pCVar9 = pCVar11;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7;
        local_800[0] = 0;
        pCVar9 = pCVar11 + -uVar7;
        pCVar12 = param_1;
        for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)pCVar12 = *(undefined4 *)pCVar9;
          pCVar9 = pCVar9 + 4;
          pCVar12 = pCVar12 + 4;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pCVar12 = *pCVar9;
          pCVar9 = pCVar9 + 1;
          pCVar12 = pCVar12 + 1;
        }
        GetVolumeInformationA
                  (param_1,(LPSTR)local_800,0x400,(LPDWORD)0x0,(LPDWORD)0x0,&local_804,(LPSTR)0x0,0)
        ;
        pbVar10 = &DAT_0040507c;
        pbVar5 = local_800;
        do {
          bVar2 = *pbVar5;
          bVar13 = bVar2 < *pbVar10;
          if (bVar2 != *pbVar10) {
LAB_0040139a:
            iVar6 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
            goto LAB_0040139f;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar5[1];
          bVar13 = bVar2 < pbVar10[1];
          if (bVar2 != pbVar10[1]) goto LAB_0040139a;
          pbVar5 = pbVar5 + 2;
          pbVar10 = pbVar10 + 2;
        } while (bVar2 != 0);
        iVar6 = 0;
LAB_0040139f:
        if (iVar6 == 0) {
          return 1;
        }
      }
      local_80c = local_80c + 1;
    } while (local_80c < (int)DVar3);
  }
  return 0;
}



/* ==== entry @ 004013e0 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 004013e0-004014ca
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  DWORD DVar1;
  int iVar2;
  UINT UVar3;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  _EXCEPTION_POINTERS *local_18;
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_004040c0;
  pcStack_10 = FUN_00401f14;
  pvStack_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &pvStack_14;
  DVar1 = GetVersion();
  _DAT_00405504 = DVar1 >> 8 & 0xff;
  _DAT_00405500 = DVar1 & 0xff;
  _DAT_004054fc = _DAT_00405500 * 0x100 + _DAT_00405504;
  _DAT_004054f8 = DVar1 >> 0x10;
  iVar2 = FUN_00401de0(0);
  if (iVar2 == 0) {
    FUN_004014fb(0x1c);
  }
  local_8 = 0;
  FUN_00401c35();
  DAT_004059f8 = GetCommandLineA();
  DAT_004054e0 = FUN_00401b03();
  FUN_004018b6();
  FUN_004017fd();
  FUN_0040151f();
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  FUN_004017a5();
  GetModuleHandleA((LPCSTR)0x0);
  UVar3 = FUN_00401000();
  FUN_0040154c(UVar3);
  FUN_00401621(local_18->ExceptionRecord->ExceptionCode,local_18);
  return;
}



/* ==== FUN_004014cb @ 004014cb ==== 
 * signature: undefined __stdcall FUN_004014cb(void)
 * body: 004014cb-004014d5
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_004014cb(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x68);
                    /* WARNING: Subroutine does not return */
  *(code **)(iVar1 + -8) = FUN_004014d6;
  __exit(*(int *)(iVar1 + -4));
}



/* ==== FUN_004014d6 @ 004014d6 ==== 
 * signature: undefined __cdecl FUN_004014d6(DWORD param_1)
 * body: 004014d6-004014f7
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004014f8-004014fa
 */

void __cdecl FUN_004014d6(DWORD param_1)

{
  if (DAT_004054e8 == 1) {
    FUN_00401fec();
  }
  FUN_00402025(param_1);
  (*(code *)PTR___exit_00405088)(0xff);
  return;
}



/* ==== FUN_004014fb @ 004014fb ==== 
 * signature: undefined __cdecl FUN_004014fb(DWORD param_1)
 * body: 004014fb-0040151d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040151e-0040151e
 */

void __cdecl FUN_004014fb(DWORD param_1)

{
  if (DAT_004054e8 == 1) {
    FUN_00401fec();
  }
  FUN_00402025(param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(0xff);
}



/* ==== FUN_0040151f @ 0040151f ==== 
 * signature: undefined __stdcall FUN_0040151f(void)
 * body: 0040151f-0040154b
 */

void FUN_0040151f(void)

{
  if (DAT_004059f4 != (code *)0x0) {
    (*DAT_004059f4)();
  }
  FUN_00401607((undefined4 *)&DAT_00405008,(undefined4 *)&DAT_00405010);
  FUN_00401607((undefined4 *)&DAT_00405000,(undefined4 *)&DAT_00405004);
  return;
}



/* ==== FUN_0040154c @ 0040154c ==== 
 * signature: undefined __cdecl FUN_0040154c(UINT param_1)
 * body: 0040154c-0040155c
 */

void __cdecl FUN_0040154c(UINT param_1)

{
  FUN_0040156e(param_1,0,0);
  return;
}



/* ==== __exit @ 0040155d ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 0040155d-0040156d
 * note: Library Function - Single Match  __exit  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __exit(int _Code)

{
  FUN_0040156e(_Code,1,0);
  return;
}



/* ==== FUN_0040156e @ 0040156e ==== 
 * signature: undefined __cdecl FUN_0040156e(UINT param_1, int param_2, int param_3)
 * body: 0040156e-00401606
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0040156e(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_00405534 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_00405530 = 1;
  DAT_0040552c = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_004059f0 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_004059ec - 4), DAT_004059f0 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_004059f0 <= puVar1);
    }
    FUN_00401607((undefined4 *)&DAT_00405014,(undefined4 *)&DAT_00405018);
  }
  FUN_00401607((undefined4 *)&DAT_0040501c,(undefined4 *)&DAT_00405020);
  if (param_3 != 0) {
    return;
  }
  DAT_00405534 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_00401607 @ 00401607 ==== 
 * signature: undefined __cdecl FUN_00401607(undefined4 * param_1, undefined4 * param_2)
 * body: 00401607-00401620
 */

void __cdecl FUN_00401607(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== FUN_00401621 @ 00401621 ==== 
 * signature: LONG __cdecl FUN_00401621(int param_1, _EXCEPTION_POINTERS * param_2)
 * body: 00401621-00401761
 */

LONG __cdecl FUN_00401621(int param_1,_EXCEPTION_POINTERS *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  LONG LVar5;
  int iVar6;
  undefined4 *puVar7;
  
  piVar4 = FUN_00401762(param_1);
  uVar3 = DAT_00405538;
  if ((piVar4 == (int *)0x0) || (pcVar1 = (code *)piVar4[2], pcVar1 == (code *)0x0)) {
    LVar5 = UnhandledExceptionFilter(param_2);
  }
  else if (pcVar1 == (code *)0x5) {
    piVar4[2] = 0;
    LVar5 = 1;
  }
  else {
    if (pcVar1 != (code *)0x1) {
      DAT_00405538 = param_2;
      if (piVar4[1] == 8) {
        if (DAT_00405108 < DAT_0040510c + DAT_00405108) {
          iVar6 = (DAT_0040510c + DAT_00405108) - DAT_00405108;
          puVar7 = (undefined4 *)(DAT_00405108 * 0xc + 0x405098);
          do {
            *puVar7 = 0;
            puVar7 = puVar7 + 3;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        uVar2 = DAT_00405114;
        iVar6 = *piVar4;
        if (iVar6 == -0x3fffff72) {
          DAT_00405114 = 0x83;
        }
        else if (iVar6 == -0x3fffff70) {
          DAT_00405114 = 0x81;
        }
        else if (iVar6 == -0x3fffff6f) {
          DAT_00405114 = 0x84;
        }
        else if (iVar6 == -0x3fffff6d) {
          DAT_00405114 = 0x85;
        }
        else if (iVar6 == -0x3fffff73) {
          DAT_00405114 = 0x82;
        }
        else if (iVar6 == -0x3fffff71) {
          DAT_00405114 = 0x86;
        }
        else if (iVar6 == -0x3fffff6e) {
          DAT_00405114 = 0x8a;
        }
        (*pcVar1)(8,DAT_00405114);
        DAT_00405114 = uVar2;
      }
      else {
        piVar4[2] = 0;
        (*pcVar1)(piVar4[1]);
      }
    }
    LVar5 = -1;
    DAT_00405538 = (_EXCEPTION_POINTERS *)uVar3;
  }
  return LVar5;
}



/* ==== FUN_00401762 @ 00401762 ==== 
 * signature: int * __cdecl FUN_00401762(int param_1)
 * body: 00401762-004017a4
 */

int * __cdecl FUN_00401762(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_00405090;
  if (DAT_00405090 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_00405090 + DAT_00405110 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_00405090 + DAT_00405110 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



/* ==== FUN_004017a5 @ 004017a5 ==== 
 * signature: byte * __stdcall FUN_004017a5(void)
 * body: 004017a5-004017fc
 */

byte * FUN_004017a5(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_004059e8 == 0) {
    FUN_0040257e();
  }
  bVar1 = *DAT_004059f8;
  pbVar4 = DAT_004059f8;
  if (bVar1 == 0x22) {
    while( true ) {
      pbVar3 = pbVar4;
      bVar1 = pbVar3[1];
      pbVar4 = pbVar3 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar2 = FUN_00402178(bVar1);
      if (iVar2 != 0) {
        pbVar4 = pbVar3 + 2;
      }
    }
    if (*pbVar4 == 0x22) goto LAB_004017e2;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar4[1];
      pbVar4 = pbVar4 + 1;
    }
  }
  for (; (*pbVar4 != 0 && (*pbVar4 < 0x21)); pbVar4 = pbVar4 + 1) {
LAB_004017e2:
  }
  return pbVar4;
}



/* ==== FUN_004017fd @ 004017fd ==== 
 * signature: undefined __stdcall FUN_004017fd(void)
 * body: 004017fd-004018b5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004017fd(void)

{
  char cVar1;
  size_t sVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  uint *puVar6;
  
  if (DAT_004059e8 == 0) {
    FUN_0040257e();
  }
  iVar5 = 0;
  for (puVar6 = DAT_004054e0; (char)*puVar6 != '\0'; puVar6 = (uint *)((int)puVar6 + sVar2 + 1)) {
    if ((char)*puVar6 != '=') {
      iVar5 = iVar5 + 1;
    }
    sVar2 = _strlen((char *)puVar6);
  }
  puVar3 = _malloc(iVar5 * 4 + 4);
  _DAT_00405514 = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    FUN_004014d6(9);
  }
  cVar1 = (char)*DAT_004054e0;
  puVar6 = DAT_004054e0;
  while (cVar1 != '\0') {
    sVar2 = _strlen((char *)puVar6);
    if ((char)*puVar6 != '=') {
      pvVar4 = _malloc(sVar2 + 1);
      *puVar3 = pvVar4;
      if (pvVar4 == (void *)0x0) {
        FUN_004014d6(9);
      }
      FUN_004025d0((uint *)*puVar3,puVar6);
      puVar3 = puVar3 + 1;
    }
    puVar6 = (uint *)((int)puVar6 + sVar2 + 1);
    cVar1 = (char)*puVar6;
  }
  FUN_0040259a(DAT_004054e0);
  DAT_004054e0 = (uint *)0x0;
  *puVar3 = 0;
  _DAT_004059e4 = 1;
  return;
}



/* ==== FUN_004018b6 @ 004018b6 ==== 
 * signature: undefined __stdcall FUN_004018b6(void)
 * body: 004018b6-0040194e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004018b6(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  if (DAT_004059e8 == 0) {
    FUN_0040257e();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_0040553c,0x104);
  _DAT_00405524 = &DAT_0040553c;
  pbVar2 = &DAT_0040553c;
  if (*DAT_004059f8 != 0) {
    pbVar2 = DAT_004059f8;
  }
  FUN_0040194f(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = _malloc(local_c + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_004014d6(8);
  }
  FUN_0040194f(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_0040550c = puVar1;
  _DAT_00405508 = local_8 + -1;
  return;
}



/* ==== FUN_0040194f @ 0040194f ==== 
 * signature: undefined __cdecl FUN_0040194f(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 0040194f-00401b02
 */

void __cdecl FUN_0040194f(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    while( true ) {
      bVar1 = param_1[1];
      pbVar4 = param_1 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      if (((*(byte *)((int)&DAT_004057c0 + bVar1 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        *param_3 = *pbVar4;
        param_3 = param_3 + 1;
        pbVar4 = param_1 + 2;
      }
      *param_5 = *param_5 + 1;
      param_1 = pbVar4;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar4;
        param_3 = param_3 + 1;
      }
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar4 == 0x22) {
      pbVar4 = param_1 + 2;
    }
  }
  else {
    do {
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar1 = *param_1;
      pbVar4 = param_1 + 1;
      if ((*(byte *)((int)&DAT_004057c0 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar4;
          param_3 = param_3 + 1;
        }
        pbVar4 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_004019fa;
      param_1 = pbVar4;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_004019fa:
      pbVar4 = pbVar4 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar2 = false;
  puVar7 = param_2;
  while (*pbVar4 != 0) {
    for (; (*pbVar4 == 0x20 || (*pbVar4 == 9)); pbVar4 = pbVar4 + 1) {
    }
    if (*pbVar4 == 0) break;
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = param_3;
      puVar7 = puVar7 + 1;
      param_2 = puVar7;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar3 = true;
      uVar6 = 0;
      for (; *pbVar4 == 0x5c; pbVar4 = pbVar4 + 1) {
        uVar6 = uVar6 + 1;
      }
      if (*pbVar4 == 0x22) {
        pbVar5 = pbVar4;
        if ((uVar6 & 1) == 0) {
          if ((!bVar2) || (pbVar5 = pbVar4 + 1, pbVar4[1] != 0x22)) {
            bVar3 = false;
            pbVar5 = pbVar4;
          }
          bVar2 = !bVar2;
          puVar7 = param_2;
        }
        uVar6 = uVar6 >> 1;
        pbVar4 = pbVar5;
      }
      for (; uVar6 != 0; uVar6 = uVar6 - 1) {
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar4;
      if ((bVar1 == 0) || ((!bVar2 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar3) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_004057c0 + bVar1 + 1) & 4) != 0) {
            pbVar4 = pbVar4 + 1;
            *param_5 = *param_5 + 1;
          }
        }
        else {
          if ((*(byte *)((int)&DAT_004057c0 + bVar1 + 1) & 4) != 0) {
            *param_3 = bVar1;
            param_3 = param_3 + 1;
            pbVar4 = pbVar4 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_3 = *pbVar4;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      pbVar4 = pbVar4 + 1;
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (puVar7 != (undefined4 *)0x0) {
    *puVar7 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== FUN_00401b03 @ 00401b03 ==== 
 * signature: LPSTR __stdcall FUN_00401b03(void)
 * body: 00401b03-00401c34
 */

LPSTR FUN_00401b03(void)

{
  char cVar1;
  WCHAR WVar2;
  WCHAR *pWVar3;
  WCHAR *pWVar4;
  int iVar5;
  size_t _Size;
  LPSTR pCVar6;
  char *pcVar7;
  LPWCH lpWideCharStr;
  LPCH pCVar9;
  LPSTR local_8;
  char *pcVar8;
  
  lpWideCharStr = (LPWCH)0x0;
  pCVar9 = (LPCH)0x0;
  if (DAT_00405640 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr != (LPWCH)0x0) {
      DAT_00405640 = 1;
LAB_00401b5a:
      if ((lpWideCharStr == (LPWCH)0x0) &&
         (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr == (LPWCH)0x0)) {
        return (LPSTR)0x0;
      }
      WVar2 = *lpWideCharStr;
      pWVar4 = lpWideCharStr;
      while (WVar2 != L'\0') {
        do {
          pWVar3 = pWVar4;
          pWVar4 = pWVar3 + 1;
        } while (*pWVar4 != L'\0');
        pWVar4 = pWVar3 + 2;
        WVar2 = *pWVar4;
      }
      iVar5 = ((int)pWVar4 - (int)lpWideCharStr >> 1) + 1;
      _Size = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
      local_8 = (LPSTR)0x0;
      if (((_Size != 0) && (pCVar6 = _malloc(_Size), pCVar6 != (LPSTR)0x0)) &&
         (iVar5 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,pCVar6,_Size,(LPCSTR)0x0,(LPBOOL)0x0),
         local_8 = pCVar6, iVar5 == 0)) {
        FUN_0040259a(pCVar6);
        local_8 = (LPSTR)0x0;
      }
      FreeEnvironmentStringsW(lpWideCharStr);
      return local_8;
    }
    pCVar9 = GetEnvironmentStrings();
    if (pCVar9 == (LPCH)0x0) {
      return (LPSTR)0x0;
    }
    DAT_00405640 = 2;
  }
  else {
    if (DAT_00405640 == 1) goto LAB_00401b5a;
    if (DAT_00405640 != 2) {
      return (LPSTR)0x0;
    }
  }
  if ((pCVar9 == (LPCH)0x0) && (pCVar9 = GetEnvironmentStrings(), pCVar9 == (LPCH)0x0)) {
    return (LPSTR)0x0;
  }
  cVar1 = *pCVar9;
  pcVar7 = pCVar9;
  while (cVar1 != '\0') {
    do {
      pcVar8 = pcVar7;
      pcVar7 = pcVar8 + 1;
    } while (*pcVar7 != '\0');
    pcVar7 = pcVar8 + 2;
    cVar1 = *pcVar7;
  }
  pCVar6 = _malloc((size_t)(pcVar7 + (1 - (int)pCVar9)));
  if (pCVar6 == (LPSTR)0x0) {
    pCVar6 = (LPSTR)0x0;
  }
  else {
    FUN_004027c0((undefined4 *)pCVar6,(undefined4 *)pCVar9,(uint)(pcVar7 + (1 - (int)pCVar9)));
  }
  FreeEnvironmentStringsA(pCVar9);
  return pCVar6;
}



/* ==== FUN_00401c35 @ 00401c35 ==== 
 * signature: undefined __stdcall FUN_00401c35(void)
 * body: 00401c35-00401ddf
 */

void FUN_00401c35(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  DWORD DVar4;
  HANDLE hFile;
  byte *pbVar5;
  int iVar6;
  UINT *pUVar7;
  UINT UVar8;
  UINT UVar9;
  uint uVar10;
  _STARTUPINFOA local_44;
  
  puVar2 = _malloc(0x100);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_004014d6(0x1b);
  }
  DAT_004059e0 = 0x20;
  DAT_004058e0 = puVar2;
  for (; puVar2 < DAT_004058e0 + 0x40; puVar2 = puVar2 + 2) {
    *(undefined1 *)(puVar2 + 1) = 0;
    *puVar2 = 0xffffffff;
    *(undefined1 *)((int)puVar2 + 5) = 10;
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar8 = *(UINT *)local_44.lpReserved2;
    pUVar7 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar5 = (byte *)(UVar8 + (int)pUVar7);
    if (0x7ff < (int)UVar8) {
      UVar8 = 0x800;
    }
    UVar9 = UVar8;
    if ((int)DAT_004059e0 < (int)UVar8) {
      puVar2 = &DAT_004058e4;
      do {
        puVar3 = _malloc(0x100);
        UVar9 = DAT_004059e0;
        if (puVar3 == (undefined4 *)0x0) break;
        DAT_004059e0 = DAT_004059e0 + 0x20;
        *puVar2 = puVar3;
        puVar1 = puVar3;
        for (; puVar3 < puVar1 + 0x40; puVar3 = puVar3 + 2) {
          *(undefined1 *)(puVar3 + 1) = 0;
          *puVar3 = 0xffffffff;
          *(undefined1 *)((int)puVar3 + 5) = 10;
          puVar1 = (undefined4 *)*puVar2;
        }
        puVar2 = puVar2 + 1;
        UVar9 = UVar8;
      } while ((int)DAT_004059e0 < (int)UVar8);
    }
    uVar10 = 0;
    if (0 < (int)UVar9) {
      do {
        if (((*(HANDLE *)pbVar5 != (HANDLE)0xffffffff) && ((*pUVar7 & 1) != 0)) &&
           (((*pUVar7 & 8) != 0 || (DVar4 = GetFileType(*(HANDLE *)pbVar5), DVar4 != 0)))) {
          puVar2 = (undefined4 *)((int)(&DAT_004058e0)[(int)uVar10 >> 5] + (uVar10 & 0x1f) * 8);
          *puVar2 = *(undefined4 *)pbVar5;
          *(byte *)(puVar2 + 1) = (byte)*pUVar7;
        }
        uVar10 = uVar10 + 1;
        pUVar7 = (UINT *)((int)pUVar7 + 1);
        pbVar5 = pbVar5 + 4;
      } while ((int)uVar10 < (int)UVar9);
    }
  }
  iVar6 = 0;
  do {
    puVar2 = DAT_004058e0 + iVar6 * 2;
    if (DAT_004058e0[iVar6 * 2] == -1) {
      *(undefined1 *)(puVar2 + 1) = 0x81;
      if (iVar6 == 0) {
        DVar4 = 0xfffffff6;
      }
      else {
        DVar4 = 0xfffffff5 - (iVar6 != 1);
      }
      hFile = GetStdHandle(DVar4);
      if ((hFile != (HANDLE)0xffffffff) && (DVar4 = GetFileType(hFile), DVar4 != 0)) {
        *puVar2 = hFile;
        if ((DVar4 & 0xff) != 2) {
          if ((DVar4 & 0xff) == 3) {
            *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 8;
          }
          goto LAB_00401dc6;
        }
      }
      *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 0x40;
    }
    else {
      *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 0x80;
    }
LAB_00401dc6:
    iVar6 = iVar6 + 1;
    if (2 < iVar6) {
      SetHandleCount(DAT_004059e0);
      return;
    }
  } while( true );
}



/* ==== FUN_00401de0 @ 00401de0 ==== 
 * signature: undefined4 __cdecl FUN_00401de0(int param_1)
 * body: 00401de0-00401e1b
 */

undefined4 __cdecl FUN_00401de0(int param_1)

{
  int iVar1;
  
  DAT_004058c8 = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_004058c8 != (HANDLE)0x0) {
    iVar1 = FUN_00402af5();
    if (iVar1 != 0) {
      return 1;
    }
    HeapDestroy(DAT_004058c8);
  }
  return 0;
}



/* ==== __global_unwind2 @ 00401e1c ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 00401e1c-00401e3b
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x401e34,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_00401e3c @ 00401e3c ==== 
 * signature: undefined4 __cdecl FUN_00401e3c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 00401e3c-00401e5d
 */

undefined4 __cdecl
FUN_00401e3c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 00401e5e ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 00401e5e-00401ec5
 * note: Library Function - Single Match  __local_unwind2  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __local_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl __local_unwind2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  void *pvStack_1c;
  code *pcStack_18;
  undefined4 local_14;
  int iStack_10;
  
  iStack_10 = param_1;
  pcStack_18 = FUN_00401e3c;
  pvStack_1c = ExceptionList;
  ExceptionList = &pvStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_00401ef2();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  ExceptionList = pvStack_1c;
  return;
}



/* ==== FUN_00401ec6 @ 00401ec6 ==== 
 * signature: undefined FUN_00401ec6(void)
 * body: 00401ec6-00401ee8
 */

undefined4 FUN_00401ec6(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(code **)((int)ExceptionList + 4) == FUN_00401e3c) &&
     (*(int *)((int)ExceptionList + 8) == *(int *)(*(int *)((int)ExceptionList + 0xc) + 0xc))) {
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_00401ee9 @ 00401ee9 ==== 
 * signature: undefined FUN_00401ee9(void)
 * body: 00401ee9-00401ef1
 */

void __fastcall FUN_00401ee9(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_0040512c = param_1;
  DAT_00405128 = in_EAX;
  DAT_00405130 = unaff_EBP;
  return;
}



/* ==== FUN_00401ef2 @ 00401ef2 ==== 
 * signature: undefined __stdcall FUN_00401ef2(void)
 * body: 00401ef2-00401f09
 */

void FUN_00401ef2(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_0040512c = *(undefined4 *)(unaff_EBP + 8);
  DAT_00405128 = in_EAX;
  DAT_00405130 = unaff_EBP;
  return;
}



/* ==== FUN_00401f14 @ 00401f14 ==== 
 * signature: undefined4 __cdecl FUN_00401f14(int param_1, PVOID param_2, undefined4 param_3)
 * body: 00401f14-00401fd0
 */

undefined4 __cdecl FUN_00401f14(int param_1,PVOID param_2,undefined4 param_3)

{
  int iVar1;
  int extraout_ECX;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int local_c;
  undefined4 local_8;
  
  puVar4 = &stack0xfffffffc;
  puVar2 = &stack0xfffffffc;
  if ((*(uint *)(param_1 + 4) & 6) == 0) {
    local_c = param_1;
    local_8 = param_3;
    *(int **)((int)param_2 + -4) = &local_c;
    iVar1 = *(int *)((int)param_2 + 8);
    for (iVar3 = *(int *)((int)param_2 + 0xc); iVar3 != -1; iVar3 = *(int *)(iVar1 + iVar3 * 0xc)) {
      if (*(int *)(iVar1 + 4 + iVar3 * 0xc) != 0) {
        iVar1 = (**(code **)(iVar1 + 4 + iVar3 * 0xc))(puVar2,iVar3,puVar4);
        param_2 = *(PVOID *)(puVar2 + 0xc);
        if (iVar1 != 0) {
          if (iVar1 < 0) {
            return 0;
          }
          iVar1 = *(int *)((int)param_2 + 8);
          __global_unwind2(param_2);
          puVar2 = (undefined1 *)((int)param_2 + 0x10);
          __local_unwind2((int)param_2,iVar3);
          FUN_00401ef2();
          *(undefined4 *)((int)param_2 + 0xc) = *(undefined4 *)(iVar1 + extraout_ECX * 4);
          (**(code **)(iVar1 + 8 + extraout_ECX * 4))();
        }
      }
      iVar1 = *(int *)((int)param_2 + 8);
    }
  }
  else {
    __local_unwind2((int)param_2,-1);
  }
  return 1;
}



/* ==== FUN_00401fd1 @ 00401fd1 ==== 
 * signature: undefined __stdcall FUN_00401fd1(int param_1)
 * body: 00401fd1-00401feb
 */

void FUN_00401fd1(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== FUN_00401fec @ 00401fec ==== 
 * signature: undefined __stdcall FUN_00401fec(void)
 * body: 00401fec-00402024
 */

void FUN_00401fec(void)

{
  if ((DAT_004054e8 == 1) || ((DAT_004054e8 == 0 && (DAT_0040508c == 1)))) {
    FUN_00402025(0xfc);
    if (DAT_00405644 != (code *)0x0) {
      (*DAT_00405644)();
    }
    FUN_00402025(0xff);
  }
  return;
}



/* ==== FUN_00402025 @ 00402025 ==== 
 * signature: undefined __cdecl FUN_00402025(DWORD param_1)
 * body: 00402025-00402177
 */

void __cdecl FUN_00402025(DWORD param_1)

{
  undefined4 *puVar1;
  DWORD *pDVar2;
  DWORD DVar3;
  size_t sVar4;
  HANDLE hFile;
  int iVar5;
  uint *_Dest;
  undefined1 auStackY_1e3 [7];
  LPCVOID lpBuffer;
  LPOVERLAPPED lpOverlapped;
  uint local_1a8 [65];
  uint local_a4 [40];
  
  iVar5 = 0;
  pDVar2 = &DAT_00405138;
  do {
    if (param_1 == *pDVar2) break;
    pDVar2 = pDVar2 + 2;
    iVar5 = iVar5 + 1;
  } while ((int)pDVar2 < 0x4051c8);
  if (param_1 == (&DAT_00405138)[iVar5 * 2]) {
    if ((DAT_004054e8 == 1) || ((DAT_004054e8 == 0 && (DAT_0040508c == 1)))) {
      pDVar2 = &param_1;
      puVar1 = (undefined4 *)(iVar5 * 8 + 0x40513c);
      lpOverlapped = (LPOVERLAPPED)0x0;
      sVar4 = _strlen((char *)*puVar1);
      lpBuffer = (LPCVOID)*puVar1;
      hFile = GetStdHandle(0xfffffff4);
      WriteFile(hFile,lpBuffer,sVar4,pDVar2,lpOverlapped);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_1a8,0x104);
      if (DVar3 == 0) {
        FUN_004025d0(local_1a8,(uint *)"<program name unknown>");
      }
      _Dest = local_1a8;
      sVar4 = _strlen((char *)local_1a8);
      if (0x3c < sVar4 + 1) {
        sVar4 = _strlen((char *)local_1a8);
        _Dest = (uint *)(auStackY_1e3 + sVar4);
        _strncpy((char *)_Dest,"...",3);
      }
      FUN_004025d0(local_a4,(uint *)"Runtime Error!\n\nProgram: ");
      FUN_004025e0(local_a4,_Dest);
      FUN_004025e0(local_a4,(uint *)&DAT_00404380);
      FUN_004025e0(local_a4,*(uint **)(iVar5 * 8 + 0x40513c));
      auStackY_1e3._3_4_ = 0x402149;
      FUN_0040333e(local_a4,"Microsoft Visual C++ Runtime Library",0x12010);
    }
  }
  return;
}



/* ==== FUN_00402178 @ 00402178 ==== 
 * signature: undefined __cdecl FUN_00402178(byte param_1)
 * body: 00402178-00402188
 */

void __cdecl FUN_00402178(byte param_1)

{
  FUN_00402189(param_1,0,4);
  return;
}



/* ==== FUN_00402189 @ 00402189 ==== 
 * signature: undefined4 __cdecl FUN_00402189(byte param_1, uint param_2, byte param_3)
 * body: 00402189-004021b9
 */

undefined4 __cdecl FUN_00402189(byte param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((*(byte *)((int)&DAT_004057c0 + param_1 + 1) & param_3) == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_004052da + (uint)param_1 * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_004021ba @ 004021ba ==== 
 * signature: undefined4 __cdecl FUN_004021ba(int param_1)
 * body: 004021ba-00402352
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004021ba(int param_1)

{
  BYTE *pBVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  UINT CodePage;
  UINT *pUVar5;
  BOOL BVar6;
  uint uVar7;
  BYTE *pBVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  _cpinfo local_1c;
  uint local_8;
  
  CodePage = FUN_00402353(param_1);
  if (CodePage == DAT_004056a0) {
    return 0;
  }
  if (CodePage != 0) {
    iVar11 = 0;
    pUVar5 = &DAT_004051d0;
    do {
      if (*pUVar5 == CodePage) {
        puVar13 = &DAT_004057c0;
        for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
        }
        local_8 = 0;
        iVar11 = iVar11 * 0x30;
        *(undefined1 *)puVar13 = 0;
        pbVar12 = (byte *)(iVar11 + 0x4051e0);
        do {
          bVar3 = *pbVar12;
          pbVar10 = pbVar12;
          while ((bVar3 != 0 && (bVar3 = pbVar10[1], bVar3 != 0))) {
            uVar7 = (uint)*pbVar10;
            if (uVar7 <= bVar3) {
              bVar4 = (&DAT_004051c8)[local_8];
              do {
                pbVar2 = (byte *)((int)&DAT_004057c0 + uVar7 + 1);
                *pbVar2 = *pbVar2 | bVar4;
                uVar7 = uVar7 + 1;
              } while (uVar7 <= bVar3);
            }
            pbVar10 = pbVar10 + 2;
            bVar3 = *pbVar10;
          }
          local_8 = local_8 + 1;
          pbVar12 = pbVar12 + 8;
        } while (local_8 < 4);
        _DAT_004056bc = 1;
        DAT_004056a0 = CodePage;
        DAT_004058c4 = FUN_0040239d(CodePage);
        DAT_004056b0 = *(undefined4 *)(iVar11 + 0x4051d4);
        DAT_004056b4 = *(undefined4 *)(iVar11 + 0x4051d8);
        DAT_004056b8 = *(undefined4 *)(iVar11 + 0x4051dc);
        goto LAB_00402342;
      }
      pUVar5 = pUVar5 + 0xc;
      iVar11 = iVar11 + 1;
    } while ((int)pUVar5 < 0x4052c0);
    BVar6 = GetCPInfo(CodePage,&local_1c);
    if (BVar6 == 1) {
      puVar13 = &DAT_004057c0;
      DAT_004056a0 = CodePage;
      for (iVar11 = 0x40; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar13 = 0;
        puVar13 = puVar13 + 1;
      }
      *(undefined1 *)puVar13 = 0;
      DAT_004058c4 = 0;
      if (local_1c.MaxCharSize < 2) {
        _DAT_004056bc = 0;
      }
      else {
        if (local_1c.LeadByte[0] != '\0') {
          pBVar8 = local_1c.LeadByte + 1;
          do {
            bVar3 = *pBVar8;
            if (bVar3 == 0) break;
            for (uVar7 = (uint)pBVar8[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
              pbVar12 = (byte *)((int)&DAT_004057c0 + uVar7 + 1);
              *pbVar12 = *pbVar12 | 4;
            }
            pBVar1 = pBVar8 + 1;
            pBVar8 = pBVar8 + 2;
          } while (*pBVar1 != 0);
        }
        uVar7 = 1;
        do {
          pbVar12 = (byte *)((int)&DAT_004057c0 + uVar7 + 1);
          *pbVar12 = *pbVar12 | 8;
          uVar7 = uVar7 + 1;
        } while (uVar7 < 0xff);
        DAT_004058c4 = FUN_0040239d(CodePage);
        _DAT_004056bc = 1;
      }
      DAT_004056b0 = 0;
      DAT_004056b4 = 0;
      DAT_004056b8 = 0;
      goto LAB_00402342;
    }
    if (DAT_00405648 == 0) {
      return 0xffffffff;
    }
  }
  FUN_004023d0();
LAB_00402342:
  FUN_004023f9();
  return 0;
}



/* ==== FUN_00402353 @ 00402353 ==== 
 * signature: int __cdecl FUN_00402353(int param_1)
 * body: 00402353-0040239c
 */

int __cdecl FUN_00402353(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_00405648 = 1;
                    /* WARNING: Could not recover jumptable at 0x0040236d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_00405648 = 1;
                    /* WARNING: Could not recover jumptable at 0x00402382. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_00405670;
  }
  DAT_00405648 = (uint)bVar2;
  return param_1;
}



/* ==== FUN_0040239d @ 0040239d ==== 
 * signature: undefined4 __cdecl FUN_0040239d(int param_1)
 * body: 0040239d-004023cf
 */

undefined4 __cdecl FUN_0040239d(int param_1)

{
  if (param_1 == 0x3a4) {
    return 0x411;
  }
  if (param_1 == 0x3a8) {
    return 0x804;
  }
  if (param_1 == 0x3b5) {
    return 0x412;
  }
  if (param_1 != 0x3b6) {
    return 0;
  }
  return 0x404;
}



/* ==== FUN_004023d0 @ 004023d0 ==== 
 * signature: undefined __stdcall FUN_004023d0(void)
 * body: 004023d0-004023f8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004023d0(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_004057c0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_004056a0 = 0;
  _DAT_004056bc = 0;
  DAT_004058c4 = 0;
  DAT_004056b0 = 0;
  DAT_004056b4 = 0;
  DAT_004056b8 = 0;
  return;
}



/* ==== FUN_004023f9 @ 004023f9 ==== 
 * signature: undefined __stdcall FUN_004023f9(void)
 * body: 004023f9-0040257d
 */

void FUN_004023f9(void)

{
  byte *pbVar1;
  BOOL BVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  CHAR CVar8;
  BYTE *pBVar9;
  CHAR *pCVar10;
  WORD local_518 [256];
  CHAR local_318 [256];
  CHAR local_218 [256];
  CHAR local_118 [256];
  _cpinfo local_18;
  
  BVar2 = GetCPInfo(DAT_004056a0,&local_18);
  if (BVar2 == 1) {
    uVar3 = 0;
    do {
      local_118[uVar3] = (CHAR)uVar3;
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
    local_118[0] = ' ';
    if (local_18.LeadByte[0] != 0) {
      pBVar9 = local_18.LeadByte + 1;
      do {
        uVar3 = (uint)local_18.LeadByte[0];
        if (uVar3 <= *pBVar9) {
          uVar5 = (*pBVar9 - uVar3) + 1;
          uVar6 = uVar5 >> 2;
          pCVar10 = local_118 + uVar3;
          while (uVar6 != 0) {
            uVar6 = uVar6 - 1;
            builtin_memcpy(pCVar10,"    ",4);
            pCVar10 = pCVar10 + 4;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *pCVar10 = ' ';
            pCVar10 = pCVar10 + 1;
          }
        }
        local_18.LeadByte[0] = pBVar9[1];
        pBVar9 = pBVar9 + 2;
      } while (local_18.LeadByte[0] != 0);
    }
    FUN_0040371d(1,local_118,0x100,local_518,DAT_004056a0,DAT_004058c4,0);
    FUN_004034ce(DAT_004058c4,0x100,local_118,0x100,local_218,0x100,DAT_004056a0,0);
    FUN_004034ce(DAT_004058c4,0x200,local_118,0x100,local_318,0x100,DAT_004056a0,0);
    uVar3 = 0;
    puVar7 = local_518;
    do {
      if ((*puVar7 & 1) == 0) {
        if ((*puVar7 & 2) != 0) {
          pbVar1 = (byte *)((int)&DAT_004057c0 + uVar3 + 1);
          *pbVar1 = *pbVar1 | 0x20;
          CVar8 = local_318[uVar3];
          goto LAB_00402505;
        }
        (&DAT_004056c0)[uVar3] = 0;
      }
      else {
        pbVar1 = (byte *)((int)&DAT_004057c0 + uVar3 + 1);
        *pbVar1 = *pbVar1 | 0x10;
        CVar8 = local_218[uVar3];
LAB_00402505:
        (&DAT_004056c0)[uVar3] = CVar8;
      }
      uVar3 = uVar3 + 1;
      puVar7 = puVar7 + 1;
    } while (uVar3 < 0x100);
  }
  else {
    uVar3 = 0;
    do {
      if ((uVar3 < 0x41) || (0x5a < uVar3)) {
        if ((0x60 < uVar3) && (uVar3 < 0x7b)) {
          pbVar1 = (byte *)((int)&DAT_004057c0 + uVar3 + 1);
          *pbVar1 = *pbVar1 | 0x20;
          cVar4 = (char)uVar3 + -0x20;
          goto LAB_0040254f;
        }
        (&DAT_004056c0)[uVar3] = 0;
      }
      else {
        pbVar1 = (byte *)((int)&DAT_004057c0 + uVar3 + 1);
        *pbVar1 = *pbVar1 | 0x10;
        cVar4 = (char)uVar3 + ' ';
LAB_0040254f:
        (&DAT_004056c0)[uVar3] = cVar4;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
  }
  return;
}



/* ==== FUN_0040257e @ 0040257e ==== 
 * signature: undefined __stdcall FUN_0040257e(void)
 * body: 0040257e-00402599
 */

void FUN_0040257e(void)

{
  if (DAT_004059e8 == 0) {
    FUN_004021ba(-3);
    DAT_004059e8 = 1;
  }
  return;
}



/* ==== FUN_0040259a @ 0040259a ==== 
 * signature: undefined __cdecl FUN_0040259a(LPVOID param_1)
 * body: 0040259a-004025c8
 */

void __cdecl FUN_0040259a(LPVOID param_1)

{
  uint *puVar1;
  
  if (param_1 != (LPVOID)0x0) {
    puVar1 = (uint *)FUN_00402b33((int)param_1);
    if (puVar1 != (uint *)0x0) {
      FUN_00402b5e(puVar1,(uint)param_1);
      return;
    }
    HeapFree(DAT_004058c8,0,param_1);
  }
  return;
}



/* ==== FUN_004025d0 @ 004025d0 ==== 
 * signature: uint * __cdecl FUN_004025d0(uint * param_1, uint * param_2)
 * body: 004025d0-004025d6
 */

uint * __cdecl FUN_004025d0(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = param_1;
  while (((uint)param_2 & 3) != 0) {
    bVar1 = (byte)*param_2;
    uVar3 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_004026b8;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *param_2;
    uVar3 = *param_2;
    param_2 = param_2 + 1;
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_004026b8:
        *(byte *)puVar4 = (byte)uVar3;
        return param_1;
      }
      if ((char)(uVar3 >> 8) == '\0') {
        *(short *)puVar4 = (short)uVar3;
        return param_1;
      }
      if ((uVar3 & 0xff0000) == 0) {
        *(short *)puVar4 = (short)uVar3;
        *(byte *)((int)puVar4 + 2) = 0;
        return param_1;
      }
      if ((uVar3 & 0xff000000) == 0) {
        *puVar4 = uVar3;
        return param_1;
      }
    }
    *puVar4 = uVar3;
    puVar4 = puVar4 + 1;
  } while( true );
}



/* ==== FUN_004025d7 @ 004025d7 ==== 
 * signature: undefined FUN_004025d7(void)
 * body: 004025d7-004025df
 */

uint * FUN_004025d7(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_004025fc;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_0040262f;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x0040264b;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_004025fc:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x0040264b;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x0040264b;
    }
  }
LAB_0040262f:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x0040264b:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_004026b8:
            *(byte *)puVar5 = (byte)uVar4;
            return param_1;
          }
          if ((char)(uVar4 >> 8) == '\0') {
            *(short *)puVar5 = (short)uVar4;
            return param_1;
          }
          if ((uVar4 & 0xff0000) == 0) {
            *(short *)puVar5 = (short)uVar4;
            *(byte *)((int)puVar5 + 2) = 0;
            return param_1;
          }
          if ((uVar4 & 0xff000000) == 0) {
            *puVar5 = uVar4;
            return param_1;
          }
        }
        *puVar5 = uVar4;
        puVar5 = puVar5 + 1;
      } while( true );
    }
    bVar1 = (byte)*param_2;
    uVar4 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_004026b8;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ==== FUN_004025e0 @ 004025e0 ==== 
 * signature: uint * __cdecl FUN_004025e0(uint * param_1, uint * param_2)
 * body: 004025e0-004026bf
 */

uint * __cdecl FUN_004025e0(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_004025fc;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_0040262f;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x0040264b;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_004025fc:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x0040264b;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x0040264b;
    }
  }
LAB_0040262f:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x0040264b:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_004026b8:
            *(byte *)puVar5 = (byte)uVar4;
            return param_1;
          }
          if ((char)(uVar4 >> 8) == '\0') {
            *(short *)puVar5 = (short)uVar4;
            return param_1;
          }
          if ((uVar4 & 0xff0000) == 0) {
            *(short *)puVar5 = (short)uVar4;
            *(byte *)((int)puVar5 + 2) = 0;
            return param_1;
          }
          if ((uVar4 & 0xff000000) == 0) {
            *puVar5 = uVar4;
            return param_1;
          }
        }
        *puVar5 = uVar4;
        puVar5 = puVar5 + 1;
      } while( true );
    }
    bVar1 = (byte)*param_2;
    uVar4 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_004026b8;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ==== _malloc @ 004026c0 ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 004026c0-004026d1
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_00405680);
  return pvVar1;
}



/* ==== __nh_malloc @ 004026d2 ==== 
 * signature: void * __cdecl __nh_malloc(size_t _Size, int _NhFlag)
 * body: 004026d2-004026fd
 * note: Library Function - Single Match  __nh_malloc  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __nh_malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl __nh_malloc(size_t _Size,int _NhFlag)

{
  void *pvVar1;
  int iVar2;
  
  if (_Size < 0xffffffe1) {
    do {
      pvVar1 = (void *)FUN_004026fe((uint *)_Size);
      if (pvVar1 != (void *)0x0) {
        return pvVar1;
      }
      if (_NhFlag == 0) {
        return (void *)0x0;
      }
      iVar2 = FUN_00403866(_Size);
    } while (iVar2 != 0);
  }
  return (void *)0x0;
}



/* ==== FUN_004026fe @ 004026fe ==== 
 * signature: undefined __cdecl FUN_004026fe(uint * param_1)
 * body: 004026fe-00402733
 */

void __cdecl FUN_004026fe(uint *param_1)

{
  int *piVar1;
  
  if ((param_1 <= DAT_004052c0) && (piVar1 = FUN_00402e89(param_1), piVar1 != (int *)0x0)) {
    return;
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  HeapAlloc(DAT_004058c8,0,(int)param_1 + 0xfU & 0xfffffff0);
  return;
}



/* ==== _strlen @ 00402740 ==== 
 * signature: size_t __cdecl _strlen(char * _Str)
 * body: 00402740-004027ba
 * note: Library Function - Single Match  _strlen  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strlen
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

size_t __cdecl _strlen(char *_Str)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = (uint *)_Str;
  do {
    if (((uint)puVar2 & 3) == 0) goto LAB_00402760;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_00402793:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_00402760:
  do {
    do {
      puVar3 = puVar2;
      puVar2 = puVar3 + 1;
    } while (((*puVar3 ^ 0xffffffff ^ *puVar3 + 0x7efefeff) & 0x81010100) == 0);
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') {
      return (int)puVar3 - (int)_Str;
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (size_t)((int)puVar3 + (1 - (int)_Str));
    }
    if ((uVar1 & 0xff0000) == 0) {
      return (size_t)((int)puVar3 + (2 - (int)_Str));
    }
  } while ((uVar1 & 0xff000000) != 0);
  goto LAB_00402793;
}



/* ==== FUN_004027c0 @ 004027c0 ==== 
 * signature: undefined4 * __cdecl FUN_004027c0(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 004027c0-0040281a;0040281c-00402822;00402830-00402858;00402958-0040297d
 */

undefined4 * __cdecl FUN_004027c0(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    puVar3 = (undefined4 *)((param_3 - 4) + (int)param_2);
    puVar4 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)puVar4 & 3) == 0) {
      uVar1 = param_3 >> 2;
      uVar2 = param_3 & 3;
      if (7 < uVar1) {
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + -1;
          puVar4 = puVar4 + -1;
        }
        switch(uVar2) {
        case 0:
          return param_1;
        case 2:
          goto switchD_00402977_caseD_2;
        case 3:
          goto switchD_00402977_caseD_3;
        }
        goto switchD_00402977_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_00402977_caseD_0;
      case 1:
        goto switchD_00402977_caseD_1;
      case 2:
        goto switchD_00402977_caseD_2;
      case 3:
        goto switchD_00402977_caseD_3;
      default:
        uVar1 = param_3 - ((uint)puVar4 & 3);
        switch((uint)puVar4 & 3) {
        case 1:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          puVar3 = (undefined4 *)((int)puVar3 + -1);
          uVar1 = uVar1 >> 2;
          puVar4 = (undefined4 *)((int)puVar4 - 1);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_00402977_caseD_2;
            case 3:
              goto switchD_00402977_caseD_3;
            }
            goto switchD_00402977_caseD_1;
          }
          break;
        case 2:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          puVar3 = (undefined4 *)((int)puVar3 + -2);
          puVar4 = (undefined4 *)((int)puVar4 - 2);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_00402977_caseD_2;
            case 3:
              goto switchD_00402977_caseD_3;
            }
            goto switchD_00402977_caseD_1;
          }
          break;
        case 3:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
          puVar3 = (undefined4 *)((int)puVar3 + -3);
          puVar4 = (undefined4 *)((int)puVar4 - 3);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_00402977_caseD_2;
            case 3:
              goto switchD_00402977_caseD_3;
            }
            goto switchD_00402977_caseD_1;
          }
        }
      }
    }
    switch(uVar1) {
    case 7:
      puVar4[7 - uVar1] = puVar3[7 - uVar1];
    case 6:
      puVar4[6 - uVar1] = puVar3[6 - uVar1];
    case 5:
      puVar4[5 - uVar1] = puVar3[5 - uVar1];
    case 4:
      puVar4[4 - uVar1] = puVar3[4 - uVar1];
    case 3:
      puVar4[3 - uVar1] = puVar3[3 - uVar1];
    case 2:
      puVar4[2 - uVar1] = puVar3[2 - uVar1];
    case 1:
      puVar4[1 - uVar1] = puVar3[1 - uVar1];
      puVar3 = puVar3 + -uVar1;
      puVar4 = puVar4 + -uVar1;
    }
    switch(uVar2) {
    case 1:
switchD_00402977_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_00402977_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_00402977_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_00402977_caseD_0:
    return param_1;
  }
  puVar3 = param_1;
  if (((uint)param_1 & 3) == 0) {
    uVar1 = param_3 >> 2;
    uVar2 = param_3 & 3;
    if (7 < uVar1) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = *param_2;
        param_2 = param_2 + 1;
        puVar3 = puVar3 + 1;
      }
      switch(uVar2) {
      case 0:
        return param_1;
      case 2:
        goto switchD_004027f5_caseD_2;
      case 3:
        goto switchD_004027f5_caseD_3;
      }
      goto switchD_004027f5_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_004027f5_caseD_0;
    case 1:
      goto switchD_004027f5_caseD_1;
    case 2:
      goto switchD_004027f5_caseD_2;
    case 3:
      goto switchD_004027f5_caseD_3;
    default:
      uVar1 = (param_3 - 4) + ((uint)param_1 & 3);
      switch((uint)param_1 & 3) {
      case 1:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);
        param_2 = (undefined4 *)((int)param_2 + 3);
        puVar3 = (undefined4 *)((int)param_1 + 3);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_004027f5_caseD_2;
          case 3:
            goto switchD_004027f5_caseD_3;
          }
          goto switchD_004027f5_caseD_1;
        }
        break;
      case 2:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        param_2 = (undefined4 *)((int)param_2 + 2);
        puVar3 = (undefined4 *)((int)param_1 + 2);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_004027f5_caseD_2;
          case 3:
            goto switchD_004027f5_caseD_3;
          }
          goto switchD_004027f5_caseD_1;
        }
        break;
      case 3:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        puVar3 = (undefined4 *)((int)param_1 + 1);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_004027f5_caseD_2;
          case 3:
            goto switchD_004027f5_caseD_3;
          }
          goto switchD_004027f5_caseD_1;
        }
      }
    }
  }
  switch(uVar1) {
  case 7:
    puVar3[uVar1 - 7] = param_2[uVar1 - 7];
  case 6:
    puVar3[uVar1 - 6] = param_2[uVar1 - 6];
  case 5:
    puVar3[uVar1 - 5] = param_2[uVar1 - 5];
  case 4:
    puVar3[uVar1 - 4] = param_2[uVar1 - 4];
  case 3:
    puVar3[uVar1 - 3] = param_2[uVar1 - 3];
  case 2:
    puVar3[uVar1 - 2] = param_2[uVar1 - 2];
  case 1:
    puVar3[uVar1 - 1] = param_2[uVar1 - 1];
    param_2 = param_2 + uVar1;
    puVar3 = puVar3 + uVar1;
  }
  switch(uVar2) {
  case 1:
switchD_004027f5_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_004027f5_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_004027f5_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_004027f5_caseD_0:
  return param_1;
}



/* ==== FUN_00402859 @ 00402859 ==== 
 * signature: undefined FUN_00402859(void)
 * body: 00402859-0040287e
 */

void __fastcall FUN_00402859(uint param_1,uint param_2)

{
  uint uVar1;
  undefined1 *unaff_ESI;
  undefined4 *puVar2;
  undefined1 *unaff_EDI;
  undefined4 *puVar3;
  
  *unaff_EDI = *unaff_ESI;
  uVar1 = param_1 >> 2;
  unaff_EDI[1] = unaff_ESI[1];
  puVar2 = (undefined4 *)(unaff_ESI + 2);
  puVar3 = (undefined4 *)(unaff_EDI + 2);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x1a) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x1a);
  case 6:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x16) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x16);
  case 5:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x12) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x12);
  case 4:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0xe) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0xe);
  case 3:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -10) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -10);
  case 2:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -6) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -6);
  case 1:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -2) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -2);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x004028ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_004027f5::switchdataD_00402908)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x00402878. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_004027f5::switchdataD_00402908)[param_2 & param_1])();
    return;
  }
}



/* ==== switchD_0040280d::caseD_3 @ 00402880 ==== 
 * signature: undefined caseD_3(void)
 * body: 00402880-00402898;004028bc-00402905;00402918-0040291e;00402920-0040292a;0040292c-0040293c
 */

void __fastcall switchD_0040280d::caseD_3(uint param_1,uint param_2)

{
  uint uVar1;
  undefined1 *unaff_ESI;
  undefined4 *puVar2;
  undefined1 *unaff_EDI;
  undefined4 *puVar3;
  
  *unaff_EDI = *unaff_ESI;
  uVar1 = param_1 >> 2;
  puVar2 = (undefined4 *)(unaff_ESI + 1);
  puVar3 = (undefined4 *)(unaff_EDI + 1);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x1b) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x1b);
  case 6:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x17) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x17);
  case 5:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x13) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x13);
  case 4:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0xf) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0xf);
  case 3:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0xb) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0xb);
  case 2:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -7) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -7);
  case 1:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -3) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -3);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x004028ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_004027f5::switchdataD_00402908)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x00402892. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_004027f5::switchdataD_00402908)[param_2 & param_1])();
    return;
  }
}



/* ==== FUN_00402899 @ 00402899 ==== 
 * signature: undefined FUN_00402899(void)
 * body: 00402899-0040289b
 */

void FUN_00402899(void)

{
  undefined4 *in_EAX;
  
                    /* WARNING: Could not recover jumptable at 0x0040289c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*in_EAX)();
  return;
}



/* ==== FUN_00402906 @ 00402906 ==== 
 * signature: undefined FUN_00402906(void)
 * body: 00402906-00402907
 */

int __fastcall FUN_00402906(char *param_1)

{
  char *pcVar1;
  int in_EAX;
  int *piVar2;
  int iVar3;
  int unaff_EBX;
  char in_CF;
  
  *param_1 = (*param_1 - (char)((uint)param_1 >> 8)) - in_CF;
  piVar2 = (int *)(in_EAX + 1);
  *(char *)piVar2 = *(char *)piVar2 + (char)((uint)piVar2 >> 8);
  *piVar2 = *piVar2 - (int)piVar2;
  iVar3 = CONCAT31((int3)((uint)piVar2 >> 8),(char)piVar2 + -0x29);
  pcVar1 = (char *)(iVar3 + 0x2a);
  *pcVar1 = *pcVar1 + (char)piVar2 + -0x28;
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + (char)param_1;
  return iVar3 + 2;
}



/* ==== FUN_0040293d @ 0040293d ==== 
 * signature: undefined FUN_0040293d(void)
 * body: 0040293d-00402956
 */

undefined4 FUN_0040293d(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  unaff_EDI[1] = unaff_ESI[1];
  unaff_EDI[2] = unaff_ESI[2];
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_0040297e @ 0040297e ==== 
 * signature: undefined FUN_0040297e(void)
 * body: 0040297e-00402988
 */

void __fastcall FUN_0040297e(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00402982. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_caseD_0_00402a50)[-param_1])();
  return;
}



/* ==== FUN_00402989 @ 00402989 ==== 
 * signature: undefined FUN_00402989(void)
 * body: 00402989-004029aa;004029b8-004029d4
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_00402989(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  switch(param_1) {
  case 0:
    goto switchD_00402977_caseD_0;
  case 1:
switchD_00402977_caseD_1:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    return *(undefined4 *)(unaff_EBP + 8);
  case 2:
switchD_00402977_caseD_2:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
    return *(undefined4 *)(unaff_EBP + 8);
  case 3:
switchD_00402977_caseD_3:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
    *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
    return *(undefined4 *)(unaff_EBP + 8);
  default:
    uVar2 = param_1 - ((uint)unaff_EDI & 3);
    switch((uint)unaff_EDI & 3) {
    case 0:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 1:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -1);
      uVar3 = uVar2 >> 2;
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -1);
      if (uVar3 < 8) {
LAB_00402980:
                    /* WARNING: Could not recover jumptable at 0x00402982. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (*(code *)(&PTR_caseD_0_00402a50)[-(uVar2 >> 2)])();
        return uVar1;
      }
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_00402977_caseD_1;
      case 2:
        goto switchD_00402977_caseD_2;
      case 3:
        goto switchD_00402977_caseD_3;
      }
      break;
    case 2:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      uVar3 = uVar2 >> 2;
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -2);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -2);
      if (uVar3 < 8) goto LAB_00402980;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_00402977_caseD_1;
      case 2:
        goto switchD_00402977_caseD_2;
      case 3:
        goto switchD_00402977_caseD_3;
      }
      break;
    case 3:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      uVar3 = uVar2 >> 2;
      *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -3);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -3);
      if (uVar3 < 8) goto LAB_00402980;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_00402977_caseD_1;
      case 2:
        goto switchD_00402977_caseD_2;
      case 3:
        goto switchD_00402977_caseD_3;
      }
    }
switchD_00402977_caseD_0:
    return *(undefined4 *)(unaff_EBP + 8);
  }
}



/* ==== FUN_004029d5 @ 004029d5 ==== 
 * signature: undefined FUN_004029d5(void)
 * body: 004029d5-004029fe
 */

void __fastcall FUN_004029d5(uint param_1,uint param_2)

{
  uint uVar1;
  int unaff_ESI;
  undefined4 *puVar2;
  int unaff_EDI;
  undefined4 *puVar3;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  uVar1 = param_1 >> 2;
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  puVar2 = (undefined4 *)(unaff_ESI + -2);
  puVar3 = (undefined4 *)(unaff_EDI + -2);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + 0x1a + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x1a + uVar1 * -4);
  case 6:
    *(undefined4 *)(unaff_EDI + 0x16 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x16 + uVar1 * -4);
  case 5:
    *(undefined4 *)(unaff_EDI + 0x12 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x12 + uVar1 * -4);
  case 4:
    *(undefined4 *)(unaff_EDI + 0xe + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0xe + uVar1 * -4);
  case 3:
    *(undefined4 *)(unaff_EDI + 10 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 10 + uVar1 * -4);
  case 2:
    *(undefined4 *)(unaff_EDI + 6 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 6 + uVar1 * -4);
  case 1:
    *(undefined4 *)(unaff_EDI + 2 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 2 + uVar1 * -4);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x00402a97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00402977::switchdataD_00402aa0)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + -1;
    }
                    /* WARNING: Could not recover jumptable at 0x004029f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00402977::switchdataD_00402aa0)[param_2 & param_1])();
    return;
  }
}



/* ==== switchD_0040299d::caseD_3 @ 00402a00 ==== 
 * signature: undefined caseD_3(void)
 * body: 00402a00-00402a30;00402a54-00402a9d;00402ab0-00402ab6;00402ab8-00402ac4;00402adc-00402af4
 */

void __fastcall switchD_0040299d::caseD_3(uint param_1,uint param_2)

{
  uint uVar1;
  int unaff_ESI;
  undefined4 *puVar2;
  int unaff_EDI;
  undefined4 *puVar3;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  uVar1 = param_1 >> 2;
  *(undefined1 *)(unaff_EDI + 1) = *(undefined1 *)(unaff_ESI + 1);
  puVar2 = (undefined4 *)(unaff_ESI + -3);
  puVar3 = (undefined4 *)(unaff_EDI + -3);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + 0x19 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x19 + uVar1 * -4);
  case 6:
    *(undefined4 *)(unaff_EDI + 0x15 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x15 + uVar1 * -4);
  case 5:
    *(undefined4 *)(unaff_EDI + 0x11 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x11 + uVar1 * -4);
  case 4:
    *(undefined4 *)(unaff_EDI + 0xd + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0xd + uVar1 * -4);
  case 3:
    *(undefined4 *)(unaff_EDI + 9 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 9 + uVar1 * -4);
  case 2:
    *(undefined4 *)(unaff_EDI + 5 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 5 + uVar1 * -4);
  case 1:
    *(undefined4 *)(unaff_EDI + 1 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 1 + uVar1 * -4);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x00402a97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00402977::switchdataD_00402aa0)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + -1;
    }
                    /* WARNING: Could not recover jumptable at 0x00402a2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00402977::switchdataD_00402aa0)[param_2 & param_1])();
    return;
  }
}



/* ==== FUN_00402a31 @ 00402a31 ==== 
 * signature: undefined FUN_00402a31(void)
 * body: 00402a31-00402a33
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00402a31(int param_1,int param_2)

{
  char *pcVar1;
  undefined1 uVar2;
  char cVar3;
  char *in_EAX;
  undefined3 uVar4;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *unaff_EDI;
  
  uVar4 = (undefined3)((uint)in_EAX >> 8);
  cVar3 = (char)in_EAX - *in_EAX;
  cVar3 = cVar3 - *(char *)CONCAT31(uVar4,cVar3);
  cVar3 = cVar3 - *(char *)((int)&ExceptionList + CONCAT31(uVar4,cVar3));
  uVar2 = in((short)param_2);
  *unaff_EDI = uVar2;
  cVar3 = cVar3 - *(char *)CONCAT31(uVar4,cVar3);
  if (cVar3 != '\0') {
    pcVar1 = (char *)(param_2 + 0x40 + unaff_EBP);
    *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
    pcVar1 = (char *)(param_2 + 0x2a970040 + unaff_EBP);
    *pcVar1 = *pcVar1 + cVar3 + '\x01';
    *(char *)(unaff_EBX + -0x76e371bc) = *(char *)(unaff_EBX + -0x76e371bc) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(uint *)(unaff_EDI + param_1 * 4 + 0x11) = CONCAT31(uVar4,cVar3);
  *(undefined4 *)(unaff_EDI + param_1 * 4 + 0xd) = *(undefined4 *)(unaff_ESI + 0xc + param_1 * 4);
  *(undefined4 *)(unaff_EDI + param_1 * 4 + 9) = *(undefined4 *)(unaff_ESI + 8 + param_1 * 4);
  *(undefined4 *)(unaff_EDI + param_1 * 4 + 5) = *(undefined4 *)(unaff_ESI + 4 + param_1 * 4);
                    /* WARNING: Could not recover jumptable at 0x00402a97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&switchD_00402977::switchdataD_00402aa0)[param_2])();
  return;
}



/* ==== FUN_00402a9e @ 00402a9e ==== 
 * signature: undefined FUN_00402a9e(void)
 * body: 00402a9e-00402a9f
 */

int __fastcall FUN_00402a9e(char param_1)

{
  char *pcVar1;
  char cVar2;
  undefined4 in_EAX;
  int iVar3;
  char *pcVar4;
  int unaff_EBX;
  
  iVar3 = CONCAT31((int3)((uint)in_EAX >> 8),0x2a);
  pcVar4 = (char *)(iVar3 + 1);
  pcVar1 = (char *)(iVar3 + -0x37ffbfd5);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
  cVar2 = *pcVar4;
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + param_1;
  return CONCAT31((int3)((uint)pcVar4 >> 8),(char)pcVar4 - cVar2) + 1;
}



/* ==== FUN_00402ac5 @ 00402ac5 ==== 
 * signature: undefined FUN_00402ac5(void)
 * body: 00402ac5-00402ada
 */

undefined4 FUN_00402ac5(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_00402af5 @ 00402af5 ==== 
 * signature: undefined4 __stdcall FUN_00402af5(void)
 * body: 00402af5-00402b32
 */

undefined4 FUN_00402af5(void)

{
  DAT_0040569c = HeapAlloc(DAT_004058c8,0,0x140);
  if (DAT_0040569c == (LPVOID)0x0) {
    return 0;
  }
  DAT_00405694 = 0;
  DAT_00405698 = 0;
  DAT_00405690 = DAT_0040569c;
  DAT_00405688 = 0x10;
  return 1;
}



/* ==== FUN_00402b33 @ 00402b33 ==== 
 * signature: uint __cdecl FUN_00402b33(int param_1)
 * body: 00402b33-00402b5d
 */

uint __cdecl FUN_00402b33(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_0040569c;
  while( true ) {
    if (DAT_0040569c + DAT_00405698 * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}



/* ==== FUN_00402b5e @ 00402b5e ==== 
 * signature: undefined __cdecl FUN_00402b5e(uint * param_1, uint param_2)
 * body: 00402b5e-00402e88
 */

void __cdecl FUN_00402b5e(uint *param_1,uint param_2)

{
  char *pcVar1;
  uint *puVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int local_10;
  
  uVar5 = param_1[4];
  iVar6 = *(int *)(param_2 - 4);
  piVar9 = (int *)(param_2 - 4);
  uVar10 = param_2 - param_1[3] >> 0xf;
  uVar7 = *(uint *)(param_2 - 8);
  local_10 = iVar6 + -1;
  piVar3 = (int *)(uVar10 * 0x204 + 0x144 + uVar5);
  uVar12 = *(uint *)(local_10 + (int)piVar9);
  if ((uVar12 & 1) == 0) {
    param_2 = ((int)uVar12 >> 4) - 1;
    if (0x3f < param_2) {
      param_2 = 0x3f;
    }
    if (*(int *)(iVar6 + 3 + (int)piVar9) == *(int *)(iVar6 + 7 + (int)piVar9)) {
      if (param_2 < 0x20) {
        pcVar1 = (char *)(param_2 + 4 + uVar5);
        uVar11 = ~(0x80000000U >> ((byte)param_2 & 0x1f));
        puVar2 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
        *puVar2 = *puVar2 & uVar11;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          *param_1 = *param_1 & uVar11;
        }
      }
      else {
        pcVar1 = (char *)(param_2 + 4 + uVar5);
        uVar11 = ~(0x80000000U >> ((byte)param_2 - 0x20 & 0x1f));
        puVar2 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
        *puVar2 = *puVar2 & uVar11;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          param_1[1] = param_1[1] & uVar11;
        }
      }
    }
    *(undefined4 *)(*(int *)(iVar6 + 7 + (int)piVar9) + 4) =
         *(undefined4 *)(iVar6 + 3 + (int)piVar9);
    local_10 = local_10 + uVar12;
    *(undefined4 *)(*(int *)(iVar6 + 3 + (int)piVar9) + 8) =
         *(undefined4 *)(iVar6 + 7 + (int)piVar9);
  }
  uVar12 = (local_10 >> 4) - 1;
  if (0x3f < uVar12) {
    uVar12 = 0x3f;
  }
  if ((uVar7 & 1) == 0) {
    piVar9 = (int *)((int)piVar9 - uVar7);
    param_2 = ((int)uVar7 >> 4) - 1;
    if (0x3f < param_2) {
      param_2 = 0x3f;
    }
    local_10 = local_10 + uVar7;
    uVar12 = (local_10 >> 4) - 1;
    if (0x3f < uVar12) {
      uVar12 = 0x3f;
    }
    if (param_2 != uVar12) {
      if (piVar9[1] == piVar9[2]) {
        if (param_2 < 0x20) {
          pcVar1 = (char *)(param_2 + 4 + uVar5);
          uVar11 = ~(0x80000000U >> ((byte)param_2 & 0x1f));
          puVar2 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
          *puVar2 = *puVar2 & uVar11;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            *param_1 = *param_1 & uVar11;
          }
        }
        else {
          pcVar1 = (char *)(param_2 + 4 + uVar5);
          uVar11 = ~(0x80000000U >> ((byte)param_2 - 0x20 & 0x1f));
          puVar2 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
          *puVar2 = *puVar2 & uVar11;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            param_1[1] = param_1[1] & uVar11;
          }
        }
      }
      *(int *)(piVar9[2] + 4) = piVar9[1];
      *(int *)(piVar9[1] + 8) = piVar9[2];
    }
  }
  if (((uVar7 & 1) != 0) || (param_2 != uVar12)) {
    piVar9[1] = piVar3[uVar12 * 2 + 1];
    piVar9[2] = (int)(piVar3 + uVar12 * 2);
    (piVar3 + uVar12 * 2)[1] = (int)piVar9;
    *(int **)(piVar9[1] + 8) = piVar9;
    if (piVar9[1] == piVar9[2]) {
      cVar4 = *(char *)(uVar12 + 4 + uVar5);
      *(char *)(uVar12 + 4 + uVar5) = cVar4 + '\x01';
      bVar8 = (byte)uVar12;
      if (uVar12 < 0x20) {
        if (cVar4 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> (bVar8 & 0x1f);
        }
        puVar2 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
        *puVar2 = *puVar2 | 0x80000000U >> (bVar8 & 0x1f);
      }
      else {
        if (cVar4 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
        }
        puVar2 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
        *puVar2 = *puVar2 | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
      }
    }
  }
  *piVar9 = local_10;
  *(int *)(local_10 + -4 + (int)piVar9) = local_10;
  *piVar3 = *piVar3 + -1;
  uVar5 = DAT_0040568c;
  puVar2 = DAT_00405694;
  if ((*piVar3 == 0) && (uVar5 = uVar10, puVar2 = param_1, DAT_00405694 != (uint *)0x0)) {
    VirtualFree((LPVOID)(DAT_0040568c * 0x8000 + DAT_00405694[3]),0x8000,0x4000);
    DAT_00405694[2] = DAT_00405694[2] | 0x80000000U >> ((byte)DAT_0040568c & 0x1f);
    *(undefined4 *)(DAT_00405694[4] + 0xc4 + DAT_0040568c * 4) = 0;
    *(char *)(DAT_00405694[4] + 0x43) = *(char *)(DAT_00405694[4] + 0x43) + -1;
    if (*(char *)(DAT_00405694[4] + 0x43) == '\0') {
      DAT_00405694[1] = DAT_00405694[1] & 0xfffffffe;
    }
    puVar2 = param_1;
    if (DAT_00405694[2] == 0xffffffff) {
      VirtualFree((LPVOID)DAT_00405694[3],0,0x8000);
      HeapFree(DAT_004058c8,0,(LPVOID)DAT_00405694[4]);
      FUN_00403890(DAT_00405694,DAT_00405694 + 5,
                   (DAT_00405698 * 0x14 - (int)DAT_00405694) + -0x14 + DAT_0040569c);
      DAT_00405698 = DAT_00405698 + -1;
      if (DAT_00405694 < param_1) {
        param_1 = param_1 + -5;
      }
      DAT_00405690 = DAT_0040569c;
      puVar2 = param_1;
    }
  }
  DAT_00405694 = puVar2;
  DAT_0040568c = uVar5;
  return;
}



/* ==== FUN_00402e89 @ 00402e89 ==== 
 * signature: int * __cdecl FUN_00402e89(uint * param_1)
 * body: 00402e89-00403191
 */

int * __cdecl FUN_00402e89(uint *param_1)

{
  char *pcVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  uint local_10;
  uint local_c;
  int local_8;
  
  puVar8 = DAT_0040569c + DAT_00405698 * 5;
  uVar6 = (int)param_1 + 0x17U & 0xfffffff0;
  iVar7 = ((int)((int)param_1 + 0x17U) >> 4) + -1;
  bVar5 = (byte)iVar7;
  param_1 = DAT_00405690;
  if (iVar7 < 0x20) {
    local_10 = 0xffffffff >> (bVar5 & 0x1f);
    local_c = 0xffffffff;
  }
  else {
    local_c = 0xffffffff >> (bVar5 - 0x20 & 0x1f);
    local_10 = 0;
  }
  for (; (param_1 < puVar8 && ((param_1[1] & local_c) == 0 && (*param_1 & local_10) == 0));
      param_1 = param_1 + 5) {
  }
  puVar11 = DAT_0040569c;
  if (param_1 == puVar8) {
    for (; (puVar11 < DAT_00405690 && ((puVar11[1] & local_c) == 0 && (*puVar11 & local_10) == 0));
        puVar11 = puVar11 + 5) {
    }
    param_1 = puVar11;
    if (puVar11 == DAT_00405690) {
      for (; (puVar11 < puVar8 && (puVar11[2] == 0)); puVar11 = puVar11 + 5) {
      }
      puVar12 = DAT_0040569c;
      param_1 = puVar11;
      if (puVar11 == puVar8) {
        for (; (puVar12 < DAT_00405690 && (puVar12[2] == 0)); puVar12 = puVar12 + 5) {
        }
        param_1 = puVar12;
        if ((puVar12 == DAT_00405690) && (param_1 = FUN_00403192(), param_1 == (uint *)0x0)) {
          return (int *)0x0;
        }
      }
      iVar7 = FUN_00403243((int)param_1);
      *(int *)param_1[4] = iVar7;
      if (*(int *)param_1[4] == -1) {
        return (int *)0x0;
      }
    }
  }
  piVar4 = (int *)param_1[4];
  local_8 = *piVar4;
  if ((local_8 == -1) ||
     ((piVar4[local_8 + 0x31] & local_c) == 0 && (piVar4[local_8 + 0x11] & local_10) == 0)) {
    local_8 = 0;
    puVar8 = (uint *)(piVar4 + 0x11);
    if ((piVar4[0x31] & local_c) == 0 && (piVar4[0x11] & local_10) == 0) {
      do {
        puVar11 = puVar8 + 0x21;
        local_8 = local_8 + 1;
        puVar8 = puVar8 + 1;
      } while ((*puVar11 & local_c) == 0 && (local_10 & *puVar8) == 0);
    }
  }
  iVar7 = 0;
  piVar2 = piVar4 + local_8 * 0x81 + 0x51;
  local_10 = piVar4[local_8 + 0x11] & local_10;
  if (local_10 == 0) {
    local_10 = piVar4[local_8 + 0x31] & local_c;
    iVar7 = 0x20;
  }
  for (; -1 < (int)local_10; local_10 = local_10 << 1) {
    iVar7 = iVar7 + 1;
  }
  piVar10 = (int *)piVar2[iVar7 * 2 + 1];
  iVar9 = *piVar10 - uVar6;
  iVar14 = (iVar9 >> 4) + -1;
  if (0x3f < iVar14) {
    iVar14 = 0x3f;
  }
  DAT_00405690 = param_1;
  if (iVar14 != iVar7) {
    if (piVar10[1] == piVar10[2]) {
      if (iVar7 < 0x20) {
        pcVar1 = (char *)((int)piVar4 + iVar7 + 4);
        uVar13 = ~(0x80000000U >> ((byte)iVar7 & 0x1f));
        piVar4[local_8 + 0x11] = uVar13 & piVar4[local_8 + 0x11];
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          *param_1 = *param_1 & uVar13;
        }
      }
      else {
        pcVar1 = (char *)((int)piVar4 + iVar7 + 4);
        uVar13 = ~(0x80000000U >> ((byte)iVar7 - 0x20 & 0x1f));
        piVar4[local_8 + 0x31] = piVar4[local_8 + 0x31] & uVar13;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          param_1[1] = param_1[1] & uVar13;
        }
      }
    }
    *(int *)(piVar10[2] + 4) = piVar10[1];
    *(int *)(piVar10[1] + 8) = piVar10[2];
    if (iVar9 == 0) goto LAB_0040314f;
    piVar10[1] = piVar2[iVar14 * 2 + 1];
    piVar10[2] = (int)(piVar2 + iVar14 * 2);
    (piVar2 + iVar14 * 2)[1] = (int)piVar10;
    *(int **)(piVar10[1] + 8) = piVar10;
    if (piVar10[1] == piVar10[2]) {
      cVar3 = *(char *)(iVar14 + 4 + (int)piVar4);
      bVar5 = (byte)iVar14;
      if (iVar14 < 0x20) {
        *(char *)(iVar14 + 4 + (int)piVar4) = cVar3 + '\x01';
        if (cVar3 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> (bVar5 & 0x1f);
        }
        piVar4[local_8 + 0x11] = piVar4[local_8 + 0x11] | 0x80000000U >> (bVar5 & 0x1f);
      }
      else {
        *(char *)(iVar14 + 4 + (int)piVar4) = cVar3 + '\x01';
        if (cVar3 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> (bVar5 - 0x20 & 0x1f);
        }
        piVar4[local_8 + 0x31] = piVar4[local_8 + 0x31] | 0x80000000U >> (bVar5 - 0x20 & 0x1f);
      }
    }
  }
  if (iVar9 != 0) {
    *piVar10 = iVar9;
    *(int *)(iVar9 + -4 + (int)piVar10) = iVar9;
  }
LAB_0040314f:
  piVar10 = (int *)((int)piVar10 + iVar9);
  *piVar10 = uVar6 + 1;
  *(uint *)((int)piVar10 + (uVar6 - 4)) = uVar6 + 1;
  iVar7 = *piVar2;
  *piVar2 = iVar7 + 1;
  if (((iVar7 == 0) && (param_1 == DAT_00405694)) && (local_8 == DAT_0040568c)) {
    DAT_00405694 = (uint *)0x0;
  }
  *piVar4 = local_8;
  return piVar10 + 1;
}



/* ==== FUN_00403192 @ 00403192 ==== 
 * signature: undefined4 * __stdcall FUN_00403192(void)
 * body: 00403192-00403242
 */

undefined4 * FUN_00403192(void)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  if (DAT_00405698 == DAT_00405688) {
    pvVar2 = HeapReAlloc(DAT_004058c8,0,DAT_0040569c,(DAT_00405688 * 5 + 0x50) * 4);
    if (pvVar2 == (LPVOID)0x0) {
      return (undefined4 *)0x0;
    }
    DAT_00405688 = DAT_00405688 + 0x10;
    DAT_0040569c = pvVar2;
  }
  puVar1 = (undefined4 *)((int)DAT_0040569c + DAT_00405698 * 0x14);
  pvVar2 = HeapAlloc(DAT_004058c8,8,0x41c4);
  puVar1[4] = pvVar2;
  if (pvVar2 != (LPVOID)0x0) {
    pvVar2 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
    puVar1[3] = pvVar2;
    if (pvVar2 != (LPVOID)0x0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_00405698 = DAT_00405698 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    HeapFree(DAT_004058c8,0,(LPVOID)puVar1[4]);
  }
  return (undefined4 *)0x0;
}



/* ==== FUN_00403243 @ 00403243 ==== 
 * signature: int __cdecl FUN_00403243(int param_1)
 * body: 00403243-0040333d
 */

int __cdecl FUN_00403243(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  LPVOID pvVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *lpAddress;
  
  iVar3 = *(int *)(param_1 + 0x10);
  iVar9 = 0;
  for (iVar4 = *(int *)(param_1 + 8); -1 < iVar4; iVar4 = iVar4 << 1) {
    iVar9 = iVar9 + 1;
  }
  iVar8 = 0x3f;
  iVar4 = iVar9 * 0x204 + 0x144 + iVar3;
  iVar5 = iVar4;
  do {
    *(int *)(iVar5 + 8) = iVar5;
    *(int *)(iVar5 + 4) = iVar5;
    iVar5 = iVar5 + 8;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  lpAddress = (int *)(iVar9 * 0x8000 + *(int *)(param_1 + 0xc));
  pvVar6 = VirtualAlloc(lpAddress,0x8000,0x1000,4);
  if (pvVar6 == (LPVOID)0x0) {
    iVar9 = -1;
  }
  else {
    if (lpAddress <= lpAddress + 0x1c00) {
      piVar7 = lpAddress + 4;
      do {
        piVar7[-2] = -1;
        piVar7[0x3fb] = -1;
        piVar7[-1] = 0xff0;
        *piVar7 = (int)(piVar7 + 0x3ff);
        piVar7[1] = (int)(piVar7 + -0x401);
        piVar7[0x3fa] = 0xff0;
        piVar1 = piVar7 + 0x3fc;
        piVar7 = piVar7 + 0x400;
      } while (piVar1 <= lpAddress + 0x1c00);
    }
    *(int **)(iVar4 + 0x1fc) = lpAddress + 3;
    lpAddress[5] = iVar4 + 0x1f8;
    *(int **)(iVar4 + 0x200) = lpAddress + 0x1c03;
    lpAddress[0x1c04] = iVar4 + 0x1f8;
    *(undefined4 *)(iVar3 + 0x44 + iVar9 * 4) = 0;
    *(undefined4 *)(iVar3 + 0xc4 + iVar9 * 4) = 1;
    cVar2 = *(char *)(iVar3 + 0x43);
    *(char *)(iVar3 + 0x43) = cVar2 + '\x01';
    if (cVar2 == '\0') {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 1;
    }
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & ~(0x80000000U >> ((byte)iVar9 & 0x1f));
  }
  return iVar9;
}



/* ==== FUN_0040333e @ 0040333e ==== 
 * signature: int __cdecl FUN_0040333e(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040333e-004033c6
 */

int __cdecl FUN_0040333e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_0040564c == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_0040564c = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_0040564c != (FARPROC)0x0) {
        DAT_00405650 = GetProcAddress(hModule,"GetActiveWindow");
        DAT_00405654 = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_0040338d;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_0040338d:
    if (DAT_00405650 != (FARPROC)0x0) {
      iVar1 = (*DAT_00405650)();
      if ((iVar1 != 0) && (DAT_00405654 != (FARPROC)0x0)) {
        iVar1 = (*DAT_00405654)(iVar1);
      }
    }
    iVar1 = (*DAT_0040564c)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}



/* ==== _strncpy @ 004033d0 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 004033d0-004034cd
 * note: Library Function - Single Match  _strncpy  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncpy
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strncpy(char *_Dest,char *_Source,size_t _Count)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  
  if (_Count == 0) {
    return _Dest;
  }
  puVar5 = (uint *)_Dest;
  if (((uint)_Source & 3) != 0) {
    while( true ) {
      uVar4 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 1);
      *(char *)puVar5 = (char)uVar4;
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)uVar4 == '\0') break;
      if (((uint)_Source & 3) == 0) {
        uVar4 = _Count >> 2;
        goto joined_r0x0040340e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_0040344b;
        goto LAB_004034b9;
      }
      *(char *)puVar5 = '\0';
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  uVar4 = _Count >> 2;
  if (uVar4 != 0) {
    do {
      uVar1 = *(uint *)_Source;
      uVar2 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 4);
      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uVar2 == '\0') {
          *puVar5 = 0;
joined_r0x004034b5:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_004034b9:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_0040344b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x004034b5;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x004034b5;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x004034b5;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x0040340e:
    } while (uVar4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    cVar3 = (char)*(uint *)_Source;
    _Source = (char *)((int)_Source + 1);
    *(char *)puVar5 = cVar3;
    puVar5 = (uint *)((int)puVar5 + 1);
    if (cVar3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
LAB_0040344b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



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



/* ==== FUN_004035de @ 004035de ==== 
 * signature: undefined4 __stdcall FUN_004035de(void)
 * body: 004035de-004035e1
 */

undefined4 FUN_004035de(void)

{
  return 1;
}



/* ==== FUN_004035e2 @ 004035e2 ==== 
 * signature: undefined FUN_004035e2(void)
 * body: 004035e2-004035f0
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

LPCWSTR FUN_004035e2(void)

{
  undefined4 uVar1;
  int iVar2;
  LPCWSTR pWVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int unaff_EBP;
  
  iVar2 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0x1c);
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    *(undefined4 *)(iVar2 + -4) = uVar1;
    *(undefined4 *)(iVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x24);
    *(undefined4 *)(iVar2 + -0xc) = *(undefined4 *)(unaff_EBP + 0x14);
    *(undefined4 *)(iVar2 + -0x10) = *(undefined4 *)(unaff_EBP + 0x10);
    *(undefined4 *)(iVar2 + -0x14) = 1;
    *(undefined4 *)(iVar2 + -0x18) = *(undefined4 *)(unaff_EBP + 0x20);
    puVar4 = (undefined1 *)(iVar2 + -0x1c);
    *(undefined4 *)(iVar2 + -0x1c) = 0x40360b;
    iVar2 = MultiByteToWideChar(*(UINT *)(iVar2 + -0x18),*(DWORD *)(iVar2 + -0x14),
                                *(LPCSTR *)(iVar2 + -0x10),*(int *)(iVar2 + -0xc),
                                *(LPWSTR *)(iVar2 + -8),*(int *)(iVar2 + -4));
    if (iVar2 != 0) {
      *(undefined4 *)(puVar4 + -4) = 0;
      *(undefined4 *)(puVar4 + -8) = 0;
      *(undefined4 *)(puVar4 + -0xc) = uVar1;
      *(undefined4 *)(puVar4 + -0x10) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)(puVar4 + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
      *(undefined4 *)(puVar4 + -0x18) = *(undefined4 *)(unaff_EBP + 8);
      puVar5 = puVar4 + -0x1c;
      *(undefined4 *)(puVar4 + -0x1c) = 0x403621;
      pWVar3 = (LPCWSTR)LCMapStringW(*(LCID *)(puVar4 + -0x18),*(DWORD *)(puVar4 + -0x14),
                                     *(LPCWSTR *)(puVar4 + -0x10),*(int *)(puVar4 + -0xc),
                                     *(LPWSTR *)(puVar4 + -8),*(int *)(puVar4 + -4));
      *(LPCWSTR *)(unaff_EBP + -0x28) = pWVar3;
      if (pWVar3 != (LPCWSTR)0x0) {
        if ((*(byte *)(unaff_EBP + 0xd) & 4) == 0) {
          *(undefined4 *)(unaff_EBP + -4) = 1;
          *(undefined4 *)(puVar5 + -4) = 0x403684;
          FUN_00403bd0();
          *(undefined1 **)(unaff_EBP + -0x18) = puVar5;
          *(undefined1 **)(unaff_EBP + -0x20) = puVar5;
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          pWVar3 = FUN_004036a4();
          return pWVar3;
        }
        if (*(int *)(unaff_EBP + 0x1c) == 0) goto LAB_0040365e;
        if ((int)pWVar3 <= *(int *)(unaff_EBP + 0x1c)) {
          *(undefined4 *)(puVar5 + -4) = *(undefined4 *)(unaff_EBP + 0x1c);
          *(undefined4 *)(puVar5 + -8) = *(undefined4 *)(unaff_EBP + 0x18);
          *(undefined4 *)(puVar5 + -0xc) = uVar1;
          *(undefined4 *)(puVar5 + -0x10) = *(undefined4 *)(unaff_EBP + -0x24);
          *(undefined4 *)(puVar5 + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
          *(undefined4 *)(puVar5 + -0x18) = *(undefined4 *)(unaff_EBP + 8);
          *(undefined4 *)(puVar5 + -0x1c) = 0x403654;
          iVar2 = LCMapStringW(*(LCID *)(puVar5 + -0x18),*(DWORD *)(puVar5 + -0x14),
                               *(LPCWSTR *)(puVar5 + -0x10),*(int *)(puVar5 + -0xc),
                               *(LPWSTR *)(puVar5 + -8),*(int *)(puVar5 + -4));
          if (iVar2 != 0) goto LAB_0040365e;
        }
      }
    }
  }
  pWVar3 = (LPCWSTR)0x0;
LAB_0040365e:
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return pWVar3;
}



/* ==== FUN_004035f1 @ 004035f1 ==== 
 * signature: LPWSTR __stdcall FUN_004035f1(void)
 * body: 004035f1-00403691
 */

LPWSTR FUN_004035f1(void)

{
  int iVar1;
  LPWSTR pWVar2;
  LPCWSTR pWVar3;
  int unaff_EBX;
  int unaff_EBP;
  LPWSTR unaff_EDI;
  
  if ((*(LPWSTR *)(unaff_EBP + -0x24) != unaff_EDI) &&
     (iVar1 = MultiByteToWideChar(*(UINT *)(unaff_EBP + 0x20),1,*(LPCSTR *)(unaff_EBP + 0x10),
                                  *(int *)(unaff_EBP + 0x14),*(LPWSTR *)(unaff_EBP + -0x24),
                                  unaff_EBX), iVar1 != 0)) {
    pWVar2 = (LPWSTR)LCMapStringW(*(LCID *)(unaff_EBP + 8),*(DWORD *)(unaff_EBP + 0xc),
                                  *(LPCWSTR *)(unaff_EBP + -0x24),unaff_EBX,unaff_EDI,(int)unaff_EDI
                                 );
    *(LPWSTR *)(unaff_EBP + -0x28) = pWVar2;
    if (pWVar2 != unaff_EDI) {
      if ((*(byte *)(unaff_EBP + 0xd) & 4) == 0) {
        *(undefined4 *)(unaff_EBP + -4) = 1;
        FUN_00403bd0();
        *(BADSPACEBASE **)(unaff_EBP + -0x18) = register0x00000010;
        *(BADSPACEBASE **)(unaff_EBP + -0x20) = register0x00000010;
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        pWVar3 = FUN_004036a4();
        return pWVar3;
      }
      if ((*(LPWSTR *)(unaff_EBP + 0x1c) == unaff_EDI) ||
         (((int)pWVar2 <= *(int *)(unaff_EBP + 0x1c) &&
          (iVar1 = LCMapStringW(*(LCID *)(unaff_EBP + 8),*(DWORD *)(unaff_EBP + 0xc),
                                *(LPCWSTR *)(unaff_EBP + -0x24),unaff_EBX,
                                *(LPWSTR *)(unaff_EBP + 0x18),*(int *)(unaff_EBP + 0x1c)),
          iVar1 != 0)))) goto LAB_0040365e;
    }
  }
  pWVar2 = (LPWSTR)0x0;
LAB_0040365e:
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return pWVar2;
}



/* ==== FUN_00403692 @ 00403692 ==== 
 * signature: undefined4 __stdcall FUN_00403692(void)
 * body: 00403692-00403695
 */

undefined4 FUN_00403692(void)

{
  return 1;
}



/* ==== FUN_00403696 @ 00403696 ==== 
 * signature: undefined FUN_00403696(void)
 * body: 00403696-004036a3
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x004036a8) */
/* WARNING: Removing unreachable block (ram,0x004036c0) */
/* WARNING: Removing unreachable block (ram,0x004036cb) */
/* WARNING: Removing unreachable block (ram,0x004036c7) */
/* WARNING: Removing unreachable block (ram,0x004036d1) */
/* WARNING: Removing unreachable block (ram,0x004036eb) */

undefined4 FUN_00403696(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_004036a4 @ 004036a4 ==== 
 * signature: LPCWSTR __stdcall FUN_004036a4(void)
 * body: 004036a4-004036f1
 */

LPCWSTR FUN_004036a4(void)

{
  int iVar1;
  LPCWSTR pWVar2;
  LPCWSTR unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  LPCWSTR unaff_EDI;
  LPCWSTR cbMultiByte;
  
  if ((unaff_EBX != unaff_EDI) &&
     (iVar1 = LCMapStringW(*(LCID *)(unaff_EBP + 8),*(DWORD *)(unaff_EBP + 0xc),
                           *(LPCWSTR *)(unaff_EBP + -0x24),*(int *)(unaff_EBP + -0x1c),unaff_EBX,
                           unaff_ESI), iVar1 != 0)) {
    pWVar2 = unaff_EDI;
    cbMultiByte = unaff_EDI;
    if (*(LPCWSTR *)(unaff_EBP + 0x1c) != unaff_EDI) {
      pWVar2 = *(LPCWSTR *)(unaff_EBP + 0x18);
      cbMultiByte = *(LPCWSTR *)(unaff_EBP + 0x1c);
    }
    pWVar2 = (LPCWSTR)WideCharToMultiByte(*(UINT *)(unaff_EBP + 0x20),0x220,unaff_EBX,unaff_ESI,
                                          (LPSTR)pWVar2,(int)cbMultiByte,(LPCSTR)unaff_EDI,
                                          (LPBOOL)unaff_EDI);
    if (pWVar2 != unaff_EDI) goto LAB_0040365e;
  }
  pWVar2 = (LPCWSTR)0x0;
LAB_0040365e:
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return pWVar2;
}



/* ==== FUN_004036f2 @ 004036f2 ==== 
 * signature: int __cdecl FUN_004036f2(char * param_1, int param_2)
 * body: 004036f2-0040371c
 */

int __cdecl FUN_004036f2(char *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = param_2;
  for (pcVar1 = param_1; (iVar2 != 0 && (iVar2 = iVar2 + -1, *pcVar1 != '\0')); pcVar1 = pcVar1 + 1)
  {
  }
  if (*pcVar1 != '\0') {
    return param_2;
  }
  return (int)pcVar1 - (int)param_1;
}



/* ==== FUN_0040371d @ 0040371d ==== 
 * signature: BOOL __cdecl FUN_0040371d(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
 * body: 0040371d-00403815
 */

BOOL __cdecl
FUN_0040371d(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6,
            int param_7)

{
  undefined1 *puVar1;
  BOOL BVar2;
  int iVar3;
  WORD local_20 [2];
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00404418;
  pcStack_10 = FUN_00401f14;
  local_14 = ExceptionList;
  local_1c = &stack0xffffffc8;
  iVar3 = DAT_0040567c;
  ExceptionList = &local_14;
  puVar1 = &stack0xffffffc8;
  if (DAT_0040567c == 0) {
    ExceptionList = &local_14;
    BVar2 = GetStringTypeW(1,L"",1,local_20);
    iVar3 = 1;
    puVar1 = local_1c;
    if (BVar2 == 0) {
      BVar2 = GetStringTypeA(0,1,"",1,local_20);
      if (BVar2 == 0) {
        ExceptionList = local_14;
        return 0;
      }
      iVar3 = 2;
      puVar1 = local_1c;
    }
  }
  local_1c = puVar1;
  DAT_0040567c = iVar3;
  if (DAT_0040567c != 2) {
    if (DAT_0040567c == 1) {
      if (param_5 == 0) {
        param_5 = DAT_00405670;
      }
      iVar3 = MultiByteToWideChar(param_5,(-(uint)(param_7 != 0) & 8) + 1,param_2,param_3,
                                  (LPWSTR)0x0,0);
      if (iVar3 != 0) {
        local_8 = 0;
        FUN_00403bd0();
        local_1c = &stack0xffffffc8;
        _memset(&stack0xffffffc8,0,iVar3 * 2);
        BVar2 = FUN_00403821();
        return BVar2;
      }
    }
    ExceptionList = local_14;
    return 0;
  }
  if (param_6 == 0) {
    param_6 = DAT_00405660;
  }
  BVar2 = GetStringTypeA(param_6,param_1,param_2,param_3,param_4);
  ExceptionList = local_14;
  return BVar2;
}



/* ==== FUN_00403816 @ 00403816 ==== 
 * signature: undefined4 __stdcall FUN_00403816(void)
 * body: 00403816-00403819
 */

undefined4 FUN_00403816(void)

{
  return 1;
}



/* ==== FUN_0040381a @ 0040381a ==== 
 * signature: undefined FUN_0040381a(void)
 * body: 0040381a-00403820
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x00403829) */
/* WARNING: Removing unreachable block (ram,0x00403842) */

undefined4 FUN_0040381a(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_00403821 @ 00403821 ==== 
 * signature: BOOL __stdcall FUN_00403821(void)
 * body: 00403821-00403865
 */

BOOL FUN_00403821(void)

{
  LPCWSTR cchSrc;
  BOOL BVar1;
  LPCWSTR unaff_EBX;
  int unaff_EBP;
  LPCWSTR unaff_ESI;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (unaff_ESI != unaff_EBX) {
    cchSrc = (LPCWSTR)MultiByteToWideChar(*(UINT *)(unaff_EBP + 0x18),1,*(LPCSTR *)(unaff_EBP + 0xc)
                                          ,*(int *)(unaff_EBP + 0x10),unaff_ESI,
                                          *(int *)(unaff_EBP + -0x20));
    if (cchSrc != unaff_EBX) {
      BVar1 = GetStringTypeW(*(DWORD *)(unaff_EBP + 8),unaff_ESI,(int)cchSrc,
                             *(LPWORD *)(unaff_EBP + 0x14));
      goto LAB_00403854;
    }
  }
  BVar1 = 0;
LAB_00403854:
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return BVar1;
}



/* ==== FUN_00403866 @ 00403866 ==== 
 * signature: undefined4 __cdecl FUN_00403866(undefined4 param_1)
 * body: 00403866-00403880
 */

undefined4 __cdecl FUN_00403866(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00405684 != (code *)0x0) {
    iVar1 = (*DAT_00405684)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_00403890 @ 00403890 ==== 
 * signature: undefined4 * __cdecl FUN_00403890(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 00403890-004038ea;004038ec-004038f2;00403900-00403928;00403a28-00403a4d
 */

undefined4 * __cdecl FUN_00403890(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    puVar3 = (undefined4 *)((param_3 - 4) + (int)param_2);
    puVar4 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)puVar4 & 3) == 0) {
      uVar1 = param_3 >> 2;
      uVar2 = param_3 & 3;
      if (7 < uVar1) {
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + -1;
          puVar4 = puVar4 + -1;
        }
        switch(uVar2) {
        case 0:
          return param_1;
        case 2:
          goto switchD_00403a47_caseD_2;
        case 3:
          goto switchD_00403a47_caseD_3;
        }
        goto switchD_00403a47_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_00403a47_caseD_0;
      case 1:
        goto switchD_00403a47_caseD_1;
      case 2:
        goto switchD_00403a47_caseD_2;
      case 3:
        goto switchD_00403a47_caseD_3;
      default:
        uVar1 = param_3 - ((uint)puVar4 & 3);
        switch((uint)puVar4 & 3) {
        case 1:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          puVar3 = (undefined4 *)((int)puVar3 + -1);
          uVar1 = uVar1 >> 2;
          puVar4 = (undefined4 *)((int)puVar4 - 1);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_00403a47_caseD_2;
            case 3:
              goto switchD_00403a47_caseD_3;
            }
            goto switchD_00403a47_caseD_1;
          }
          break;
        case 2:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          puVar3 = (undefined4 *)((int)puVar3 + -2);
          puVar4 = (undefined4 *)((int)puVar4 - 2);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_00403a47_caseD_2;
            case 3:
              goto switchD_00403a47_caseD_3;
            }
            goto switchD_00403a47_caseD_1;
          }
          break;
        case 3:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
          puVar3 = (undefined4 *)((int)puVar3 + -3);
          puVar4 = (undefined4 *)((int)puVar4 - 3);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_00403a47_caseD_2;
            case 3:
              goto switchD_00403a47_caseD_3;
            }
            goto switchD_00403a47_caseD_1;
          }
        }
      }
    }
    switch(uVar1) {
    case 7:
      puVar4[7 - uVar1] = puVar3[7 - uVar1];
    case 6:
      puVar4[6 - uVar1] = puVar3[6 - uVar1];
    case 5:
      puVar4[5 - uVar1] = puVar3[5 - uVar1];
    case 4:
      puVar4[4 - uVar1] = puVar3[4 - uVar1];
    case 3:
      puVar4[3 - uVar1] = puVar3[3 - uVar1];
    case 2:
      puVar4[2 - uVar1] = puVar3[2 - uVar1];
    case 1:
      puVar4[1 - uVar1] = puVar3[1 - uVar1];
      puVar3 = puVar3 + -uVar1;
      puVar4 = puVar4 + -uVar1;
    }
    switch(uVar2) {
    case 1:
switchD_00403a47_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_00403a47_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_00403a47_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_00403a47_caseD_0:
    return param_1;
  }
  puVar3 = param_1;
  if (((uint)param_1 & 3) == 0) {
    uVar1 = param_3 >> 2;
    uVar2 = param_3 & 3;
    if (7 < uVar1) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = *param_2;
        param_2 = param_2 + 1;
        puVar3 = puVar3 + 1;
      }
      switch(uVar2) {
      case 0:
        return param_1;
      case 2:
        goto switchD_004038c5_caseD_2;
      case 3:
        goto switchD_004038c5_caseD_3;
      }
      goto switchD_004038c5_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_004038c5_caseD_0;
    case 1:
      goto switchD_004038c5_caseD_1;
    case 2:
      goto switchD_004038c5_caseD_2;
    case 3:
      goto switchD_004038c5_caseD_3;
    default:
      uVar1 = (param_3 - 4) + ((uint)param_1 & 3);
      switch((uint)param_1 & 3) {
      case 1:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);
        param_2 = (undefined4 *)((int)param_2 + 3);
        puVar3 = (undefined4 *)((int)param_1 + 3);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_004038c5_caseD_2;
          case 3:
            goto switchD_004038c5_caseD_3;
          }
          goto switchD_004038c5_caseD_1;
        }
        break;
      case 2:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        param_2 = (undefined4 *)((int)param_2 + 2);
        puVar3 = (undefined4 *)((int)param_1 + 2);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_004038c5_caseD_2;
          case 3:
            goto switchD_004038c5_caseD_3;
          }
          goto switchD_004038c5_caseD_1;
        }
        break;
      case 3:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        puVar3 = (undefined4 *)((int)param_1 + 1);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_004038c5_caseD_2;
          case 3:
            goto switchD_004038c5_caseD_3;
          }
          goto switchD_004038c5_caseD_1;
        }
      }
    }
  }
  switch(uVar1) {
  case 7:
    puVar3[uVar1 - 7] = param_2[uVar1 - 7];
  case 6:
    puVar3[uVar1 - 6] = param_2[uVar1 - 6];
  case 5:
    puVar3[uVar1 - 5] = param_2[uVar1 - 5];
  case 4:
    puVar3[uVar1 - 4] = param_2[uVar1 - 4];
  case 3:
    puVar3[uVar1 - 3] = param_2[uVar1 - 3];
  case 2:
    puVar3[uVar1 - 2] = param_2[uVar1 - 2];
  case 1:
    puVar3[uVar1 - 1] = param_2[uVar1 - 1];
    param_2 = param_2 + uVar1;
    puVar3 = puVar3 + uVar1;
  }
  switch(uVar2) {
  case 1:
switchD_004038c5_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_004038c5_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_004038c5_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_004038c5_caseD_0:
  return param_1;
}



/* ==== FUN_00403929 @ 00403929 ==== 
 * signature: undefined FUN_00403929(void)
 * body: 00403929-0040394e
 */

void __fastcall FUN_00403929(uint param_1,uint param_2)

{
  uint uVar1;
  undefined1 *unaff_ESI;
  undefined4 *puVar2;
  undefined1 *unaff_EDI;
  undefined4 *puVar3;
  
  *unaff_EDI = *unaff_ESI;
  uVar1 = param_1 >> 2;
  unaff_EDI[1] = unaff_ESI[1];
  puVar2 = (undefined4 *)(unaff_ESI + 2);
  puVar3 = (undefined4 *)(unaff_EDI + 2);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x1a) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x1a);
  case 6:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x16) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x16);
  case 5:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x12) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x12);
  case 4:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0xe) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0xe);
  case 3:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -10) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -10);
  case 2:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -6) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -6);
  case 1:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -2) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -2);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x004039cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_004038c5::switchdataD_004039d8)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x00403948. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_004038c5::switchdataD_004039d8)[param_2 & param_1])();
    return;
  }
}



/* ==== switchD_004038dd::caseD_3 @ 00403950 ==== 
 * signature: undefined caseD_3(void)
 * body: 00403950-00403968;0040398c-004039d5;004039e8-004039ee;004039f0-004039fa;004039fc-00403a0c
 */

void __fastcall switchD_004038dd::caseD_3(uint param_1,uint param_2)

{
  uint uVar1;
  undefined1 *unaff_ESI;
  undefined4 *puVar2;
  undefined1 *unaff_EDI;
  undefined4 *puVar3;
  
  *unaff_EDI = *unaff_ESI;
  uVar1 = param_1 >> 2;
  puVar2 = (undefined4 *)(unaff_ESI + 1);
  puVar3 = (undefined4 *)(unaff_EDI + 1);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x1b) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x1b);
  case 6:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x17) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x17);
  case 5:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x13) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x13);
  case 4:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0xf) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0xf);
  case 3:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0xb) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0xb);
  case 2:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -7) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -7);
  case 1:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -3) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -3);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x004039cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_004038c5::switchdataD_004039d8)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x00403962. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_004038c5::switchdataD_004039d8)[param_2 & param_1])();
    return;
  }
}



/* ==== FUN_00403969 @ 00403969 ==== 
 * signature: undefined FUN_00403969(void)
 * body: 00403969-0040396b
 */

void FUN_00403969(void)

{
  return;
}



/* ==== FUN_004039d6 @ 004039d6 ==== 
 * signature: undefined FUN_004039d6(void)
 * body: 004039d6-004039d7
 */

int FUN_004039d6(void)

{
  uint *puVar1;
  char extraout_CL;
  char *pcVar2;
  int unaff_EBX;
  undefined8 uVar3;
  
  uVar3 = func_0xf0407a16();
  pcVar2 = (char *)((ulonglong)uVar3 >> 0x20);
  puVar1 = (uint *)uVar3;
  *pcVar2 = *pcVar2 + (char)((uint)unaff_EBX >> 8) + ((uint *)*puVar1 < puVar1);
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + extraout_CL;
  return (int)puVar1 + 1;
}



/* ==== FUN_00403a0d @ 00403a0d ==== 
 * signature: undefined FUN_00403a0d(void)
 * body: 00403a0d-00403a26
 */

undefined4 FUN_00403a0d(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  unaff_EDI[1] = unaff_ESI[1];
  unaff_EDI[2] = unaff_ESI[2];
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_00403a4e @ 00403a4e ==== 
 * signature: undefined FUN_00403a4e(void)
 * body: 00403a4e-00403a58
 */

void __fastcall FUN_00403a4e(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00403a52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_caseD_0_00403b20)[-param_1])();
  return;
}



/* ==== FUN_00403a59 @ 00403a59 ==== 
 * signature: undefined FUN_00403a59(void)
 * body: 00403a59-00403a7a;00403a88-00403aa4
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_00403a59(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  switch(param_1) {
  case 0:
    goto switchD_00403a47_caseD_0;
  case 1:
switchD_00403a47_caseD_1:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    return *(undefined4 *)(unaff_EBP + 8);
  case 2:
switchD_00403a47_caseD_2:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
    return *(undefined4 *)(unaff_EBP + 8);
  case 3:
switchD_00403a47_caseD_3:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
    *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
    return *(undefined4 *)(unaff_EBP + 8);
  default:
    uVar2 = param_1 - ((uint)unaff_EDI & 3);
    switch((uint)unaff_EDI & 3) {
    case 0:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 1:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -1);
      uVar3 = uVar2 >> 2;
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -1);
      if (uVar3 < 8) {
LAB_00403a50:
                    /* WARNING: Could not recover jumptable at 0x00403a52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (*(code *)(&PTR_caseD_0_00403b20)[-(uVar2 >> 2)])();
        return uVar1;
      }
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_00403a47_caseD_1;
      case 2:
        goto switchD_00403a47_caseD_2;
      case 3:
        goto switchD_00403a47_caseD_3;
      }
      break;
    case 2:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      uVar3 = uVar2 >> 2;
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -2);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -2);
      if (uVar3 < 8) goto LAB_00403a50;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_00403a47_caseD_1;
      case 2:
        goto switchD_00403a47_caseD_2;
      case 3:
        goto switchD_00403a47_caseD_3;
      }
      break;
    case 3:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      uVar3 = uVar2 >> 2;
      *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -3);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -3);
      if (uVar3 < 8) goto LAB_00403a50;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_00403a47_caseD_1;
      case 2:
        goto switchD_00403a47_caseD_2;
      case 3:
        goto switchD_00403a47_caseD_3;
      }
    }
switchD_00403a47_caseD_0:
    return *(undefined4 *)(unaff_EBP + 8);
  }
}



/* ==== FUN_00403aa5 @ 00403aa5 ==== 
 * signature: undefined FUN_00403aa5(void)
 * body: 00403aa5-00403ace
 */

void __fastcall FUN_00403aa5(uint param_1,uint param_2)

{
  uint uVar1;
  int unaff_ESI;
  undefined4 *puVar2;
  int unaff_EDI;
  undefined4 *puVar3;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  uVar1 = param_1 >> 2;
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  puVar2 = (undefined4 *)(unaff_ESI + -2);
  puVar3 = (undefined4 *)(unaff_EDI + -2);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + 0x1a + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x1a + uVar1 * -4);
  case 6:
    *(undefined4 *)(unaff_EDI + 0x16 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x16 + uVar1 * -4);
  case 5:
    *(undefined4 *)(unaff_EDI + 0x12 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x12 + uVar1 * -4);
  case 4:
    *(undefined4 *)(unaff_EDI + 0xe + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0xe + uVar1 * -4);
  case 3:
    *(undefined4 *)(unaff_EDI + 10 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 10 + uVar1 * -4);
  case 2:
    *(undefined4 *)(unaff_EDI + 6 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 6 + uVar1 * -4);
  case 1:
    *(undefined4 *)(unaff_EDI + 2 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 2 + uVar1 * -4);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x00403b67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00403a47::switchdataD_00403b70)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + -1;
    }
                    /* WARNING: Could not recover jumptable at 0x00403ac8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00403a47::switchdataD_00403b70)[param_2 & param_1])();
    return;
  }
}



/* ==== switchD_00403a6d::caseD_3 @ 00403ad0 ==== 
 * signature: undefined caseD_3(void)
 * body: 00403ad0-00403b00;00403b24-00403b6d;00403b80-00403b86;00403b88-00403b94;00403bac-00403bc4
 */

void __fastcall switchD_00403a6d::caseD_3(uint param_1,uint param_2)

{
  uint uVar1;
  int unaff_ESI;
  undefined4 *puVar2;
  int unaff_EDI;
  undefined4 *puVar3;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  uVar1 = param_1 >> 2;
  *(undefined1 *)(unaff_EDI + 1) = *(undefined1 *)(unaff_ESI + 1);
  puVar2 = (undefined4 *)(unaff_ESI + -3);
  puVar3 = (undefined4 *)(unaff_EDI + -3);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + 0x19 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x19 + uVar1 * -4);
  case 6:
    *(undefined4 *)(unaff_EDI + 0x15 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x15 + uVar1 * -4);
  case 5:
    *(undefined4 *)(unaff_EDI + 0x11 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x11 + uVar1 * -4);
  case 4:
    *(undefined4 *)(unaff_EDI + 0xd + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0xd + uVar1 * -4);
  case 3:
    *(undefined4 *)(unaff_EDI + 9 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 9 + uVar1 * -4);
  case 2:
    *(undefined4 *)(unaff_EDI + 5 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 5 + uVar1 * -4);
  case 1:
    *(undefined4 *)(unaff_EDI + 1 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 1 + uVar1 * -4);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x00403b67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00403a47::switchdataD_00403b70)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + -1;
    }
                    /* WARNING: Could not recover jumptable at 0x00403afa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00403a47::switchdataD_00403b70)[param_2 & param_1])();
    return;
  }
}



/* ==== FUN_00403b01 @ 00403b01 ==== 
 * signature: undefined FUN_00403b01(void)
 * body: 00403b01-00403b03
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00403b01(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  uint in_EAX;
  int iVar2;
  int unaff_EBX;
  int unaff_EDI;
  
  *(char *)(unaff_EBX + unaff_EDI) = *(char *)(unaff_EBX + unaff_EDI) + (char)((uint)param_1 >> 8);
  *(char *)(unaff_EBX + unaff_EDI) = *(char *)(unaff_EBX + unaff_EDI) + (char)((uint)param_2 >> 8);
  *(char *)(unaff_EBX + unaff_EDI) = *(char *)(unaff_EBX + unaff_EDI) + (char)((uint)unaff_EBX >> 8)
  ;
  iVar2 = (in_EAX & 0xffffff3b) + 4;
  pcVar1 = (char *)(unaff_EBX + 0x40 + unaff_EDI);
  *pcVar1 = *pcVar1 + (char)iVar2;
  pcVar1 = (char *)(unaff_EBX + 0x40 + unaff_EDI);
  *pcVar1 = *pcVar1 + (char)param_1;
  pcVar1 = (char *)(unaff_EBX + 0x40 + unaff_EDI);
  *pcVar1 = *pcVar1 + (char)param_2;
  *(char *)(unaff_EDI + 0x3b) = *(char *)(unaff_EDI + 0x3b) + (char)((uint)iVar2 >> 8);
  *(char *)(unaff_EBX + -0x76e371bc) = *(char *)(unaff_EBX + -0x76e371bc) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_00403b6e @ 00403b6e ==== 
 * signature: undefined FUN_00403b6e(void)
 * body: 00403b6e-00403b6f
 */

undefined4 __fastcall FUN_00403b6e(char param_1)

{
  int in_EAX;
  int unaff_EBP;
  
  *(char *)(in_EAX + -0x67ffbfc5) = *(char *)(in_EAX + -0x67ffbfc5) + param_1;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_00403b95 @ 00403b95 ==== 
 * signature: undefined FUN_00403b95(void)
 * body: 00403b95-00403baa
 */

undefined4 FUN_00403b95(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_00403bd0 @ 00403bd0 ==== 
 * signature: undefined __stdcall FUN_00403bd0(void)
 * body: 00403bd0-00403bfe
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_00403bd0(void)

{
  uint in_EAX;
  undefined1 *puVar1;
  undefined4 unaff_retaddr;
  
  puVar1 = &stack0x00000004;
  for (; 0xfff < in_EAX; in_EAX = in_EAX - 0x1000) {
    puVar1 = puVar1 + -0x1000;
  }
  *(undefined4 *)(puVar1 + (-4 - in_EAX)) = unaff_retaddr;
  return;
}



/* ==== _memset @ 00403c00 ==== 
 * signature: void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
 * body: 00403c00-00403c57
 * note: Library Function - Single Match  _memset  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _memset
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl _memset(void *_Dst,int _Val,size_t _Size)

{
  uint uVar1;
  uint uVar2;
  size_t sVar3;
  uint *puVar4;
  
  if (_Size == 0) {
    return _Dst;
  }
  uVar1 = _Val & 0xff;
  puVar4 = _Dst;
  if (3 < _Size) {
    uVar2 = -(int)_Dst & 3;
    sVar3 = _Size;
    if (uVar2 != 0) {
      sVar3 = _Size - uVar2;
      do {
        *(undefined1 *)puVar4 = (undefined1)_Val;
        puVar4 = (uint *)((int)puVar4 + 1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    uVar1 = uVar1 * 0x1010101;
    _Size = sVar3 & 3;
    uVar2 = sVar3 >> 2;
    if (uVar2 != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = uVar1;
        puVar4 = puVar4 + 1;
      }
      if (_Size == 0) {
        return _Dst;
      }
    }
  }
  do {
    *(char *)puVar4 = (char)uVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
    _Size = _Size - 1;
  } while (_Size != 0);
  return _Dst;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 00403c58 ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 00403c58-00403c5d
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x00403c58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}


