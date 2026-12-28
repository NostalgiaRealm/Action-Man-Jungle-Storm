
/* ==== FUN_004031a4 @ 004031a4 ==== 
 * signature: undefined __stdcall FUN_004031a4(void)
 * body: 004031a4-004031cc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004031a4(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_004067a0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00406688 = 0;
  _DAT_0040669c = 0;
  DAT_004068a4 = 0;
  DAT_00406690 = 0;
  DAT_00406694 = 0;
  DAT_00406698 = 0;
  return;
}


