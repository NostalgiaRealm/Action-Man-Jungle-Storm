
/* ==== FUN_0040b780 @ 0040b780 ==== 
 * signature: undefined4 __thiscall FUN_0040b780(void * this)
 * body: 0040b780-0040bbc1
 */

undefined4 __thiscall FUN_0040b780(void *this)

{
  uint uVar1;
  longlong lVar2;
  POINT pt;
  POINT pt_00;
  POINT pt_01;
  POINT pt_02;
  POINT pt_03;
  POINT pt_04;
  POINT pt_05;
  BOOL BVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 in_stack_00000010;
  undefined2 uVar7;
  ushort uVar8;
  
  uVar7 = (undefined2)((uint)in_stack_00000010 >> 0x10);
  if (*(char *)((int)this + 0x3f) == '\0') {
    if (*(char *)((int)this + 0x3d) != '\0') {
      return 0;
    }
    pt.y._2_2_ = 0;
    pt._0_6_ = CONCAT24(uVar7,in_stack_00000010) & 0xffff0000ffff;
    BVar3 = PtInRect((RECT *)((int)this + 0x5c),pt);
    if ((BVar3 != 0) ||
       (pt_00.y._2_2_ = 0, pt_00._0_6_ = CONCAT24(uVar7,in_stack_00000010) & 0xffff0000ffff,
       BVar3 = PtInRect((RECT *)((int)this + 0x6c),pt_00), BVar3 != 0)) {
      *(undefined1 *)((int)this + 0x3d) = 1;
      FUN_0040f530(&DAT_00452480,0x15,0,2,0,0x1ae,0x244,0,0,0,1);
      Sleep(0x32);
      (**(code **)(*DAT_00451d10 + 0x54))(2);
      return 0;
    }
    pt_01.y._2_2_ = 0;
    pt_01._0_6_ = CONCAT24(uVar7,in_stack_00000010) & 0xffff0000ffff;
    BVar3 = PtInRect((RECT *)((int)this + 0x80),pt_01);
    if (BVar3 == 0) {
      pt_02.y._2_2_ = 0;
      pt_02._0_6_ = CONCAT24(uVar7,in_stack_00000010) & 0xffff0000ffff;
      BVar3 = PtInRect((RECT *)((int)this + 0x94),pt_02);
      if (BVar3 != 0) {
        FUN_0040b660(this);
        return 0;
      }
      pt_03.y._2_2_ = 0;
      pt_03._0_6_ = CONCAT24(uVar7,in_stack_00000010) & 0xffff0000ffff;
      BVar3 = PtInRect((RECT *)((int)this + 0xd8),pt_03);
      if ((BVar3 == 0) &&
         (pt_04.y._2_2_ = 0, pt_04._0_6_ = CONCAT24(uVar7,in_stack_00000010) & 0xffff0000ffff,
         BVar3 = PtInRect((RECT *)((int)this + 0xe8),pt_04), BVar3 == 0)) {
        return 0;
      }
      FUN_0040b580((int)this);
      return 0;
    }
    DAT_00450b10 = DAT_00450b10 == '\0';
    FUN_0040f530(&DAT_00452480,0x17,0,2,0,0x1ae,0x244,0,0,0,1);
    if (DAT_00450b10 == '\0') {
      uVar8 = 0;
    }
    else {
      uVar4 = FUN_00423070(DAT_00451d10[0x49]);
      if ((char)uVar4 == '\0') {
        DAT_00450b10 = '\0';
        goto LAB_0040bbab;
      }
      uVar8 = 1;
    }
    FUN_0043f2e0(DAT_00451d14,s_CONTROL_00450050,s_Print_00450288,(uint)uVar8);
  }
  else {
    pt_05.y._2_2_ = 0;
    pt_05._0_6_ = CONCAT24(uVar7,in_stack_00000010) & 0xffff0000ffff;
    BVar3 = PtInRect((RECT *)((int)this + 0xb8),pt_05);
    if (BVar3 != 0) {
      FUN_0040f530(&DAT_00452480,0x19,0,2,0,0x1ae,0x244,0,0,0,1);
      Sleep(0x28);
      *(undefined1 *)((int)this + 0x3f) = 0;
      FUN_00408ee0();
      FUN_00408f40(*(int *)((int)this + 0x5c),*(int *)((int)this + 0x60),*(int *)((int)this + 100),
                   *(int *)((int)this + 0x68),400,5,2);
      FUN_00408f40(*(int *)((int)this + 0x80),*(int *)((int)this + 0x84),*(int *)((int)this + 0x88),
                   *(int *)((int)this + 0x8c),400,5,2);
      FUN_00408f40(*(int *)((int)this + 0x94),*(int *)((int)this + 0x98),*(int *)((int)this + 0x9c),
                   *(int *)((int)this + 0xa0),400,5,2);
      FUN_00408f40(*(int *)((int)this + 0xd8),*(int *)((int)this + 0xdc),*(int *)((int)this + 0xe0),
                   *(int *)((int)this + 0xe4),400,5,2);
      *(undefined1 *)((int)this + 0x3e) = 1;
      FUN_00418870(DAT_00451d10[0x73]);
      iVar5 = FUN_00408120((void *)DAT_00451d10[0x4a],0x646);
      iVar6 = FUN_00408120((void *)DAT_00451d10[0x4a],0x683);
      if (iVar6 != 0) {
        *(int *)(iVar6 + 0xc) = iVar5;
        if (iVar5 != 0) {
          iVar5 = FUN_0040bbd0(iVar5);
          lVar2 = 1000 / (longlong)*(int *)(iVar5 + 0x1c);
          iVar5 = (int)lVar2;
          *(char *)(iVar6 + 0x11) =
               ((char)(iVar5 / 0x1e) + ((char)((ulonglong)lVar2 >> 0x18) >> 7)) -
               (char)((longlong)iVar5 * 0x88888889 >> 0x3f);
          iVar5 = FUN_0040bbd0(*(int *)(iVar6 + 0xc));
          uVar1 = *(uint *)(iVar5 + 0x18);
          *(char *)(iVar6 + 0x10) = (char)uVar1;
          *(char *)(iVar6 + 0x15) =
               (char)(*(int *)(*(int *)(iVar6 + 0xc) + 0x5a4) / (int)(uVar1 & 0xff));
        }
        *(undefined1 *)(iVar6 + 0x16) = 0;
        *(undefined1 *)(iVar6 + 0x12) = *(undefined1 *)(iVar6 + 0x11);
        *(undefined1 *)(iVar6 + 0x17) = *(undefined1 *)(iVar6 + 0x11);
      }
      InvalidateRect(*(HWND *)((int)this + 8),(RECT *)0x0,0);
      return 0;
    }
    FUN_0040f530(&DAT_00452480,0x15,0,2,0,0x1ae,0x244,0,0,0,1);
    Sleep(0x28);
    *(undefined1 *)((int)this + 0x3f) = 0;
    FUN_00408ee0();
    FUN_00408f40(*(int *)((int)this + 0x5c),*(int *)((int)this + 0x60),*(int *)((int)this + 100),
                 *(int *)((int)this + 0x68),400,5,2);
    FUN_00408f40(*(int *)((int)this + 0x80),*(int *)((int)this + 0x84),*(int *)((int)this + 0x88),
                 *(int *)((int)this + 0x8c),400,5,2);
    FUN_00408f40(*(int *)((int)this + 0x94),*(int *)((int)this + 0x98),*(int *)((int)this + 0x9c),
                 *(int *)((int)this + 0xa0),400,5,2);
    FUN_00408f40(*(int *)((int)this + 0xd8),*(int *)((int)this + 0xdc),*(int *)((int)this + 0xe0),
                 *(int *)((int)this + 0xe4),400,5,2);
  }
LAB_0040bbab:
  InvalidateRect(*(HWND *)((int)this + 8),(RECT *)0x0,0);
  return 0;
}


