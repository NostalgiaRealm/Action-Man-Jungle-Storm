
/* ==== FUN_00440c60 @ 00440c60 ==== 
 * signature: undefined __cdecl FUN_00440c60(uint * param_1)
 * body: 00440c60-00440c95
 */

void __cdecl FUN_00440c60(uint *param_1)

{
  int *piVar1;
  
  if ((param_1 <= DAT_004512d4) && (piVar1 = FUN_00443c31(param_1), piVar1 != (int *)0x0)) {
    return;
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  HeapAlloc(DAT_00455b40,0,(int)param_1 + 0xfU & 0xfffffff0);
  return;
}


