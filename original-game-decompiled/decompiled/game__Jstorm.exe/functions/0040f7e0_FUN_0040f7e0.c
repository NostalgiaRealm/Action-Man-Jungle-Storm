
/* ==== FUN_0040f7e0 @ 0040f7e0 ==== 
 * signature: undefined __thiscall FUN_0040f7e0(void * this, int param_1)
 * body: 0040f7e0-0040f824
 */

void __thiscall FUN_0040f7e0(void *this,int param_1)

{
  if ((*(byte *)(param_1 + 0x41) & 4) == 4) {
    FUN_00438c30(param_1);
    *(int *)((int)this + 0x84) = *(int *)((int)this + 0x84) + -1;
  }
  if ((*(char *)((int)this + 0x88) != '\0') && (*(int *)(param_1 + 0x3c) == 0)) {
    FUN_0040f210(this,*(short *)(param_1 + 4),*(short *)(param_1 + 0x38));
  }
  return;
}


