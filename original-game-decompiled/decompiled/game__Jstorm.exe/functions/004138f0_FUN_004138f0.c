
/* ==== FUN_004138f0 @ 004138f0 ==== 
 * signature: undefined __thiscall FUN_004138f0(void * this, int * param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, char param_10)
 * body: 004138f0-004139db
 */

void __thiscall
FUN_004138f0(void *this,int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8,int param_9,char param_10)

{
  if (param_4 - param_2 == param_8 - param_6) {
    if (param_5 - param_3 == param_9 - param_7) {
      if (*(int *)((int)this + 0x514) != 0) {
        if (*(int *)((int)this + 0x518) == 0) {
          FUN_004128f0((int)this);
        }
        FUN_00415510(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                     param_10);
        return;
      }
      FUN_00416380(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    }
  }
  return;
}


