
/* ==== FUN_004080f0 @ 004080f0 ==== 
 * signature: undefined4 __thiscall FUN_004080f0(void * this, int param_1, char param_2)
 * body: 004080f0-00408112
 */

undefined4 __thiscall FUN_004080f0(void *this,int param_1,char param_2)

{
  if ((*(int *)((int)this + 4) == 0) && (param_2 == '\0')) {
    FUN_004069f0((int)this,param_1);
  }
  return *(undefined4 *)((int)this + 4);
}


