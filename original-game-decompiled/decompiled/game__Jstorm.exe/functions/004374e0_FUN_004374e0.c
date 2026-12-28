
/* ==== FUN_004374e0 @ 004374e0 ==== 
 * signature: undefined __thiscall FUN_004374e0(void * this, int * param_1)
 * body: 004374e0-00437545
 */

void __thiscall FUN_004374e0(void *this,int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)((int)this + 0x80);
  if (uVar1 == 0) {
    *param_1 = 0;
  }
  else {
    if ((int)uVar1 < 1) {
      iVar2 = ((uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f)) * *param_1;
    }
    else {
      iVar2 = *param_1 / (int)uVar1;
    }
    *param_1 = iVar2;
  }
  uVar1 = *(uint *)((int)this + 0x84);
  if (uVar1 == 0) {
    param_1[1] = 0;
    return;
  }
  if (0 < (int)uVar1) {
    param_1[1] = param_1[1] / (int)uVar1;
    return;
  }
  param_1[1] = ((uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f)) * param_1[1];
  return;
}


