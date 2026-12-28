
/* ==== FUN_00418050 @ 00418050 ==== 
 * signature: undefined1 __thiscall FUN_00418050(void * this, char * param_1)
 * body: 00418050-00418145
 */

undefined1 __thiscall FUN_00418050(void *this,char *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  char *pcVar6;
  uint *puVar7;
  uint *puVar8;
  char *pcVar9;
  int *local_520 [4];
  uint local_510 [321];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044a2bb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  _strncpy((char *)local_510,param_1,0x504);
  uVar2 = 0xffffffff;
  pcVar6 = &DAT_00450a6c;
  do {
    pcVar9 = pcVar6;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar9 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar9;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar3 = -1;
  puVar7 = local_510;
  do {
    puVar8 = puVar7;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    puVar8 = (uint *)((int)puVar7 + 1);
    uVar4 = *puVar7;
    puVar7 = puVar8;
  } while ((char)uVar4 != '\0');
  pcVar6 = pcVar9 + -uVar2;
  pcVar9 = (char *)((int)puVar8 + -1);
  for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar9 = pcVar9 + 4;
  }
  uVar5 = 1;
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar9 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar9 = pcVar9 + 1;
  }
  FUN_0043ef60(local_520);
  local_4 = 0;
  iVar3 = *(int *)((int)this + 8);
  if (*(int *)((int)this + 8) == 0) {
    iVar3 = DAT_00452258;
  }
  FUN_0043ef70(local_520,local_510,*(int *)(iVar3 + 0xb24),1,0,0);
  if (local_520[0] != (int *)0x0) {
    cVar1 = FUN_00418150(this,local_520[0]);
    if (cVar1 != '\0') goto LAB_0041810c;
  }
  uVar5 = 0;
LAB_0041810c:
  FUN_0043f150((int *)local_520);
  local_4 = 0xffffffff;
  FUN_0043f150((int *)local_520);
  ExceptionList = local_c;
  return uVar5;
}


