
/* ==== FUN_00417fc0 @ 00417fc0 ==== 
 * signature: undefined __thiscall FUN_00417fc0(void * this, int param_1, int param_2)
 * body: 00417fc0-00418046
 */

void __thiscall FUN_00417fc0(void *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_1 + *(int *)((int)this + 0x84);
  iVar3 = param_2 + *(int *)((int)this + 0x88);
  if (iVar1 < 0) {
    *(undefined4 *)((int)this + 0x84) = 0;
  }
  else {
    iVar2 = (uint)*(ushort *)((int)this + 0x10) - (int)*(short *)((int)this + 0x80);
    if (iVar2 < iVar1) {
      *(int *)((int)this + 0x84) = iVar2;
    }
    else {
      *(int *)((int)this + 0x84) = iVar1;
    }
  }
  if (-1 < iVar3) {
    iVar1 = (uint)*(ushort *)((int)this + 0x12) - (int)*(short *)((int)this + 0x82);
    if (iVar3 <= iVar1) {
      *(int *)((int)this + 0x88) = iVar3;
      return;
    }
    *(int *)((int)this + 0x88) = iVar1;
    return;
  }
  *(undefined4 *)((int)this + 0x88) = 0;
  return;
}


