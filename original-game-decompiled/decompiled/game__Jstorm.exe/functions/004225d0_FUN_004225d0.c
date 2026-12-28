
/* ==== FUN_004225d0 @ 004225d0 ==== 
 * signature: longlong __cdecl FUN_004225d0(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 004225d0-00422676
 */

longlong __cdecl FUN_004225d0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  longlong lVar1;
  
  if (param_3 < param_5) {
    if (param_1 < param_3) {
      return CONCAT44(param_3,9999999);
    }
    if (param_5 < param_1) {
      return CONCAT44(param_3,9999999);
    }
  }
  if (param_5 < param_3) {
    if (param_1 < param_5) {
      return CONCAT44(param_3,9999999);
    }
    if (param_3 < param_1) {
      return CONCAT44(param_3,9999999);
    }
  }
  lVar1 = CONCAT44(param_3,param_2);
  if ((param_4 != param_2) && (lVar1 = CONCAT44(param_3,param_2), param_1 != param_3)) {
    if (param_1 == param_5) {
      return CONCAT44(param_3,param_4);
    }
    lVar1 = CONCAT44(param_3,param_2);
    if (param_5 != param_3) {
      lVar1 = __ftol();
    }
  }
  return lVar1;
}


