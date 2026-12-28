
/* ==== FUN_00421460 @ 00421460 ==== 
 * signature: undefined4 __thiscall FUN_00421460(void * this, undefined4 param_1, undefined4 param_2)
 * body: 00421460-0042159a
 */

undefined4 __thiscall FUN_00421460(void *this,undefined4 param_1,undefined4 param_2)

{
  POINT pt;
  POINT pt_00;
  undefined2 uVar1;
  undefined2 uVar2;
  BOOL BVar3;
  uint uVar4;
  undefined4 uVar5;
  
  uVar2 = (undefined2)((uint)param_2 >> 0x10);
  if ((DAT_00450b10 == '\0') ||
     (pt.y._0_2_ = (short)param_2, pt.x = param_1, pt.y._2_2_ = uVar2,
     BVar3 = PtInRect((RECT *)((int)this + 0x17c),pt), BVar3 == 0)) {
    if ((*(short *)((int)this + 0x18c) != 0) &&
       (uVar4 = FUN_0040fb80(&DAT_00452480,*(short *)((int)this + 0x18c)), (char)uVar4 == '\0')) {
      *(undefined2 *)((int)this + 0x18c) = 0;
    }
  }
  else if (*(short *)((int)this + 0x18c) == 0) {
    uVar1 = FUN_0040f530(&DAT_00452480,0x7d03,0,0,0,0x1ae,0x244,0,0,0,1);
    *(undefined2 *)((int)this + 0x18c) = uVar1;
  }
  pt_00.y._0_2_ = (short)param_2;
  pt_00.x = param_1;
  pt_00.y._2_2_ = uVar2;
  BVar3 = PtInRect((RECT *)((int)this + 0x1a4),pt_00);
  if (BVar3 == 0) {
    if ((*(short *)((int)this + 0x1b4) != 0) &&
       (uVar4 = FUN_0040fb80(&DAT_00452480,*(short *)((int)this + 0x1b4)), (char)uVar4 == '\0')) {
      *(undefined2 *)((int)this + 0x1b4) = 0;
    }
    return 0;
  }
  if (*(int *)((int)this + 0x40) == 0) {
    if (*(short *)((int)this + 0x1b4) != 0) {
      return 0;
    }
    uVar5 = 0x7d02;
  }
  else {
    if (*(short *)((int)this + 0x1b4) != 0) {
      return 0;
    }
    uVar5 = 0x7d05;
  }
  uVar2 = FUN_0040f530(&DAT_00452480,uVar5,0,0,0,0x1ae,0x244,0,0,0,1);
  *(undefined2 *)((int)this + 0x1b4) = uVar2;
  return 0;
}


