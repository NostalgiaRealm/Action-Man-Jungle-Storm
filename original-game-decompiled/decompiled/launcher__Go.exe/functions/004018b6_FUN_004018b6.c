
/* ==== FUN_004018b6 @ 004018b6 ==== 
 * signature: undefined __stdcall FUN_004018b6(void)
 * body: 004018b6-0040194e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004018b6(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  if (DAT_004059e8 == 0) {
    FUN_0040257e();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_0040553c,0x104);
  _DAT_00405524 = &DAT_0040553c;
  pbVar2 = &DAT_0040553c;
  if (*DAT_004059f8 != 0) {
    pbVar2 = DAT_004059f8;
  }
  FUN_0040194f(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = _malloc(local_c + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_004014d6(8);
  }
  FUN_0040194f(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_0040550c = puVar1;
  _DAT_00405508 = local_8 + -1;
  return;
}


