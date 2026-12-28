
/* ==== FUN_00445b02 @ 00445b02 ==== 
 * signature: undefined __stdcall FUN_00445b02(void)
 * body: 00445b02-00445b2a
 */

void FUN_00445b02(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00455a20;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00455904 = 0;
  DAT_0045591c = 0;
  DAT_00455b24 = 0;
  DAT_00455910 = 0;
  DAT_00455914 = 0;
  DAT_00455918 = 0;
  return;
}


