
/* ==== FUN_004443dc @ 004443dc ==== 
 * signature: undefined4 __cdecl FUN_004443dc(undefined4 param_1)
 * body: 004443dc-004443f6
 */

undefined4 __cdecl FUN_004443dc(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00454634 != (code *)0x0) {
    iVar1 = (*DAT_00454634)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


