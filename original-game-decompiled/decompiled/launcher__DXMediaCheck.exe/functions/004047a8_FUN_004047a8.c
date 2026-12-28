
/* ==== FUN_004047a8 @ 004047a8 ==== 
 * signature: undefined4 __cdecl FUN_004047a8(undefined4 param_1)
 * body: 004047a8-004047c2
 */

undefined4 __cdecl FUN_004047a8(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_0040666c != (code *)0x0) {
    iVar1 = (*DAT_0040666c)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


