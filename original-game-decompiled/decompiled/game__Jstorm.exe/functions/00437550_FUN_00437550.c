
/* ==== FUN_00437550 @ 00437550 ==== 
 * signature: undefined __thiscall FUN_00437550(void * this, int * param_1, int param_2, int param_3)
 * body: 00437550-004375c3
 */

void __thiscall FUN_00437550(void *this,int *param_1,int param_2,int param_3)

{
  if (*(int *)((int)this + 0x50) < *param_1 + param_2) {
    *param_1 = *(int *)((int)this + 0x50) - param_2;
    *(undefined4 *)((int)this + 0x28) = 0xffffffff;
    *(undefined4 *)((int)this + 0x2c) = 0xffffffff;
  }
  if (*(int *)((int)this + 0x54) < param_3 + param_1[1]) {
    param_1[1] = *(int *)((int)this + 0x54) - param_3;
    *(undefined4 *)((int)this + 0x28) = 0xffffffff;
    *(undefined4 *)((int)this + 0x2c) = 0xffffffff;
  }
  if (*param_1 + param_2 < *(int *)((int)this + 0x48)) {
    *param_1 = *(int *)((int)this + 0x48) - param_2;
    *(undefined4 *)((int)this + 0x28) = 0xffffffff;
    *(undefined4 *)((int)this + 0x2c) = 0xffffffff;
  }
  if (param_3 + param_1[1] < *(int *)((int)this + 0x4c)) {
    param_1[1] = *(int *)((int)this + 0x4c) - param_3;
    *(undefined4 *)((int)this + 0x28) = 0xffffffff;
    *(undefined4 *)((int)this + 0x2c) = 0xffffffff;
  }
  return;
}


