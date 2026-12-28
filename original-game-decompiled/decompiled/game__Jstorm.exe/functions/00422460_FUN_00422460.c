
/* ==== FUN_00422460 @ 00422460 ==== 
 * signature: float10 __cdecl FUN_00422460(int param_1, int param_2, int param_3, int param_4)
 * body: 00422460-0042251f
 */

float10 __cdecl FUN_00422460(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  float10 fVar2;
  longlong lVar3;
  
  fpatan((float10)(param_4 - param_2),(float10)(param_3 - param_1));
  if ((param_3 < param_1) && (param_4 < param_2)) {
    lVar3 = __ftol();
    uVar1 = (int)(uint)lVar3 >> 0x1f;
    fVar2 = (float10)(int)(0xb4 - (((uint)lVar3 ^ uVar1) - uVar1));
  }
  else if (param_1 < param_3) {
    if (param_2 < param_4) {
      lVar3 = __ftol();
      uVar1 = (int)(uint)lVar3 >> 0x1f;
      fVar2 = (float10)(int)((((uint)lVar3 ^ uVar1) - uVar1) + 0xb4);
    }
    else {
      lVar3 = __ftol();
      uVar1 = (int)(uint)lVar3 >> 0x1f;
      fVar2 = (float10)(int)(0xb4 - (((uint)lVar3 ^ uVar1) - uVar1));
    }
  }
  else {
    lVar3 = __ftol();
    uVar1 = (int)(uint)lVar3 >> 0x1f;
    fVar2 = (float10)(int)((((uint)lVar3 ^ uVar1) - uVar1) + 0xb4);
  }
  if ((float10)360.0 < fVar2) {
    fVar2 = fVar2 - (float10)360.0;
  }
  return fVar2;
}


