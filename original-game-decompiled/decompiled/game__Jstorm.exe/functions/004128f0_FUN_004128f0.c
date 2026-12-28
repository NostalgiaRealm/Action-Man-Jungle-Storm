
/* ==== FUN_004128f0 @ 004128f0 ==== 
 * signature: undefined __fastcall FUN_004128f0(int param_1)
 * body: 004128f0-004129fe
 */

void __fastcall FUN_004128f0(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  undefined1 local_510;
  undefined4 local_50f;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044a11e;
  local_c = ExceptionList;
  if (*(int *)(param_1 + 0x518) == 0) {
    local_510 = DAT_00452260;
    puVar2 = &local_50f;
    for (iVar3 = 0x140; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    *(undefined2 *)puVar2 = 0;
    *(undefined1 *)((int)puVar2 + 2) = 0;
    ExceptionList = &local_c;
    _strncpy(&local_510,(char *)(param_1 + 0xc),0x504);
    uVar4 = 0xffffffff;
    pcVar7 = (char *)(param_1 + 0xc);
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    (&stack0xfffffaeb)[~uVar4] = 0;
    uVar4 = 0xffffffff;
    pcVar7 = &DAT_004503a0;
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
    pcVar7 = &local_510;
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
    puVar2 = operator_new(0x48);
    local_4 = 0;
    if (puVar2 == (undefined4 *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_004164f0(puVar2);
    }
    local_4 = 0xffffffff;
    *(int *)(param_1 + 0x518) = iVar3;
    iVar6 = *(int *)(param_1 + 8);
    if (*(int *)(param_1 + 8) == 0) {
      iVar6 = DAT_00452258;
    }
    *(int *)(iVar3 + 8) = iVar6;
    FUN_004167d0(*(void **)(param_1 + 0x518),(uint *)&local_510);
  }
  ExceptionList = local_c;
  return;
}


