
/* ==== FUN_004467ce @ 004467ce ==== 
 * signature: int __fastcall FUN_004467ce(int param_1)
 * body: 004467ce-004467cf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_004467ce(int param_1)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  char *pcVar4;
  undefined4 in_EAX;
  char *pcVar5;
  BOOL BVar6;
  uint uVar7;
  int unaff_EBX;
  int unaff_EBP;
  int iVar8;
  DWORD DVar9;
  bool in_CF;
  char in_ZF;
  
  uVar7 = param_1 - 1;
  if (uVar7 == 0 || in_ZF != '\0') {
    iVar8 = CONCAT31((int3)((uint)in_EAX >> 8),
                     (char)in_EAX + (char)(uVar7 >> 8) + (char)((uint)unaff_EBX >> 8));
    pcVar5 = (char *)(iVar8 + unaff_EBP * 2);
    *pcVar5 = *pcVar5 + (char)uVar7;
    *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + (char)uVar7;
    return iVar8;
  }
  if (in_CF) {
    piVar1 = &DAT_00455800 + ((int)uVar7 >> 5);
    iVar8 = (uVar7 & 0x1f) * 8;
    bVar2 = *(byte *)(*piVar1 + 4 + iVar8);
    if ((bVar2 & 1) != 0) {
      *(undefined4 *)(unaff_EBP + -8) = 0;
      *(undefined4 *)(unaff_EBP + -0x10) = 0;
      if (*(int *)(unaff_EBP + 0x10) == 0) {
        return 0;
      }
      if ((bVar2 & 0x20) != 0) {
        FUN_004469d2(uVar7,0,2);
      }
      if ((*(byte *)((undefined4 *)(*piVar1 + iVar8) + 1) & 0x80) == 0) {
        BVar6 = WriteFile(*(HANDLE *)(*piVar1 + iVar8),*(LPCVOID *)(unaff_EBP + 0xc),
                          *(DWORD *)(unaff_EBP + 0x10),(LPDWORD)(unaff_EBP + -0xc),(LPOVERLAPPED)0x0
                         );
        if (BVar6 == 0) {
          DVar9 = GetLastError();
          *(DWORD *)(unaff_EBP + 8) = DVar9;
        }
        else {
          *(undefined4 *)(unaff_EBP + 8) = 0;
          *(undefined4 *)(unaff_EBP + -8) = *(undefined4 *)(unaff_EBP + -0xc);
        }
LAB_0044691e:
        if (*(int *)(unaff_EBP + -8) != 0) {
          return *(int *)(unaff_EBP + -8) - *(int *)(unaff_EBP + -0x10);
        }
        if (*(int *)(unaff_EBP + 8) != 0) {
          if (*(int *)(unaff_EBP + 8) == 5) {
            _DAT_004545a4 = 9;
            DAT_004545a8 = 5;
            return -1;
          }
          FUN_00446fa8(*(uint *)(unaff_EBP + 8));
          return -1;
        }
      }
      else {
        *(undefined4 *)(unaff_EBP + -4) = *(undefined4 *)(unaff_EBP + 0xc);
        *(undefined4 *)(unaff_EBP + 8) = 0;
        if (*(int *)(unaff_EBP + 0x10) != 0) {
          do {
            pcVar5 = (char *)(unaff_EBP + -0x414);
            do {
              if (*(uint *)(unaff_EBP + 0x10) <=
                  (uint)(*(int *)(unaff_EBP + -4) - *(int *)(unaff_EBP + 0xc))) break;
              pcVar4 = *(char **)(unaff_EBP + -4);
              *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 1;
              cVar3 = *pcVar4;
              if (cVar3 == '\n') {
                *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 1;
                *pcVar5 = '\r';
                pcVar5 = pcVar5 + 1;
              }
              *pcVar5 = cVar3;
              pcVar5 = pcVar5 + 1;
            } while ((int)pcVar5 - (unaff_EBP + -0x414) < 0x400);
            DVar9 = (int)pcVar5 - (unaff_EBP + -0x414);
            BVar6 = WriteFile(*(HANDLE *)(*piVar1 + iVar8),(LPCVOID)(unaff_EBP + -0x414),DVar9,
                              (LPDWORD)(unaff_EBP + -0xc),(LPOVERLAPPED)0x0);
            if (BVar6 == 0) {
              DVar9 = GetLastError();
              *(DWORD *)(unaff_EBP + 8) = DVar9;
              goto LAB_0044691e;
            }
            *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -8) + *(int *)(unaff_EBP + -0xc);
            if ((*(int *)(unaff_EBP + -0xc) < (int)DVar9) ||
               (*(uint *)(unaff_EBP + 0x10) <=
                (uint)(*(int *)(unaff_EBP + -4) - *(int *)(unaff_EBP + 0xc)))) goto LAB_0044691e;
          } while( true );
        }
      }
      if (((*(byte *)(*piVar1 + 4 + iVar8) & 0x40) != 0) && (**(char **)(unaff_EBP + 0xc) == '\x1a')
         ) {
        return 0;
      }
      _DAT_004545a4 = 0x1c;
      DAT_004545a8 = 0;
      return -1;
    }
  }
  DAT_004545a8 = 0;
  _DAT_004545a4 = 9;
  return -1;
}


