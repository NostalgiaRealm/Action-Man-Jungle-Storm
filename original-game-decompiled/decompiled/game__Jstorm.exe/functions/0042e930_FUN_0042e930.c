
/* ==== FUN_0042e930 @ 0042e930 ==== 
 * signature: undefined __fastcall FUN_0042e930(int param_1)
 * body: 0042e930-0042eb51
 */

void __fastcall FUN_0042e930(int param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char local_100 [256];
  
  pcVar1 = (char *)(param_1 + 0x92);
  _strncpy(local_100,pcVar1,0x100);
  pcVar7 = pcVar1;
  for (iVar4 = 0x40; iVar4 != 0; iVar4 = iVar4 + -1) {
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pcVar7 = pcVar7 + 4;
  }
  iVar4 = 0;
  cVar2 = local_100[0];
  while (cVar2 != '\0') {
    if (cVar2 == 'A') {
      if (pcVar1 != (char *)0x0) {
        *pcVar1 = local_100[iVar4];
      }
      iVar4 = 1;
      goto LAB_0042e97b;
    }
    iVar5 = iVar4 + 1;
    iVar4 = iVar4 + 1;
    cVar2 = local_100[iVar5];
  }
  iVar4 = 0;
LAB_0042e97b:
  iVar5 = 0;
  pcVar1 = (char *)(iVar4 + 0x92 + param_1);
  cVar2 = local_100[0];
  while (cVar2 != '\0') {
    if (cVar2 == 'C') {
      if (pcVar1 != (char *)0x0) {
        *pcVar1 = local_100[iVar5];
      }
      iVar5 = 1;
      goto LAB_0042e9c1;
    }
    iVar6 = iVar5 + 1;
    iVar5 = iVar5 + 1;
    cVar2 = local_100[iVar6];
  }
  iVar5 = 0;
LAB_0042e9c1:
  iVar6 = 0;
  pcVar1 = (char *)(iVar5 + iVar4 + 0x92 + param_1);
  cVar2 = local_100[0];
  while (cVar2 != '\0') {
    if (cVar2 == 'T') {
      if (pcVar1 != (char *)0x0) {
        *pcVar1 = local_100[iVar6];
      }
      iVar6 = 1;
      goto LAB_0042e9e2;
    }
    iVar3 = iVar6 + 1;
    iVar6 = iVar6 + 1;
    cVar2 = local_100[iVar3];
  }
  iVar6 = 0;
LAB_0042e9e2:
  iVar6 = iVar5 + iVar4 + iVar6;
  iVar4 = 0;
  pcVar1 = (char *)(iVar6 + 0x92 + param_1);
  cVar2 = local_100[0];
  while (cVar2 != '\0') {
    if (cVar2 == 'I') {
      if (pcVar1 != (char *)0x0) {
        *pcVar1 = local_100[iVar4];
      }
      iVar4 = 1;
      goto LAB_0042ea2f;
    }
    iVar5 = iVar4 + 1;
    iVar4 = iVar4 + 1;
    cVar2 = local_100[iVar5];
  }
  iVar4 = 0;
LAB_0042ea2f:
  iVar6 = iVar6 + iVar4;
  iVar4 = 0;
  pcVar1 = (char *)(iVar6 + 0x92 + param_1);
  cVar2 = local_100[0];
  while (cVar2 != '\0') {
    if (cVar2 == 'O') {
      if (pcVar1 != (char *)0x0) {
        *pcVar1 = local_100[iVar4];
      }
      iVar4 = 1;
      goto LAB_0042ea50;
    }
    iVar5 = iVar4 + 1;
    iVar4 = iVar4 + 1;
    cVar2 = local_100[iVar5];
  }
  iVar4 = 0;
LAB_0042ea50:
  iVar6 = iVar6 + iVar4;
  iVar4 = 0;
  pcVar1 = (char *)(iVar6 + 0x92 + param_1);
  cVar2 = local_100[0];
  while (cVar2 != '\0') {
    if (cVar2 == 'N') {
      if (pcVar1 != (char *)0x0) {
        *pcVar1 = local_100[iVar4];
      }
      iVar4 = 1;
      goto LAB_0042ea9d;
    }
    iVar5 = iVar4 + 1;
    iVar4 = iVar4 + 1;
    cVar2 = local_100[iVar5];
  }
  iVar4 = 0;
LAB_0042ea9d:
  iVar6 = iVar6 + iVar4;
  iVar4 = 0;
  pcVar1 = (char *)(iVar6 + 0x92 + param_1);
  cVar2 = local_100[0];
  while (cVar2 != '\0') {
    if (cVar2 == 'M') {
      if (pcVar1 != (char *)0x0) {
        *pcVar1 = local_100[iVar4];
      }
      iVar4 = 1;
      goto LAB_0042eabe;
    }
    iVar5 = iVar4 + 1;
    iVar4 = iVar4 + 1;
    cVar2 = local_100[iVar5];
  }
  iVar4 = 0;
LAB_0042eabe:
  iVar6 = iVar6 + iVar4;
  iVar4 = 0;
  pcVar1 = (char *)(iVar6 + 0x92 + param_1);
  cVar2 = local_100[0];
  while (cVar2 != '\0') {
    if (cVar2 == 'B') {
      if (pcVar1 != (char *)0x0) {
        *pcVar1 = local_100[iVar4];
      }
      iVar4 = 1;
      goto LAB_0042eb0b;
    }
    iVar5 = iVar4 + 1;
    iVar4 = iVar4 + 1;
    cVar2 = local_100[iVar5];
  }
  iVar4 = 0;
LAB_0042eb0b:
  iVar6 = iVar6 + iVar4;
  iVar4 = 0;
  pcVar1 = (char *)(iVar6 + 0x92 + param_1);
  do {
    if (local_100[0] == '\0') {
      iVar4 = 0;
LAB_0042eb2c:
      *(undefined1 *)(iVar4 + iVar6 + 0x92 + param_1) = 0;
      return;
    }
    if (local_100[0] == 'P') {
      if (pcVar1 != (char *)0x0) {
        *pcVar1 = local_100[iVar4];
      }
      iVar4 = 1;
      goto LAB_0042eb2c;
    }
    local_100[0] = local_100[iVar4 + 1];
    iVar4 = iVar4 + 1;
  } while( true );
}


