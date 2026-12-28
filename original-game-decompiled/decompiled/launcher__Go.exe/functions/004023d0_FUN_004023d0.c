
/* ==== FUN_004023d0 @ 004023d0 ==== 
 * signature: undefined __stdcall FUN_004023d0(void)
 * body: 004023d0-004023f8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004023d0(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_004057c0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_004056a0 = 0;
  _DAT_004056bc = 0;
  DAT_004058c4 = 0;
  DAT_004056b0 = 0;
  DAT_004056b4 = 0;
  DAT_004056b8 = 0;
  return;
}


