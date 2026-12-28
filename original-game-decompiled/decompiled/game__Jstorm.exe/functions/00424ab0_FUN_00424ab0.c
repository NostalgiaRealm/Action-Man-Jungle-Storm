
/* ==== FUN_00424ab0 @ 00424ab0 ==== 
 * signature: undefined __fastcall FUN_00424ab0(undefined4 * param_1)
 * body: 00424ab0-00424ad5
 */

void __fastcall FUN_00424ab0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_1 + 0x14;
  iVar2 = 0x14;
  do {
    *param_1 = 0;
    *(undefined1 *)puVar1 = 0;
    param_1 = param_1 + 1;
    puVar1 = puVar1 + 0x40;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


