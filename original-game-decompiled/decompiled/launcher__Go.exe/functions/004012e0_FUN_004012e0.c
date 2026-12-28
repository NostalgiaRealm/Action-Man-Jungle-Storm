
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


