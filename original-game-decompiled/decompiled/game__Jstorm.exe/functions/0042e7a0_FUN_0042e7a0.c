
/* ==== FUN_0042e7a0 @ 0042e7a0 ==== 
 * signature: undefined __thiscall FUN_0042e7a0(void * this, char param_1)
 * body: 0042e7a0-0042e909
 */

void __thiscall FUN_0042e7a0(void *this,char param_1)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  void *this_00;
  char *pcVar6;
  
  pcVar2 = (char *)((int)this + 0x92);
  uVar5 = 0xffffffff;
  pcVar6 = pcVar2;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar4 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar4 != '\0');
  this_00 = (void *)(~uVar5 - 1);
  uVar5 = FUN_00440b27(this_00,(int)param_1);
  cVar4 = (char)uVar5;
joined_r0x0042e7d0:
  if ((int)cVar4 - 0x41U < 0x14) {
    switch((int)cVar4 - 0x41U) {
    case 0x41:
    case 0x42:
    case 0x43:
    case 0x49:
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x54:
                    /* WARNING: This code block may not be properly labeled as switch case */
      *(char *)((int)this_00 + 0x92 + (int)this) = (char)uVar5;
      *(undefined1 *)((int)this_00 + 0x93 + (int)this) = 0;
      FUN_0042e930((int)this);
      break;
    case 0x51:
                    /* WARNING: This code block may not be properly labeled as switch case */
      cVar4 = *pcVar2;
      pcVar6 = pcVar2;
      while (cVar4 != '\0') {
        if (cVar4 == 'A') {
          cVar4 = *pcVar2;
          pcVar6 = pcVar2;
          goto joined_r0x0042e804;
        }
        pcVar1 = pcVar6 + 1;
        pcVar6 = pcVar6 + 1;
        cVar4 = *pcVar1;
      }
      cVar4 = 'A';
      goto LAB_0042e8c4;
    }
  }
                    /* WARNING: This code block may not be properly labeled as switch case */
  return;
joined_r0x0042e804:
  if (cVar4 == '\0') goto LAB_0042e814;
  if (cVar4 == 'C') {
    cVar4 = *pcVar2;
    pcVar6 = pcVar2;
    goto joined_r0x0042e81f;
  }
  cVar4 = pcVar6[1];
  pcVar6 = pcVar6 + 1;
  goto joined_r0x0042e804;
LAB_0042e814:
  cVar4 = 'C';
  goto LAB_0042e8c4;
joined_r0x0042e81f:
  if (cVar4 == '\0') goto LAB_0042e82f;
  if (cVar4 == 'T') {
    cVar4 = *pcVar2;
    pcVar6 = pcVar2;
    goto joined_r0x0042e83a;
  }
  cVar4 = pcVar6[1];
  pcVar6 = pcVar6 + 1;
  goto joined_r0x0042e81f;
LAB_0042e82f:
  cVar4 = 'T';
  goto LAB_0042e8c4;
joined_r0x0042e83a:
  if (cVar4 == '\0') goto LAB_0042e84a;
  if (cVar4 == 'I') {
    cVar4 = *pcVar2;
    pcVar6 = pcVar2;
    goto joined_r0x0042e852;
  }
  cVar4 = pcVar6[1];
  pcVar6 = pcVar6 + 1;
  goto joined_r0x0042e83a;
LAB_0042e84a:
  cVar4 = 'I';
  goto LAB_0042e8c4;
joined_r0x0042e852:
  if (cVar4 == '\0') goto LAB_0042e862;
  if (cVar4 == 'O') {
    cVar4 = *pcVar2;
    pcVar6 = pcVar2;
    goto joined_r0x0042e86a;
  }
  cVar4 = pcVar6[1];
  pcVar6 = pcVar6 + 1;
  goto joined_r0x0042e852;
LAB_0042e862:
  cVar4 = 'O';
  goto LAB_0042e8c4;
joined_r0x0042e86a:
  if (cVar4 == '\0') goto LAB_0042e87a;
  if (cVar4 == 'N') {
    cVar4 = *pcVar2;
    pcVar6 = pcVar2;
    goto joined_r0x0042e882;
  }
  cVar4 = pcVar6[1];
  pcVar6 = pcVar6 + 1;
  goto joined_r0x0042e86a;
LAB_0042e87a:
  cVar4 = 'N';
  goto LAB_0042e8c4;
joined_r0x0042e882:
  if (cVar4 == '\0') goto LAB_0042e892;
  if (cVar4 == 'M') {
    cVar4 = *pcVar2;
    pcVar6 = pcVar2;
    goto joined_r0x0042e89a;
  }
  cVar4 = pcVar6[1];
  pcVar6 = pcVar6 + 1;
  goto joined_r0x0042e882;
LAB_0042e892:
  cVar4 = 'M';
LAB_0042e8c4:
  uVar5 = 0xffffffff;
  pcVar6 = pcVar2;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar3 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar3 != '\0');
  this_00 = (void *)(~uVar5 - 1);
  uVar5 = FUN_00440b27(this_00,(int)cVar4);
  cVar4 = (char)uVar5;
  goto joined_r0x0042e7d0;
joined_r0x0042e89a:
  if (cVar4 == '\0') {
    cVar4 = 'B';
  }
  else {
    if (cVar4 != 'B') goto code_r0x0042e8a2;
    cVar4 = *pcVar2;
    pcVar6 = pcVar2;
    while (cVar4 != '\0') {
      if (cVar4 == 'P') {
        return;
      }
      pcVar1 = pcVar6 + 1;
      pcVar6 = pcVar6 + 1;
      cVar4 = *pcVar1;
    }
    cVar4 = 'P';
  }
  goto LAB_0042e8c4;
code_r0x0042e8a2:
  cVar4 = pcVar6[1];
  pcVar6 = pcVar6 + 1;
  goto joined_r0x0042e89a;
}


