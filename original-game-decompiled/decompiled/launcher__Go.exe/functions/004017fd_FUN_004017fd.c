
/* ==== FUN_004017fd @ 004017fd ==== 
 * signature: undefined __stdcall FUN_004017fd(void)
 * body: 004017fd-004018b5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004017fd(void)

{
  char cVar1;
  size_t sVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  uint *puVar6;
  
  if (DAT_004059e8 == 0) {
    FUN_0040257e();
  }
  iVar5 = 0;
  for (puVar6 = DAT_004054e0; (char)*puVar6 != '\0'; puVar6 = (uint *)((int)puVar6 + sVar2 + 1)) {
    if ((char)*puVar6 != '=') {
      iVar5 = iVar5 + 1;
    }
    sVar2 = _strlen((char *)puVar6);
  }
  puVar3 = _malloc(iVar5 * 4 + 4);
  _DAT_00405514 = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    FUN_004014d6(9);
  }
  cVar1 = (char)*DAT_004054e0;
  puVar6 = DAT_004054e0;
  while (cVar1 != '\0') {
    sVar2 = _strlen((char *)puVar6);
    if ((char)*puVar6 != '=') {
      pvVar4 = _malloc(sVar2 + 1);
      *puVar3 = pvVar4;
      if (pvVar4 == (void *)0x0) {
        FUN_004014d6(9);
      }
      FUN_004025d0((uint *)*puVar3,puVar6);
      puVar3 = puVar3 + 1;
    }
    puVar6 = (uint *)((int)puVar6 + sVar2 + 1);
    cVar1 = (char)*puVar6;
  }
  FUN_0040259a(DAT_004054e0);
  DAT_004054e0 = (uint *)0x0;
  *puVar3 = 0;
  _DAT_004059e4 = 1;
  return;
}


