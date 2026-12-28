
/* ==== FUN_00422520 @ 00422520 ==== 
 * signature: longlong __cdecl FUN_00422520(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 00422520-004225c6
 */

longlong __cdecl FUN_00422520(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  longlong lVar1;
  
  if (param_2 < param_4) {
    if (param_1 < param_2) {
      return CONCAT44(param_4,9999999);
    }
    if (param_4 < param_1) {
      return CONCAT44(param_4,9999999);
    }
  }
  if (param_4 < param_2) {
    if (param_1 < param_4) {
      return CONCAT44(param_4,9999999);
    }
    if (param_2 < param_1) {
      return CONCAT44(param_4,9999999);
    }
  }
  lVar1 = CONCAT44(param_4,param_3);
  if ((param_5 != param_3) && (lVar1 = CONCAT44(param_4,param_3), param_1 != param_2)) {
    if (param_1 == param_4) {
      return CONCAT44(param_4,param_5);
    }
    lVar1 = CONCAT44(param_4,param_3);
    if (param_2 != param_4) {
      lVar1 = __ftol();
    }
  }
  return lVar1;
}


