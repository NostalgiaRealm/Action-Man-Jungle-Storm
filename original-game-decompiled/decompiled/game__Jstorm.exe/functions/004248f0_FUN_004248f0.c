
/* ==== FUN_004248f0 @ 004248f0 ==== 
 * signature: undefined4 __thiscall FUN_004248f0(void * this, undefined4 param_1, undefined4 param_2)
 * body: 004248f0-00424aa6
 */

undefined4 __thiscall FUN_004248f0(void *this,undefined4 param_1,undefined4 param_2)

{
  POINT pt;
  POINT pt_00;
  POINT pt_01;
  POINT pt_02;
  undefined2 uVar1;
  undefined2 uVar2;
  BOOL BVar3;
  uint uVar4;
  undefined2 uVar5;
  
  uVar2 = (undefined2)param_2;
  uVar5 = (undefined2)((uint)param_2 >> 0x10);
  pt.y._0_2_ = uVar2;
  pt.x = param_1;
  pt.y._2_2_ = uVar5;
  BVar3 = PtInRect((RECT *)((int)this + 0x4c),pt);
  if (BVar3 == 0) {
    if (*(short *)((int)this + 0x5c) != 0) {
      uVar4 = FUN_0040fb80(&DAT_00452480,*(short *)((int)this + 0x5c));
      if ((char)uVar4 == '\0') {
        *(undefined2 *)((int)this + 0x5c) = 0;
      }
    }
  }
  else if (*(short *)((int)this + 0x5c) == 0) {
    uVar1 = FUN_0040f530(&DAT_00452480,32000,0,0,0,0x1ae,0x244,0,0,0,1);
    *(undefined2 *)((int)this + 0x5c) = uVar1;
  }
  pt_00.y._0_2_ = uVar2;
  pt_00.x = param_1;
  pt_00.y._2_2_ = uVar5;
  BVar3 = PtInRect((RECT *)((int)this + 100),pt_00);
  if (BVar3 == 0) {
    if (*(short *)((int)this + 0x74) != 0) {
      uVar4 = FUN_0040fb80(&DAT_00452480,*(short *)((int)this + 0x74));
      if ((char)uVar4 == '\0') {
        *(undefined2 *)((int)this + 0x74) = 0;
      }
    }
  }
  else if (*(short *)((int)this + 0x74) == 0) {
    uVar1 = FUN_0040f530(&DAT_00452480,0x7d02,0,0,0,0x1ae,0x244,0,0,0,1);
    *(undefined2 *)((int)this + 0x74) = uVar1;
  }
  pt_01.y._0_2_ = uVar2;
  pt_01.x = param_1;
  pt_01.y._2_2_ = uVar5;
  BVar3 = PtInRect((RECT *)((int)this + 0x7c),pt_01);
  if (BVar3 == 0) {
    if (*(short *)((int)this + 0x8c) != 0) {
      uVar4 = FUN_0040fb80(&DAT_00452480,*(short *)((int)this + 0x8c));
      if ((char)uVar4 == '\0') {
        *(undefined2 *)((int)this + 0x8c) = 0;
      }
    }
  }
  else if (*(short *)((int)this + 0x8c) == 0) {
    uVar1 = FUN_0040f530(&DAT_00452480,0x7d01,0,0,0,0x1ae,0x244,0,0,0,1);
    *(undefined2 *)((int)this + 0x8c) = uVar1;
  }
  pt_02.y._0_2_ = uVar2;
  pt_02.x = param_1;
  pt_02.y._2_2_ = uVar5;
  BVar3 = PtInRect((RECT *)((int)this + 0x94),pt_02);
  if (BVar3 == 0) {
    if (*(short *)((int)this + 0xa4) != 0) {
      uVar4 = FUN_0040fb80(&DAT_00452480,*(short *)((int)this + 0xa4));
      if ((char)uVar4 == '\0') {
        *(undefined2 *)((int)this + 0xa4) = 0;
      }
    }
  }
  else if (*(short *)((int)this + 0xa4) == 0) {
    uVar2 = FUN_0040f530(&DAT_00452480,0x7d03,0,0,0,0x1ae,0x244,0,0,0,1);
    *(undefined2 *)((int)this + 0xa4) = uVar2;
    return 0;
  }
  return 0;
}


