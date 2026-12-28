
/* ==== FUN_004026fe @ 004026fe ==== 
 * signature: undefined __cdecl FUN_004026fe(uint * param_1)
 * body: 004026fe-00402733
 */

void __cdecl FUN_004026fe(uint *param_1)

{
  int *piVar1;
  
  if ((param_1 <= DAT_004052c0) && (piVar1 = FUN_00402e89(param_1), piVar1 != (int *)0x0)) {
    return;
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  HeapAlloc(DAT_004058c8,0,(int)param_1 + 0xfU & 0xfffffff0);
  return;
}


