
/* ==== FUN_00429020 @ 00429020 ==== 
 * signature: undefined4 __thiscall FUN_00429020(void * this, undefined4 param_1, undefined4 param_2)
 * body: 00429020-0042932f
 */

undefined4 __thiscall FUN_00429020(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  POINT pt;
  POINT pt_00;
  POINT pt_01;
  POINT pt_02;
  undefined2 uVar2;
  undefined2 uVar3;
  BOOL BVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  
  if ((((*(short *)((int)this + 0x44) == 0) && (*(short *)((int)this + 0x46) == 0)) &&
      (*(char *)((int)this + 0x1bc) != '\0')) && (*(char *)((int)this + 0x130) == '\0')) {
    if (*(char *)((int)this + 0x150) != '\0') {
      iVar1 = *(int *)((int)this + 0x134);
      if (*(int *)(iVar1 + 0x518) == 0) {
        FUN_004128f0(iVar1);
      }
      if (*(int *)((int)this + 0x148) < *(int *)(*(int *)(iVar1 + 0x518) + 0x18) + -1) {
        return 0;
      }
    }
    if (*(int *)(*(int *)(DAT_00451d10 + 0x1c8) + 0x4c) +
        *(int *)(*(int *)(DAT_00451d10 + 0x1c8) + 0x48) == 0) {
      iVar1 = *(int *)((int)this + 0xf8);
      if (*(int *)(iVar1 + 0x518) == 0) {
        FUN_004128f0(iVar1);
      }
      if ((((*(int *)(*(int *)(iVar1 + 0x518) + 0x18) <= *(int *)((int)this + 0x10c)) &&
           (*(int *)((int)this + 0x50) < 1)) &&
          ((*(char *)((int)this + 0x150) == '\0' || (0x12 < *(int *)((int)this + 0x204))))) &&
         (0xaa < *(int *)((int)this + 0x1b8))) {
        if (*(short *)((int)this + 0x4c) == 0) {
          if (*(char *)((int)this + 0x4e) == '\0') {
            uVar6 = 0x7d51;
          }
          else {
            uVar6 = 0x7d52;
          }
          uVar2 = FUN_0040f530(&DAT_00452480,uVar6,0,0,0,0x1ae,0x244,0,0,0,1);
          *(undefined2 *)((int)this + 0x84) = uVar2;
          *(undefined2 *)((int)this + 0x4c) = uVar2;
        }
        uVar2 = (undefined2)param_2;
        uVar7 = (undefined2)((uint)param_2 >> 0x10);
        pt.y._0_2_ = uVar2;
        pt.x = param_1;
        pt.y._2_2_ = uVar7;
        BVar4 = PtInRect((RECT *)((int)this + 0x74),pt);
        if (BVar4 == 0) {
          if ((*(short *)((int)this + 0x84) != 0) &&
             (uVar5 = FUN_0040fb80(&DAT_00452480,*(short *)((int)this + 0x84)), (char)uVar5 == '\0')
             ) {
            *(undefined2 *)((int)this + 0x84) = 0;
          }
        }
        else if (*(short *)((int)this + 0x84) == 0) {
          uVar3 = FUN_0040f530(&DAT_00452480,32000,0,0,0,0x1ae,0x244,0,0,0,1);
          *(undefined2 *)((int)this + 0x84) = uVar3;
        }
        pt_00.y._0_2_ = uVar2;
        pt_00.x = param_1;
        pt_00.y._2_2_ = uVar7;
        BVar4 = PtInRect((RECT *)((int)this + 0x98),pt_00);
        if (BVar4 == 0) {
          if ((*(short *)((int)this + 0xa8) != 0) &&
             (uVar5 = FUN_0040fb80(&DAT_00452480,*(short *)((int)this + 0xa8)), (char)uVar5 == '\0')
             ) {
            *(undefined2 *)((int)this + 0xa8) = 0;
          }
        }
        else if (*(short *)((int)this + 0xa8) == 0) {
          uVar3 = FUN_0040f530(&DAT_00452480,0x7d02,0,0,0,0x1ae,0x244,0,0,0,1);
          *(undefined2 *)((int)this + 0xa8) = uVar3;
        }
        pt_01.y._0_2_ = uVar2;
        pt_01.x = param_1;
        pt_01.y._2_2_ = uVar7;
        BVar4 = PtInRect((RECT *)((int)this + 0xb0),pt_01);
        if (BVar4 == 0) {
          if ((*(short *)((int)this + 0xc0) != 0) &&
             (uVar5 = FUN_0040fb80(&DAT_00452480,*(short *)((int)this + 0xc0)), (char)uVar5 == '\0')
             ) {
            *(undefined2 *)((int)this + 0xc0) = 0;
          }
        }
        else if (*(short *)((int)this + 0xc0) == 0) {
          uVar3 = FUN_0040f530(&DAT_00452480,0x7d03,0,0,0,0x1ae,0x244,0,0,0,1);
          *(undefined2 *)((int)this + 0xc0) = uVar3;
        }
        pt_02.y._0_2_ = uVar2;
        pt_02.x = param_1;
        pt_02.y._2_2_ = uVar7;
        BVar4 = PtInRect((RECT *)((int)this + 200),pt_02);
        if (BVar4 == 0) {
          if ((*(short *)((int)this + 0xda) != 0) &&
             (uVar5 = FUN_0040fb80(&DAT_00452480,*(short *)((int)this + 0xda)), (char)uVar5 == '\0')
             ) {
            *(undefined2 *)((int)this + 0xda) = 0;
          }
        }
        else if (((*(short *)((int)this + 0xda) == 0) && (*(char *)((int)this + 0xc2) != '\0')) &&
                (DAT_00450b10 != '\0')) {
          uVar2 = FUN_0040f530(&DAT_00452480,0x7d01,0,0,0,0x1ae,0x244,0,0,0,1);
          *(undefined2 *)((int)this + 0xda) = uVar2;
          return 0;
        }
      }
    }
  }
  return 0;
}


