
/* ==== FUN_004371f0 @ 004371f0 ==== 
 * signature: undefined __thiscall FUN_004371f0(void * this, int param_1, int param_2, int param_3, int param_4)
 * body: 004371f0-004372cf
 */

void __thiscall FUN_004371f0(void *this,int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  if ((*(int *)((int)this + 0x80) != 0) ||
     ((*(int *)((int)this + 0x88) != 0 && (*(int *)((int)this + 0x88) != *(int *)((int)this + 0xa0))
      ))) {
    if (*(int *)((int)this + 0x68) == *(int *)((int)this + 0x70)) {
      iVar1 = *(int *)((int)this + 0x88);
      if (iVar1 == 0) goto LAB_00437252;
      if (iVar1 == *(int *)((int)this + 0xa0)) {
        iVar1 = param_3 - *(int *)((int)this + 0x48);
      }
      else {
        iVar1 = (*(int *)((int)this + 0xa0) * param_3) / iVar1;
      }
    }
    else {
      iVar1 = *(int *)((int)this + 0x20) + (param_3 - param_1);
    }
    *(int *)((int)this + 0x20) = iVar1;
  }
LAB_00437252:
  if ((*(int *)((int)this + 0x84) != 0) ||
     ((*(int *)((int)this + 0x8c) != 0 && (*(int *)((int)this + 0x8c) != *(int *)((int)this + 0xa4))
      ))) {
    if (*(int *)((int)this + 0x6c) != *(int *)((int)this + 0x74)) {
      *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + (param_4 - param_2);
      FUN_00437da0((int)this);
      return;
    }
    iVar1 = *(int *)((int)this + 0x8c);
    if (iVar1 != 0) {
      if (iVar1 != *(int *)((int)this + 0xa4)) {
        *(int *)((int)this + 0x24) = (*(int *)((int)this + 0xa4) * param_4) / iVar1;
        FUN_00437da0((int)this);
        return;
      }
      *(int *)((int)this + 0x24) = param_4 - *(int *)((int)this + 0x4c);
    }
  }
  FUN_00437da0((int)this);
  return;
}


