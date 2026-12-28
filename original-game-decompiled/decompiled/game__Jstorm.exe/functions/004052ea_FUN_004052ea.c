
/* ==== FUN_004052ea @ 004052ea ==== 
 * signature: undefined __stdcall FUN_004052ea(void)
 * body: 004052ea-004053df
 */

void FUN_004052ea(void)

{
  char cVar1;
  HINSTANCE hInstance;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *unaff_EBX;
  int unaff_EBP;
  int *unaff_ESI;
  undefined4 *puVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  
  hInstance = (HINSTANCE)unaff_ESI[3];
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  UnregisterClassA(s_JStorm_00450048,hInstance);
  *(undefined1 *)((int)unaff_ESI + 0x25) = 1;
  (**(code **)(*unaff_ESI + 0xd0))();
  *(undefined1 *)(unaff_EBP + -0x518) = DAT_00452260;
  puVar5 = (undefined4 *)(unaff_EBP + -0x517);
  for (iVar2 = 0x140; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)puVar5 = 0;
  *(undefined1 *)((int)puVar5 + 2) = 0;
  if ((char)unaff_ESI[0x57] == (char)unaff_EBX) goto LAB_004053cf;
  if (DAT_0045009c == (char)unaff_EBX) {
    FUN_0043f2b0(DAT_00451d14,s_Directories_0045019c,s_GameData_004501a8,&DAT_00452260,
                 (LPSTR)(unaff_EBP + -0x518),0x504);
    pcVar6 = s__Font_ST_______ttf_00450188;
LAB_0040539d:
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar6;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar2 = -1;
    pcVar6 = (char *)(unaff_EBP + -0x518);
    do {
      pcVar7 = pcVar6;
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      pcVar7 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar7;
    } while (cVar1 != '\0');
    pcVar6 = pcVar8 + -uVar3;
    pcVar8 = pcVar7 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar8 = pcVar8 + 1;
    }
  }
  else {
    pcVar6 = (char *)(**(code **)(*unaff_ESI + 8))();
    if (pcVar6 != unaff_EBX) {
      _strncpy((char *)(unaff_EBP + -0x518),pcVar6,0x504);
      pcVar6 = s_GameData_Font_ST_______ttf_0045016c;
      goto LAB_0040539d;
    }
  }
  RemoveFontResourceA((LPCSTR)(unaff_EBP + -0x518));
LAB_004053cf:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


