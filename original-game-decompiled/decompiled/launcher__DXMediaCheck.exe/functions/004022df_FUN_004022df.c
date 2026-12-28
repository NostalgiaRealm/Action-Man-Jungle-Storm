
/* ==== FUN_004022df @ 004022df ==== 
 * signature: undefined __stdcall FUN_004022df(void)
 * body: 004022df-00402377
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004022df(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  if (DAT_004069c8 == 0) {
    FUN_00403352();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_0040650c,0x104);
  _DAT_004064f4 = &DAT_0040650c;
  pbVar2 = &DAT_0040650c;
  if (*DAT_004069d8 != 0) {
    pbVar2 = DAT_004069d8;
  }
  FUN_00402378(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = _malloc(local_c + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0040160c(8);
  }
  FUN_00402378(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_004064dc = puVar1;
  _DAT_004064d8 = local_8 + -1;
  return;
}


