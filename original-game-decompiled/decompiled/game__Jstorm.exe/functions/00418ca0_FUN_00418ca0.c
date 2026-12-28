
/* ==== FUN_00418ca0 @ 00418ca0 ==== 
 * signature: undefined __fastcall FUN_00418ca0(int param_1)
 * body: 00418ca0-00418d9f
 */

void __fastcall FUN_00418ca0(int param_1)

{
  char *_Dest;
  int *piVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *_Source;
  char *pcVar6;
  
  iVar5 = *(int *)(param_1 + 0x10);
  if ((iVar5 < 0) || (0x15 < iVar5)) {
    *(undefined1 *)(param_1 + 4) = 0;
    return;
  }
  _Source = (char *)(*(int *)(DAT_00451d10 + 0x1c8) + 0x92);
  _Dest = (char *)(param_1 + 0x108 + iVar5 * 0x14);
  uVar3 = 0xffffffff;
  pcVar6 = _Source;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  uVar4 = 0xffffffff;
  pcVar6 = _Dest;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  if (~uVar4 - 1 <= ~uVar3 - 1) {
    _strncpy(_Dest,_Source,0x14);
  }
  iVar5 = *(int *)(DAT_00451d10 + 0x1c8);
  piVar1 = (int *)(param_1 + 0x2c0 + *(int *)(param_1 + 0x10) * 4);
  if (*piVar1 < (int)((((*(int *)(iVar5 + 0x4c) - (uint)(*(char *)(iVar5 + 0x3c) != '\0')) -
                       *(int *)(iVar5 + 0x38)) - *(int *)(iVar5 + 0x34)) + *(int *)(iVar5 + 0x48)))
  {
    *piVar1 = (((*(int *)(iVar5 + 0x4c) - (uint)(*(char *)(iVar5 + 0x3c) != '\0')) -
               *(int *)(iVar5 + 0x38)) - *(int *)(iVar5 + 0x34)) + *(int *)(iVar5 + 0x48);
  }
  iVar5 = (int)*(char *)(*(int *)(DAT_00451d10 + 0x1c8) + 0x90);
  if (*(int *)(param_1 + 0x318 + *(int *)(param_1 + 0x10) * 4) < iVar5) {
    *(int *)(param_1 + 0x318 + *(int *)(param_1 + 0x10) * 4) = iVar5;
  }
  iVar5 = *(int *)(param_1 + 0x14) + 1;
  *(int *)(param_1 + 0x14) = iVar5;
  if (0x15 < iVar5) {
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}


