
/* ==== FUN_004331f0 @ 004331f0 ==== 
 * signature: undefined __stdcall FUN_004331f0(void)
 * body: 004331f0-004332cf
 */

void FUN_004331f0(void)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  char *in_stack_000015e4;
  short in_stack_000015e8;
  char *in_stack_000015ec;
  
  FUN_00440ad0();
  _strncpy(&stack0x00000000,in_stack_000015e4,0x15e0);
  pcVar4 = in_stack_000015e4;
  while (in_stack_000015e8 != 0) {
    if ((*pcVar4 == ' ') || (*pcVar4 == '\t')) {
      for (; (*pcVar4 == ' ' || (*pcVar4 == '\t')); pcVar4 = pcVar4 + 1) {
      }
      in_stack_000015e8 = in_stack_000015e8 + -1;
    }
    else {
      pcVar4 = pcVar4 + 1;
    }
  }
  uVar2 = 0;
  cVar1 = *pcVar4;
  while (((cVar1 != ' ' && (cVar1 != '\t')) && (cVar1 != '\0'))) {
    uVar2 = uVar2 + 1;
    cVar1 = pcVar4[uVar2 & 0xffff];
  }
  if ((pcVar4[uVar2 & 0xffff] == ' ') || (pcVar4[uVar2 & 0xffff] == '\t')) {
    pcVar4[uVar2 & 0xffff] = '\0';
  }
  uVar2 = 0xffffffff;
  do {
    pcVar5 = pcVar4;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar5 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar5;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar5 + -uVar2;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)in_stack_000015ec = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    in_stack_000015ec = in_stack_000015ec + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *in_stack_000015ec = *pcVar4;
    pcVar4 = pcVar4 + 1;
    in_stack_000015ec = in_stack_000015ec + 1;
  }
  uVar2 = 0xffffffff;
  pcVar4 = (char *)register0x00000010;
  do {
    pcVar5 = pcVar4;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar5 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar5;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar5 + -uVar2;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)in_stack_000015e4 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    in_stack_000015e4 = in_stack_000015e4 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *in_stack_000015e4 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    in_stack_000015e4 = in_stack_000015e4 + 1;
  }
  return;
}


