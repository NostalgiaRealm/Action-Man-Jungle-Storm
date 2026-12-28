
/* ==== FUN_00417970 @ 00417970 ==== 
 * signature: uint __thiscall FUN_00417970(void * this, int param_1)
 * body: 00417970-00417acc
 */

uint __thiscall FUN_00417970(void *this,int param_1)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  undefined4 *this_00;
  int iVar5;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044a27b;
  local_c = ExceptionList;
  if (0x1f < param_1) {
    return (uint)ExceptionList & 0xffffff00;
  }
  uVar4 = *(uint *)((int)this + param_1 * 4 + 0x9c);
  if (uVar4 != 0) {
    return uVar4 & 0xffffff00;
  }
  ExceptionList = &local_c;
  this_00 = operator_new(0x40);
  local_4 = 0;
  if (this_00 == (undefined4 *)0x0) {
    this_00 = (undefined4 *)0x0;
  }
  else {
    *this_00 = &PTR_FUN_0044ba80;
    this_00[2] = this;
    this_00[5] = 0;
    this_00[6] = 0;
    this_00[3] = 0;
    this_00[7] = 0;
    uVar1 = *(ushort *)((int)this + 0x80);
    uVar2 = *(ushort *)((int)this + 0x82);
    *(ushort *)(this_00 + 8) = uVar1;
    *(double *)(this_00 + 10) = (double)uVar1 / (double)(int)*(short *)((int)this + 0x80) - 1.0;
    FUN_00417ad0(this_00,uVar2);
    *(undefined1 *)(this_00 + 0xe) = 0;
    this_00[4] = 0;
  }
  *(undefined4 **)((int)this + param_1 * 4 + 0x9c) = this_00;
  uVar1 = *(ushort *)((int)this + 0x10);
  uVar2 = *(ushort *)((int)this + 0x12);
  *(ushort *)(this_00 + 8) = uVar1;
  sVar3 = *(short *)(this_00[2] + 0x80);
  *(ushort *)((int)this_00 + 0x22) = uVar2;
  *(double *)(this_00 + 10) = (double)uVar1 / (double)(int)sVar3 - 1.0;
  *(double *)(this_00 + 0xc) = (double)uVar2 / (double)(int)*(short *)(this_00[2] + 0x82) - 1.0;
  iVar5 = *(int *)((int)this + 0x14) + 1;
  *(int *)((int)this + 0x14) = iVar5;
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}


