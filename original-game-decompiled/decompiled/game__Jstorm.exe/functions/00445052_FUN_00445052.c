
/* ==== FUN_00445052 @ 00445052 ==== 
 * signature: undefined4 __cdecl FUN_00445052(int * param_1)
 * body: 00445052-0044505f
 */

undefined4 __cdecl FUN_00445052(int *param_1)

{
  *param_1 = *param_1 + 4;
  return CONCAT22((short)((uint)*param_1 >> 0x10),*(undefined2 *)(*param_1 + -4));
}


