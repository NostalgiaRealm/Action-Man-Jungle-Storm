
/* ==== FUN_004034ce @ 004034ce ==== 
 * signature: undefined __cdecl FUN_004034ce(uint * param_1)
 * body: 004034ce-00403503
 */

void __cdecl FUN_004034ce(uint *param_1)

{
  int *piVar1;
  
  if ((param_1 <= DAT_00406280) && (piVar1 = FUN_00403c59(param_1), piVar1 != (int *)0x0)) {
    return;
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  HeapAlloc(DAT_004068a8,0,(int)param_1 + 0xfU & 0xfffffff0);
  return;
}


