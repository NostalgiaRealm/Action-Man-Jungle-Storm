
/* ==== FUN_0042c1f0 @ 0042c1f0 ==== 
 * signature: uint __thiscall FUN_0042c1f0(void * this, int param_1, int param_2)
 * body: 0042c1f0-0042c21b
 */

uint __thiscall FUN_0042c1f0(void *this,int param_1,int param_2)

{
  uint in_EAX;
  uint uVar1;
  
  if ((param_1 == 0) && (param_2 == 0)) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = FUN_0042c600(this);
  return uVar1;
}


