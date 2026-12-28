
/* ==== FUN_00403866 @ 00403866 ==== 
 * signature: undefined4 __cdecl FUN_00403866(undefined4 param_1)
 * body: 00403866-00403880
 */

undefined4 __cdecl FUN_00403866(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00405684 != (code *)0x0) {
    iVar1 = (*DAT_00405684)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


