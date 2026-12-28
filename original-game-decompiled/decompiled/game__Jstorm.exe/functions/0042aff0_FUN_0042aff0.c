
/* ==== FUN_0042aff0 @ 0042aff0 ==== 
 * signature: undefined4 * __thiscall FUN_0042aff0(void * this, int param_1, int param_2, int * param_3, int param_4, char param_5)
 * body: 0042aff0-0042b058
 */

undefined4 * __thiscall
FUN_0042aff0(void *this,int param_1,int param_2,int *param_3,int param_4,char param_5)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0044a418;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_0044bd2c;
  FUN_0042b2d0(this,param_1,param_2,param_3,param_4,param_5);
  ExceptionList = local_c;
  return this;
}


