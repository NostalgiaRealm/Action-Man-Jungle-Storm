
/* ==== FUN_00404020 @ 00404020 ==== 
 * signature: undefined1 * __stdcall FUN_00404020(void)
 * body: 00404020-004041a1
 */

undefined1 * FUN_00404020(void)

{
  char cVar1;
  DWORD DVar2;
  UINT UVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  LPCSTR pCVar10;
  DWORD local_804;
  CHAR local_800;
  undefined4 local_7ff;
  CHAR local_400;
  undefined4 local_3ff;
  
  if (DAT_0045009c == '\0') {
    return (undefined1 *)0x0;
  }
  local_400 = DAT_00452260;
  local_800 = DAT_00452260;
  puVar9 = &local_3ff;
  for (iVar6 = 0xff; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  *(undefined2 *)puVar9 = 0;
  *(undefined1 *)((int)puVar9 + 2) = 0;
  iVar6 = 0;
  puVar9 = &local_7ff;
  for (iVar7 = 0xff; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  *(undefined2 *)puVar9 = 0;
  *(undefined1 *)((int)puVar9 + 2) = 0;
  local_804 = 0;
  DVar2 = GetLogicalDriveStringsA(0x400,&local_800);
  DAT_00451d18 = '\0';
  if (0 < (int)DVar2) {
    do {
      UVar3 = GetDriveTypeA(&local_800 + iVar6);
      if (UVar3 == 5) {
        _strncpy(&DAT_00451d18,&local_800 + iVar6,0x504);
        break;
      }
      uVar8 = 0xffffffff;
      pCVar10 = &local_800 + iVar6;
      do {
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        cVar1 = *pCVar10;
        pCVar10 = pCVar10 + 1;
      } while (cVar1 != '\0');
      iVar6 = iVar6 + ~uVar8;
    } while (iVar6 < (int)DVar2);
    if (DAT_00451d18 != '\0') {
      do {
        local_400 = '\0';
        GetVolumeInformationA
                  (&DAT_00451d18,&local_400,0x400,(LPDWORD)0x0,(LPDWORD)0x0,&local_804,(LPSTR)0x0,0)
        ;
        iVar6 = __strcmpi(&local_400,s_JStorm01_0045012c);
        if (iVar6 == 0) {
          return &DAT_00451d18;
        }
        pcVar4 = (LPCSTR)0x0;
        if (DAT_00452250 == (void *)0x0) {
LAB_00404161:
          pcVar5 = s_Insert_the__Jungle_Storm__CD_Rom_004500f4;
        }
        else {
          pcVar5 = (char *)FUN_004327d0(DAT_00452250,s_GMsgInCD_00450120);
          pcVar4 = (char *)FUN_004327d0(DAT_00452250,s_AppName_00450118);
          if (pcVar5 == (LPCSTR)0x0) goto LAB_00404161;
        }
        if (pcVar4 == (LPCSTR)0x0) {
          pcVar4 = s_Jungle_Storm_004500e4;
        }
        iVar6 = FUN_004215d0(DAT_004525e4,pcVar5,pcVar4,1);
        if (iVar6 == 2) {
          return (undefined1 *)0x0;
        }
      } while( true );
    }
  }
  return (undefined1 *)0x0;
}


