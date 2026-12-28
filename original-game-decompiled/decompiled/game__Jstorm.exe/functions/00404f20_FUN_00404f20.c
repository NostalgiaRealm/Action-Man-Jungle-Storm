
/* ==== FUN_00404f20 @ 00404f20 ==== 
 * signature: undefined4 * __stdcall FUN_00404f20(void)
 * body: 00404f20-00405194
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_00404f20(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *extraout_ECX;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  void *in_stack_0000190c;
  char in_stack_0000191c;
  char *in_stack_00001920;
  char in_stack_00001924;
  int *local_c;
  undefined1 local_8 [3];
  undefined1 uStack_5;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  _local_8 = FUN_00449ddc;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00440ad0();
  _local_8 = (code *)CONCAT31(stack0xfffffff9,DAT_00452260);
  puVar4 = (undefined4 *)(local_8 + 1);
  for (iVar5 = 0x140; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  *(undefined1 *)((int)puVar4 + 2) = 0;
  local_c = extraout_ECX;
  FUN_0043f2b0(DAT_00451d14,s_Directories_0045019c,s_GameData_004501a8,&DAT_00452260,local_8,0x504);
  puVar4 = (undefined4 *)&stack0x00001409;
  for (iVar5 = 0x140; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  *(undefined1 *)((int)puVar4 + 2) = 0;
  FUN_0043f2b0(DAT_00451d14,s_Directories_0045019c,&DAT_004501dc,&DAT_00452260,&stack0x00001408,
               0x504);
  puVar4 = (undefined4 *)&stack0x00000f06;
  for (iVar5 = 0x140; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  uVar6 = 0xffffffff;
  pcVar8 = in_stack_00001920;
  do {
    pcVar10 = pcVar8;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar10 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar10;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  iVar5 = -1;
  pcVar8 = &stack0x00000f04;
  do {
    pcVar9 = pcVar8;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar9 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar1 != '\0');
  pcVar8 = pcVar10 + -uVar6;
  pcVar10 = pcVar9 + -1;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar10 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar10 = pcVar10 + 1;
  }
  puVar4 = (undefined4 *)&stack0x00000a02;
  for (iVar5 = 0x140; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  wsprintfA(&stack0x00000a00,&DAT_004501d4);
  puVar4 = (undefined4 *)&stack0x000004fe;
  for (iVar5 = 0x140; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  wsprintfA(&stack0x000004fc,&DAT_004501d4);
  uVar2 = FUN_0043f290(DAT_00451d14,s_PERFORMANCE_004501bc,s_Tolerance_004501c8,2);
  iVar5 = FUN_0043f290(DAT_00451d14,s_PERFORMANCE_004501bc,s_Expiry_004501b4,0x2d);
  if (DAT_00452241 != '\0') {
    iVar5 = iVar5 * 2;
  }
  if (((DAT_0045009c == '\0') || (in_stack_0000191c == '\0')) ||
     (iVar3 = (**(code **)(*local_c + 8))(), iVar3 != 0)) {
    if (in_stack_00001924 == '\0') {
      local_c = operator_new(0xb28);
      if (local_c != (int *)0x0) {
        puVar4 = FUN_00407600(local_c,in_stack_0000191c,local_8,&stack0x00000f04,in_stack_00001920,
                              '\0','\0','\0',uVar2,iVar5);
        ExceptionList = in_stack_0000190c;
        return puVar4;
      }
    }
    else {
      local_c = operator_new(0xb28);
      if (local_c != (int *)0x0) {
        puVar4 = FUN_00407600(local_c,in_stack_0000191c,local_8,&stack0x00000a00,&stack0x000004fc,
                              '\0','\0','\0',uVar2,iVar5);
        ExceptionList = in_stack_0000190c;
        return puVar4;
      }
    }
  }
  ExceptionList = in_stack_0000190c;
  return (undefined4 *)0x0;
}


