
/* ==== FUN_004134e0 @ 004134e0 ==== 
 * signature: undefined __thiscall FUN_004134e0(void * this, int * param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9)
 * body: 004134e0-004136b2
 */

void __thiscall
FUN_004134e0(void *this,int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8,int param_9)

{
  int iVar1;
  
  if (*(int *)((int)this + 0x518) == 0) {
    FUN_004128f0((int)this);
  }
  iVar1 = *(int *)((int)this + 0x518);
  if (iVar1 != 0) {
    if ((*(byte **)(iVar1 + 0x40) == (byte *)0x0) || ((**(byte **)(iVar1 + 0x40) & 2) != 2)) {
      if ((param_4 - param_2 == param_8 - param_6) && (param_5 - param_3 == param_9 - param_7)) {
        if (*(int *)((int)this + 0x514) != 0) {
          FUN_00414320(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       (**(byte **)(iVar1 + 0x40) & 8) == 8,
                       (**(byte **)(iVar1 + 0x40) & 0x10) == 0x10,'\0');
          return;
        }
        FUN_00416380(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      }
    }
    else if (param_4 - param_2 == param_8 - param_6) {
      if (param_5 - param_3 == param_9 - param_7) {
        if (*(int *)((int)this + 0x514) != 0) {
          FUN_00413ad0(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       0,'\0');
          return;
        }
        FUN_00416380(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
        return;
      }
    }
  }
  return;
}


