
/* ==== FUN_0043f1e0 @ 0043f1e0 ==== 
 * signature: undefined4 __thiscall FUN_0043f1e0(void * this, int param_1, int param_2)
 * body: 0043f1e0-0043f211
 */

undefined4 __thiscall FUN_0043f1e0(void *this,int param_1,int param_2)

{
  if ((*(int *)((int)this + 8) != 0) && (*(int *)this != 0)) {
    if (param_2 == 0) {
      *(int *)((int)this + 8) = *(int *)this;
    }
    else if (param_2 != 1) {
      return 0;
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + param_1;
  }
  return 0;
}


