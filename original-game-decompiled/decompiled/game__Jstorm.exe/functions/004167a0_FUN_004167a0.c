
/* ==== FUN_004167a0 @ 004167a0 ==== 
 * signature: int __thiscall FUN_004167a0(void * this, int param_1, int param_2)
 * body: 004167a0-004167c8
 */

int __thiscall FUN_004167a0(void *this,int param_1,int param_2)

{
  if (param_2 < *(int *)((int)this + 0x14)) {
    if (param_1 < *(int *)((int)this + 0x10)) {
      return *(int *)(*(int *)((int)this + 0x38) + param_1 * 4) + param_2 * 2;
    }
  }
  return 0;
}


