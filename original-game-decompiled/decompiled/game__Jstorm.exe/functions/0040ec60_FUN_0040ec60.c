
/* ==== FUN_0040ec60 @ 0040ec60 ==== 
 * signature: undefined __stdcall FUN_0040ec60(void)
 * body: 0040ec60-0040ecd0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040ec60(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DAT_004524ec = 0;
  _DAT_004524f0 = 0;
  _DAT_004524f4 = 0;
  DAT_00452480 = 0;
  DAT_00452504 = 0;
  DAT_00452484 = 0;
  DAT_00452488 = 0;
  _DAT_004524fc = 0;
  _DAT_004524f8 = 0;
  puVar2 = &DAT_0045248c;
  for (iVar1 = 0x18; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_00452500 = 0x14;
  DAT_00452508 = 0;
  _DAT_0045250c = 0;
  _DAT_0045250a = 0;
  FUN_004415b1(0x40ece0);
  return;
}


