
/* ==== FUN_00447ef6 @ 00447ef6 ==== 
 * signature: undefined4 __cdecl FUN_00447ef6(int * param_1)
 * body: 00447ef6-00447f10
 */

undefined4 __cdecl FUN_00447ef6(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*param_1 != 0) {
      return 0;
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 1;
  } while (iVar1 < 3);
  return 1;
}


