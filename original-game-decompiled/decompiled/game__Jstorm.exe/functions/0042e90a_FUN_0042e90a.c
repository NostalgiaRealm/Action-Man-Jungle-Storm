
/* ==== FUN_0042e90a @ 0042e90a ==== 
 * signature: undefined __fastcall FUN_0042e90a(undefined4 param_1, undefined2 param_2)
 * body: 0042e90a-0042e90b
 */

void __fastcall FUN_0042e90a(undefined4 param_1,undefined2 param_2)

{
  undefined1 in_AL;
  char cVar1;
  char *pcVar2;
  undefined3 uVar3;
  char *extraout_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int unaff_EBP;
  undefined8 uVar8;
  char unaff_retaddr;
  
  out(param_2,in_AL);
  uVar8 = func_0xe827e954();
  pcVar2 = (char *)uVar8;
  cVar1 = (char)uVar8;
  extraout_ECX[unaff_EBP * 8] = extraout_ECX[unaff_EBP * 8] + cVar1;
  pcVar7 = (char *)((int)((ulonglong)uVar8 >> 0x20) + 2);
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  uVar3 = (undefined3)((ulonglong)uVar8 >> 8);
  cVar1 = cVar1 + *pcVar7 + *pcVar7;
  cVar1 = cVar1 + *(char *)CONCAT31(uVar3,cVar1) + *pcVar7;
  cVar1 = cVar1 + *(char *)CONCAT31(uVar3,cVar1);
  *(char *)CONCAT31(uVar3,cVar1) = *(char *)CONCAT31(uVar3,cVar1) + cVar1;
  *extraout_ECX = *extraout_ECX + cVar1;
  pcVar2 = (char *)(CONCAT31(uVar3,cVar1 + *pcVar7) + -0x7e6f6f70);
  *pcVar2 = *pcVar2 + (char)pcVar7;
  cVar1 = in((short)pcVar7);
  *extraout_ECX = *extraout_ECX + cVar1;
  *(char *)CONCAT31(uVar3,cVar1) = *(char *)CONCAT31(uVar3,cVar1) + cVar1;
  pcVar2 = extraout_ECX + 0x92;
  _strncpy(&stack0x00000000,pcVar2,0x100);
  pcVar7 = pcVar2;
  for (iVar4 = 0x40; iVar4 != 0; iVar4 = iVar4 + -1) {
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pcVar7 = pcVar7 + 4;
  }
  iVar4 = 0;
  cVar1 = unaff_retaddr;
  while (cVar1 != '\0') {
    if (cVar1 == 'A') {
      if (pcVar2 != (char *)0x0) {
        *pcVar2 = (&stack0x00000000)[iVar4];
      }
      iVar4 = 1;
      goto LAB_0042e97b;
    }
    pcVar7 = &stack0x00000001 + iVar4;
    iVar4 = iVar4 + 1;
    cVar1 = *pcVar7;
  }
  iVar4 = 0;
LAB_0042e97b:
  iVar5 = 0;
  cVar1 = unaff_retaddr;
  while (cVar1 != '\0') {
    if (cVar1 == 'C') {
      if (extraout_ECX + iVar4 + 0x92 != (char *)0x0) {
        extraout_ECX[iVar4 + 0x92] = (&stack0x00000000)[iVar5];
      }
      iVar5 = 1;
      goto LAB_0042e9c1;
    }
    pcVar2 = &stack0x00000001 + iVar5;
    iVar5 = iVar5 + 1;
    cVar1 = *pcVar2;
  }
  iVar5 = 0;
LAB_0042e9c1:
  iVar6 = 0;
  cVar1 = unaff_retaddr;
  while (cVar1 != '\0') {
    if (cVar1 == 'T') {
      if (extraout_ECX + iVar5 + iVar4 + 0x92 != (char *)0x0) {
        extraout_ECX[iVar5 + iVar4 + 0x92] = (&stack0x00000000)[iVar6];
      }
      iVar6 = 1;
      goto LAB_0042e9e2;
    }
    pcVar2 = &stack0x00000001 + iVar6;
    iVar6 = iVar6 + 1;
    cVar1 = *pcVar2;
  }
  iVar6 = 0;
LAB_0042e9e2:
  iVar6 = iVar5 + iVar4 + iVar6;
  iVar4 = 0;
  cVar1 = unaff_retaddr;
  while (cVar1 != '\0') {
    if (cVar1 == 'I') {
      if (extraout_ECX + iVar6 + 0x92 != (char *)0x0) {
        extraout_ECX[iVar6 + 0x92] = (&stack0x00000000)[iVar4];
      }
      iVar4 = 1;
      goto LAB_0042ea2f;
    }
    pcVar2 = &stack0x00000001 + iVar4;
    iVar4 = iVar4 + 1;
    cVar1 = *pcVar2;
  }
  iVar4 = 0;
LAB_0042ea2f:
  iVar6 = iVar6 + iVar4;
  iVar4 = 0;
  cVar1 = unaff_retaddr;
  while (cVar1 != '\0') {
    if (cVar1 == 'O') {
      if (extraout_ECX + iVar6 + 0x92 != (char *)0x0) {
        extraout_ECX[iVar6 + 0x92] = (&stack0x00000000)[iVar4];
      }
      iVar4 = 1;
      goto LAB_0042ea50;
    }
    pcVar2 = &stack0x00000001 + iVar4;
    iVar4 = iVar4 + 1;
    cVar1 = *pcVar2;
  }
  iVar4 = 0;
LAB_0042ea50:
  iVar6 = iVar6 + iVar4;
  iVar4 = 0;
  cVar1 = unaff_retaddr;
  while (cVar1 != '\0') {
    if (cVar1 == 'N') {
      if (extraout_ECX + iVar6 + 0x92 != (char *)0x0) {
        extraout_ECX[iVar6 + 0x92] = (&stack0x00000000)[iVar4];
      }
      iVar4 = 1;
      goto LAB_0042ea9d;
    }
    pcVar2 = &stack0x00000001 + iVar4;
    iVar4 = iVar4 + 1;
    cVar1 = *pcVar2;
  }
  iVar4 = 0;
LAB_0042ea9d:
  iVar6 = iVar6 + iVar4;
  iVar4 = 0;
  cVar1 = unaff_retaddr;
  while (cVar1 != '\0') {
    if (cVar1 == 'M') {
      if (extraout_ECX + iVar6 + 0x92 != (char *)0x0) {
        extraout_ECX[iVar6 + 0x92] = (&stack0x00000000)[iVar4];
      }
      iVar4 = 1;
      goto LAB_0042eabe;
    }
    pcVar2 = &stack0x00000001 + iVar4;
    iVar4 = iVar4 + 1;
    cVar1 = *pcVar2;
  }
  iVar4 = 0;
LAB_0042eabe:
  iVar6 = iVar6 + iVar4;
  iVar4 = 0;
  cVar1 = unaff_retaddr;
  while (cVar1 != '\0') {
    if (cVar1 == 'B') {
      if (extraout_ECX + iVar6 + 0x92 != (char *)0x0) {
        extraout_ECX[iVar6 + 0x92] = (&stack0x00000000)[iVar4];
      }
      iVar4 = 1;
      goto LAB_0042eb0b;
    }
    pcVar2 = &stack0x00000001 + iVar4;
    iVar4 = iVar4 + 1;
    cVar1 = *pcVar2;
  }
  iVar4 = 0;
LAB_0042eb0b:
  iVar6 = iVar6 + iVar4;
  iVar4 = 0;
  do {
    if (unaff_retaddr == '\0') {
      iVar4 = 0;
LAB_0042eb2c:
      extraout_ECX[iVar4 + iVar6 + 0x92] = '\0';
      return;
    }
    if (unaff_retaddr == 'P') {
      if (extraout_ECX + iVar6 + 0x92 != (char *)0x0) {
        extraout_ECX[iVar6 + 0x92] = (&stack0x00000000)[iVar4];
      }
      iVar4 = 1;
      goto LAB_0042eb2c;
    }
    unaff_retaddr = (&stack0x00000001)[iVar4];
    iVar4 = iVar4 + 1;
  } while( true );
}


