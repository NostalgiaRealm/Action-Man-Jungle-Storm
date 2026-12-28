
/* ==== FUN_00417f30 @ 00417f30 ==== 
 * signature: undefined __thiscall FUN_00417f30(void * this, int * param_1)
 * body: 00417f30-00417fbe
 */

void __thiscall FUN_00417f30(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (*param_1 - *(int *)((int)this + 0x84)) + (0x35c - *(short *)((int)this + 0x80)) / 2;
  iVar2 = (param_1[1] - *(int *)((int)this + 0x88)) + (0x488 - *(short *)((int)this + 0x82)) / 2;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (0x35c < iVar1) {
    iVar1 = 0x35c;
  }
  if (iVar2 < 0) {
    *param_1 = iVar1;
    param_1[1] = 0;
    return;
  }
  if (0x488 < iVar2) {
    *param_1 = iVar1;
    param_1[1] = 0x488;
    return;
  }
  param_1[1] = iVar2;
  *param_1 = iVar1;
  return;
}


