
/* ==== FUN_0044748a @ 0044748a ==== 
 * signature: undefined __stdcall FUN_0044748a(void)
 * body: 0044748a-00447522
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0044748a(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  if (DAT_00455b4c == 0) {
    FUN_00445cb0();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_00454670,0x104);
  _DAT_004545dc = &DAT_00454670;
  pbVar2 = &DAT_00454670;
  if (*DAT_00455b44 != 0) {
    pbVar2 = DAT_00455b44;
  }
  FUN_00447523(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = _malloc(local_c + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_00447523(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_004545c4 = puVar1;
  _DAT_004545c0 = local_8 + -1;
  return;
}


