
/* ==== FUN_0040bc10 @ 0040bc10 ==== 
 * signature: undefined4 __thiscall FUN_0040bc10(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0040bc10-0040bea5
 */

undefined4 __thiscall FUN_0040bc10(void *this,undefined4 param_1,undefined4 param_2)

{
  POINT pt;
  POINT pt_00;
  POINT pt_01;
  POINT pt_02;
  POINT pt_03;
  POINT pt_04;
  undefined2 uVar1;
  undefined2 uVar2;
  BOOL BVar3;
  uint uVar4;
  undefined2 uVar5;
  RECT local_10;
  
  uVar2 = (undefined2)param_2;
  uVar5 = (undefined2)((uint)param_2 >> 0x10);
  pt.y._0_2_ = uVar2;
  pt.x = param_1;
  pt.y._2_2_ = uVar5;
  BVar3 = PtInRect((RECT *)((int)this + 0x5c),pt);
  if (BVar3 == 0) {
    if (*(short *)((int)this + 0x44) != 0) {
      uVar4 = FUN_0040fb80(&DAT_00452480,*(short *)((int)this + 0x44));
      if ((char)uVar4 == '\0') {
        *(undefined2 *)((int)this + 0x44) = 0;
      }
    }
  }
  else if (*(short *)((int)this + 0x44) == 0) {
    uVar1 = FUN_0040f530(&DAT_00452480,0x7d04,0,0,0,0x1ae,0x244,0,0,0,1);
    *(undefined2 *)((int)this + 0x44) = uVar1;
  }
  pt_00.y._0_2_ = uVar2;
  pt_00.x = param_1;
  pt_00.y._2_2_ = uVar5;
  BVar3 = PtInRect((RECT *)((int)this + 0x80),pt_00);
  if (BVar3 == 0) {
    if (*(short *)((int)this + 0x4a) != 0) {
      uVar4 = FUN_0040fb80(&DAT_00452480,*(short *)((int)this + 0x4a));
      if ((char)uVar4 == '\0') {
        *(undefined2 *)((int)this + 0x4a) = 0;
      }
    }
  }
  else if (*(short *)((int)this + 0x4a) == 0) {
    uVar1 = FUN_0040f530(&DAT_00452480,32000,0,0,0,0x1ae,0x244,0,0,0,1);
    *(undefined2 *)((int)this + 0x4a) = uVar1;
  }
  if (*(char *)((int)this + 0x3e) == '\0') {
    pt_01.y._0_2_ = uVar2;
    pt_01.x = param_1;
    pt_01.y._2_2_ = uVar5;
    BVar3 = PtInRect((RECT *)((int)this + 0x94),pt_01);
    if (BVar3 != 0) {
      if (*(short *)((int)this + 0x4c) == 0) {
        uVar1 = FUN_0040f530(&DAT_00452480,0x7d01,0,0,0,0x1ae,0x244,0,0,0,1);
        *(undefined2 *)((int)this + 0x4c) = uVar1;
      }
      goto LAB_0040bd4e;
    }
  }
  if (*(short *)((int)this + 0x4c) != 0) {
    uVar4 = FUN_0040fb80(&DAT_00452480,*(short *)((int)this + 0x4c));
    if ((char)uVar4 == '\0') {
      *(undefined2 *)((int)this + 0x4c) = 0;
    }
  }
LAB_0040bd4e:
  pt_02.y._0_2_ = uVar2;
  pt_02.x = param_1;
  pt_02.y._2_2_ = uVar5;
  BVar3 = PtInRect((RECT *)((int)this + 0xd8),pt_02);
  if (BVar3 == 0) {
    if (*(short *)((int)this + 0x46) != 0) {
      uVar4 = FUN_0040fb80(&DAT_00452480,*(short *)((int)this + 0x46));
      if ((char)uVar4 == '\0') {
        *(undefined2 *)((int)this + 0x46) = 0;
      }
    }
  }
  else if (*(short *)((int)this + 0x46) == 0) {
    uVar1 = FUN_0040f530(&DAT_00452480,0x7d03,0,0,0,0x1ae,0x244,0,0,0,1);
    *(undefined2 *)((int)this + 0x46) = uVar1;
  }
  local_10.left = *(int *)((int)this + 0xe8) + 0x5a;
  local_10.top = *(LONG *)((int)this + 0xec);
  local_10.right = *(LONG *)((int)this + 0xf0);
  local_10.bottom = *(LONG *)((int)this + 0xf4);
  pt_03.y._0_2_ = uVar2;
  pt_03.x = param_1;
  pt_03.y._2_2_ = uVar5;
  BVar3 = PtInRect(&local_10,pt_03);
  if (BVar3 == 0) {
    if (*(short *)((int)this + 0x48) != 0) {
      uVar4 = FUN_0040fb80(&DAT_00452480,*(short *)((int)this + 0x48));
      if ((char)uVar4 == '\0') {
        *(undefined2 *)((int)this + 0x48) = 0;
      }
    }
  }
  else if (*(short *)((int)this + 0x48) == 0) {
    uVar1 = FUN_0040f530(&DAT_00452480,0x7d03,0,0,0,0x1ae,0x244,0,0,0,1);
    *(undefined2 *)((int)this + 0x48) = uVar1;
  }
  pt_04.y._0_2_ = uVar2;
  pt_04.x = param_1;
  pt_04.y._2_2_ = uVar5;
  BVar3 = PtInRect((RECT *)((int)this + 0x6c),pt_04);
  if (BVar3 == 0) {
    if (*(short *)((int)this + 0x50) != 0) {
      uVar4 = FUN_0040fb80(&DAT_00452480,*(short *)((int)this + 0x50));
      if ((char)uVar4 == '\0') {
        *(undefined2 *)((int)this + 0x50) = 0;
      }
    }
  }
  else if (*(short *)((int)this + 0x50) == 0) {
    uVar2 = FUN_0040f530(&DAT_00452480,0x7d05,0,0,0,0x1ae,0x244,0,0,0,1);
    *(undefined2 *)((int)this + 0x50) = uVar2;
    return 0;
  }
  return 0;
}


