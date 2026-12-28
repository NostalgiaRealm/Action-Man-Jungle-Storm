
/* ==== FUN_004052e5 @ 004052e5 ==== 
 * signature: undefined __stdcall FUN_004052e5(void)
 * body: 004052e5-004052e9
 */

void FUN_004052e5(void)

{
  char cVar1;
  int *piVar2;
  HINSTANCE hInstance;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int unaff_EBP;
  undefined4 *puVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  
  piVar2 = *(int **)(unaff_EBP + -0x14);
  hInstance = (HINSTANCE)piVar2[3];
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  UnregisterClassA(s_JStorm_00450048,hInstance);
  *(undefined1 *)((int)piVar2 + 0x25) = 1;
  (**(code **)(*piVar2 + 0xd0))();
  *(undefined1 *)(unaff_EBP + -0x518) = DAT_00452260;
  puVar6 = (undefined4 *)(unaff_EBP + -0x517);
  for (iVar3 = 0x140; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  *(undefined2 *)puVar6 = 0;
  *(undefined1 *)((int)puVar6 + 2) = 0;
  if ((char)piVar2[0x57] == '\0') goto LAB_004053cf;
  if (DAT_0045009c == '\0') {
    FUN_0043f2b0(DAT_00451d14,s_Directories_0045019c,s_GameData_004501a8,&DAT_00452260,
                 (LPSTR)(unaff_EBP + -0x518),0x504);
    pcVar7 = s__Font_ST_______ttf_00450188;
LAB_0040539d:
    uVar4 = 0xffffffff;
    do {
      pcVar9 = pcVar7;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar9 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar9;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    iVar3 = -1;
    pcVar7 = (char *)(unaff_EBP + -0x518);
    do {
      pcVar8 = pcVar7;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar8 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar8;
    } while (cVar1 != '\0');
    pcVar7 = pcVar9 + -uVar4;
    pcVar9 = pcVar8 + -1;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar9 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar9 = pcVar9 + 1;
    }
  }
  else {
    pcVar7 = (char *)(**(code **)(*piVar2 + 8))();
    if (pcVar7 != (char *)0x0) {
      _strncpy((char *)(unaff_EBP + -0x518),pcVar7,0x504);
      pcVar7 = s_GameData_Font_ST_______ttf_0045016c;
      goto LAB_0040539d;
    }
  }
  RemoveFontResourceA((LPCSTR)(unaff_EBP + -0x518));
LAB_004053cf:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


