
/* ==== FUN_00431410 @ 00431410 ==== 
 * signature: undefined __thiscall FUN_00431410(void * this, int * param_1)
 * body: 00431410-00431e7a
 */

void __thiscall FUN_00431410(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int unaff_EBX;
  code *pcVar7;
  int *piVar8;
  int iVar9;
  int unaff_EDI;
  undefined4 *puVar10;
  bool bVar11;
  int unaff_retaddr;
  int in_stack_00000014;
  int local_30;
  int local_2c;
  undefined1 local_24 [8];
  int local_1c;
  int local_18;
  int local_14;
  tagRECT local_10;
  
  iVar1 = *(int *)((int)this + 0x38);
  local_2c = *(int *)((int)this + 0x4c) - iVar1;
  iVar4 = *(int *)((int)this + 0x20);
  iVar9 = 0x96;
  local_30 = 0;
  if (iVar4 != 0) {
    iVar9 = iVar4 + 0x96;
    *(int *)((int)this + 0x20) = iVar4 + -1;
  }
  iVar4 = *(int *)((int)this + 0x24c);
  local_24._4_4_ = 0;
  local_1c = 0;
  local_18 = *(int *)(iVar4 + 0x5a0);
  if (*(int *)(iVar4 + 0x518) == 0) {
    FUN_004128f0(iVar4);
  }
  local_14 = *(int *)(iVar4 + 0x5a4) / *(int *)(*(int *)(iVar4 + 0x518) + 0x18);
  iVar4 = *(int *)((int)this + 0x24c);
  if (*(int *)(iVar4 + 0x518) == 0) {
    FUN_004128f0(iVar4);
  }
  iVar6 = *(int *)((int)this + 0x24c);
  local_24._0_4_ = *(int *)(*(int *)(iVar4 + 0x518) + 0x18);
  if (*(int *)(iVar6 + 0x518) == 0) {
    FUN_004128f0(iVar6);
  }
  OffsetRect((LPRECT)(local_24 + 4),0,
             (*(int *)(iVar4 + 0x5a4) / (int)local_24._0_4_) *
             (*(int *)(*(int *)(iVar6 + 0x518) + 0x18) + -1));
  if (0 < iVar1) {
    do {
      if (9 < local_30) break;
      iVar4 = *(int *)((int)this + 0x78);
      if ((iVar4 != 0) && (iVar4 == local_30)) {
        iVar9 = iVar9 + -1;
        *(int *)((int)this + 0x78) = iVar4 + -1;
      }
      iVar4 = *(int *)((int)this + 0x24c);
      if (*(int *)(iVar4 + 0x518) == 0) {
        FUN_004128f0(iVar4);
      }
      SetRect(&local_10,iVar9,in_stack_00000014 + -0x1e,
              *(int *)(*(int *)((int)this + 0x24c) + 0x5a0) + iVar9,
              *(int *)(iVar4 + 0x5a4) / *(int *)(*(int *)(iVar4 + 0x518) + 0x18) + -0x1e +
              in_stack_00000014);
      FUN_004137f0(*(void **)((int)this + 0x24c),param_1,local_24._4_4_,local_1c,local_18,local_14,
                   local_10.left,local_10.top,local_10.right,local_10.bottom,'\0','\0','\0');
      iVar9 = iVar9 + *(int *)(*(int *)((int)this + 0x24c) + 0x5a0);
      local_30 = local_30 + 1;
    } while (local_30 < iVar1);
  }
  pcVar7 = SetRect_exref;
  if (*(char *)((int)this + 0x3c) != '\0') {
    iVar4 = *(int *)((int)this + 0x24c);
    local_2c = local_2c + -1;
    if (*(int *)(iVar4 + 0x518) == 0) {
      FUN_004128f0(iVar4);
    }
    pcVar7 = SetRect_exref;
    SetRect((LPRECT)(local_24 + 4),0,0,*(int *)(*(int *)((int)this + 0x24c) + 0x5a0),
            *(int *)(iVar4 + 0x5a4) / *(int *)(*(int *)(iVar4 + 0x518) + 0x18));
    iVar4 = *(int *)((int)this + 0x24c);
    if (*(int *)(iVar4 + 0x518) == 0) {
      FUN_004128f0(iVar4);
    }
    OffsetRect((LPRECT)(local_24 + 4),0,
               (*(int *)(iVar4 + 0x5a4) / *(int *)(*(int *)(iVar4 + 0x518) + 0x18)) *
               *(int *)((int)this + 0x40));
    iVar4 = *(int *)((int)this + 0x78);
    if ((iVar4 != 0) && (iVar4 == local_30)) {
      iVar9 = iVar9 + -1;
      *(int *)((int)this + 0x78) = iVar4 + -1;
    }
    iVar4 = *(int *)((int)this + 0x24c);
    if (*(int *)(iVar4 + 0x518) == 0) {
      FUN_004128f0(iVar4);
    }
    SetRect(&local_10,iVar9,in_stack_00000014 + -0x1e,
            *(int *)(*(int *)((int)this + 0x24c) + 0x5a0) + iVar9,
            *(int *)(iVar4 + 0x5a4) / *(int *)(*(int *)(iVar4 + 0x518) + 0x18) + -0x1e +
            in_stack_00000014);
    FUN_004137f0(*(void **)((int)this + 0x24c),param_1,local_24._4_4_,local_1c,local_18,local_14,
                 local_10.left,local_10.top,local_10.right,local_10.bottom,'\0','\0','\0');
    iVar4 = *(int *)((int)this + 0x24c);
    iVar9 = iVar9 + *(int *)(iVar4 + 0x5a0);
    local_30 = local_30 + 1;
    iVar6 = *(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94);
    if (DAT_00452241 == '\0') {
      iVar6 = iVar6 % 3;
    }
    else {
      iVar6 = iVar6 % 6;
    }
    if (iVar6 == 0) {
      *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + 1;
    }
    if (*(int *)(iVar4 + 0x518) == 0) {
      FUN_004128f0(iVar4);
    }
    if (*(int *)(*(int *)(iVar4 + 0x518) + 0x18) <= *(int *)((int)this + 0x40)) {
      *(undefined4 *)((int)this + 0x40) = 0;
      *(undefined1 *)((int)this + 0x3c) = 0;
      *(int *)((int)this + 0x38) = *(int *)((int)this + 0x38) + 1;
    }
  }
  iVar4 = *(int *)((int)this + 0x250);
  if (*(int *)(iVar4 + 0x518) == 0) {
    FUN_004128f0(iVar4);
  }
  iVar4 = *(int *)(iVar4 + 0x5a4) / *(int *)(*(int *)(iVar4 + 0x518) + 0x18);
  (*pcVar7)(local_24 + 4,0,0,*(undefined4 *)(*(int *)((int)this + 0x250) + 0x5a0));
  if (((*(int *)((int)this + 0x44) < 6) && (*(int *)((int)this + 0x78) == 0)) && (9 < unaff_EDI)) {
    if (*(int *)((int)this + 0x44) == 0) {
      FUN_0040f530(&DAT_00452480,0x681,0,2,0,0x1ae,0x244,1,0,0,1);
    }
    *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 1;
    *(undefined4 *)((int)this + 0x78) = 9;
    puVar10 = (undefined4 *)((int)this + 0x50);
    for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = 0xffffffff;
      puVar10 = puVar10 + 1;
    }
  }
  iVar6 = 0;
  if (0 < unaff_EDI) {
    piVar8 = (int *)((int)this + iVar4 * 4 + 0x50);
    do {
      if (9 < iVar4) break;
      iVar2 = *(int *)((int)this + 0x78);
      if ((iVar2 != 0) && (iVar2 == iVar4)) {
        iVar9 = iVar9 + -1;
        *(int *)((int)this + 0x78) = iVar2 + -1;
      }
      iVar2 = *(int *)((int)this + 0x250);
      if (*(int *)(iVar2 + 0x518) == 0) {
        FUN_004128f0(iVar2);
      }
      if (*piVar8 < *(int *)(*(int *)(iVar2 + 0x518) + 0x18) + -1) {
        *piVar8 = *piVar8 + 1;
      }
      iVar2 = *(int *)((int)this + 0x250);
      if (*(int *)(iVar2 + 0x518) == 0) {
        FUN_004128f0(iVar2);
      }
      SetRect((LPRECT)&stack0xffffffcc,0,0,*(int *)(*(int *)((int)this + 0x250) + 0x5a0),
              *(int *)(iVar2 + 0x5a4) / *(int *)(*(int *)(iVar2 + 0x518) + 0x18));
      iVar2 = *(int *)((int)this + 0x250);
      if (*(int *)(iVar2 + 0x518) == 0) {
        FUN_004128f0(iVar2);
      }
      OffsetRect((LPRECT)&stack0xffffffcc,0,
                 (*(int *)(iVar2 + 0x5a4) / *(int *)(*(int *)(iVar2 + 0x518) + 0x18)) * *piVar8);
      iVar2 = *(int *)((int)this + 0x250);
      if (*(int *)(iVar2 + 0x518) == 0) {
        FUN_004128f0(iVar2);
      }
      SetRect((LPRECT)local_24,iVar9,unaff_retaddr + -0x1e,
              *(int *)(*(int *)((int)this + 0x250) + 0x5a0) + iVar9,
              *(int *)(iVar2 + 0x5a4) / *(int *)(*(int *)(iVar2 + 0x518) + 0x18) + -0x1e +
              unaff_retaddr);
      iVar2 = *(int *)((int)this + 0x44);
      if (((iVar2 == 1) || (iVar2 == 3)) || (iVar2 == 5)) {
        FUN_004138f0(*(void **)((int)this + 0x250),(int *)local_10.left,unaff_EBX,local_30,local_2c,
                     iVar1,local_24._0_4_,local_24._4_4_,local_1c,local_18,'\0');
      }
      else {
        FUN_004137f0(*(void **)((int)this + 0x250),(int *)local_10.left,unaff_EBX,local_30,local_2c,
                     iVar1,local_24._0_4_,local_24._4_4_,local_1c,local_18,'\0','\0','\0');
      }
      piVar8 = piVar8 + 1;
      iVar9 = iVar9 + *(int *)(*(int *)((int)this + 0x250) + 0x5a0);
      iVar4 = iVar4 + 1;
      iVar6 = iVar6 + 1;
    } while (iVar6 < unaff_EDI);
  }
  if (*(char *)((int)this + 0x86) != '\0') {
    iVar6 = *(int *)((int)this + 0x8c);
    if (iVar6 - iVar9 < 4) {
      iVar6 = iVar6 + -1;
    }
    else {
      iVar6 = iVar6 + -4;
    }
    iVar2 = *(int *)((int)this + 0x250);
    *(int *)((int)this + 0x8c) = iVar6;
    *(int *)((int)this + 0x88) = *(int *)((int)this + 0x88) + 1;
    if (*(int *)(iVar2 + 0x518) == 0) {
      FUN_004128f0(iVar2);
    }
    if (*(int *)(*(int *)(iVar2 + 0x518) + 0x18) <= *(int *)((int)this + 0x88)) {
      *(undefined4 *)((int)this + 0x88) = 0;
    }
    iVar6 = *(int *)((int)this + 0x250);
    if (*(int *)(iVar6 + 0x518) == 0) {
      FUN_004128f0(iVar6);
    }
    SetRect((LPRECT)&stack0xffffffcc,0,0,*(int *)(*(int *)((int)this + 0x250) + 0x5a0),
            *(int *)(iVar6 + 0x5a4) / *(int *)(*(int *)(iVar6 + 0x518) + 0x18));
    iVar6 = *(int *)((int)this + 0x250);
    if (*(int *)(iVar6 + 0x518) == 0) {
      FUN_004128f0(iVar6);
    }
    OffsetRect((LPRECT)&stack0xffffffcc,0,
               (*(int *)(iVar6 + 0x5a4) / *(int *)(*(int *)(iVar6 + 0x518) + 0x18)) *
               *(int *)((int)this + 0x88));
    iVar6 = *(int *)((int)this + 0x250);
    if (*(int *)(iVar6 + 0x518) == 0) {
      FUN_004128f0(iVar6);
    }
    SetRect((LPRECT)local_24,*(int *)((int)this + 0x8c),unaff_retaddr + -0x1e,
            *(int *)(*(int *)((int)this + 0x250) + 0x5a0) + *(int *)((int)this + 0x8c),
            *(int *)(iVar6 + 0x5a4) / *(int *)(*(int *)(iVar6 + 0x518) + 0x18) + -0x1e +
            unaff_retaddr);
    FUN_004137f0(*(void **)((int)this + 0x250),(int *)local_10.left,unaff_EBX,local_30,local_2c,
                 iVar1,local_24._0_4_,local_24._4_4_,local_1c,local_18,'\0','\0','\0');
    if (*(int *)((int)this + 0x8c) <= iVar9) {
      iVar9 = *(int *)((int)this + 0x250);
      *(int *)((int)this + 0x88) = *(int *)((int)this + 0x88) + 1;
      if (*(int *)(iVar9 + 0x518) == 0) {
        FUN_004128f0(iVar9);
      }
      if (*(int *)(*(int *)(iVar9 + 0x518) + 0x18) <= *(int *)((int)this + 0x88)) {
        *(undefined4 *)((int)this + 0x88) = 0;
      }
      *(undefined4 *)((int)this + iVar4 * 4 + 0x50) = *(undefined4 *)((int)this + 0x88);
      if (iVar4 != 0) {
        *(int *)((int)this + 0x78) = iVar4 + -1;
      }
      *(undefined1 *)((int)this + 0x86) = 0;
      *(undefined4 *)((int)this + 0x88) = 0;
      *(undefined4 *)((int)this + 0x8c) = 0;
      *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + 1;
      *(int *)((int)this + 0x48) = *(int *)((int)this + 0x48) + -1;
      if (*(short *)((int)this + 0x84) != 0) {
        FUN_0040fbe0(&DAT_00452480,*(short *)((int)this + 0x84),3);
        *(undefined2 *)((int)this + 0x84) = 0;
      }
      FUN_0040f530(&DAT_00452480,0x67e,0,2,0,0x1ae,0x244,1,0,0,1);
      if (*(int *)((int)this + 0x48) != 0) {
        *(undefined1 *)((int)this + 0x7c) = 1;
        uVar3 = FUN_0040f530(&DAT_00452480,0x67f,0,2,1,0x1ae,0x244,1,0,0,1);
        *(undefined2 *)((int)this + 0x84) = uVar3;
      }
    }
  }
  if (*(char *)((int)this + 0x7c) == '\0') {
    return;
  }
  iVar9 = *(int *)((int)this + 0x254);
  if (*(int *)(iVar9 + 0x518) == 0) {
    FUN_004128f0(iVar9);
  }
  SetRect((LPRECT)&stack0xffffffcc,0,0,*(int *)(*(int *)((int)this + 0x254) + 0x5a0),
          *(int *)(iVar9 + 0x5a4) / *(int *)(*(int *)(iVar9 + 0x518) + 0x18));
  iVar9 = *(int *)((int)this + 0x254);
  if (*(int *)(iVar9 + 0x518) == 0) {
    FUN_004128f0(iVar9);
  }
  OffsetRect((LPRECT)&stack0xffffffcc,0,
             (*(int *)(iVar9 + 0x5a4) / *(int *)(*(int *)(iVar9 + 0x518) + 0x18)) *
             *(int *)((int)this + 0x80));
  iVar9 = *(int *)((int)this + 0x254);
  if (*(int *)(iVar9 + 0x518) == 0) {
    FUN_004128f0(iVar9);
  }
  SetRect((LPRECT)local_24,0x1b9,local_10.right,
          *(int *)(*(int *)((int)this + 0x254) + 0x5a0) + 0x1b9,
          *(int *)(iVar9 + 0x5a4) / *(int *)(*(int *)(iVar9 + 0x518) + 0x18) + local_10.right);
  FUN_004137f0(*(void **)((int)this + 0x254),(int *)local_10.left,unaff_EBX,local_30,local_2c,iVar1,
               local_24._0_4_,local_24._4_4_,local_1c,local_18,'\0','\0','\0');
  if (DAT_00452241 != '\0') {
    uVar5 = *(uint *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94) & 0x80000001;
    bVar11 = uVar5 == 0;
    if ((int)uVar5 < 0) {
      bVar11 = (uVar5 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (!bVar11) goto LAB_00431e27;
  }
  *(int *)((int)this + 0x80) = *(int *)((int)this + 0x80) + 1;
LAB_00431e27:
  iVar9 = *(int *)((int)this + 0x254);
  if (*(int *)(iVar9 + 0x518) == 0) {
    FUN_004128f0(iVar9);
  }
  if (*(int *)(*(int *)(iVar9 + 0x518) + 0x18) + -1 <= *(int *)((int)this + 0x80)) {
    *(undefined4 *)((int)this + 0x80) = 0;
    *(undefined1 *)((int)this + 0x7c) = 0;
    *(undefined1 *)((int)this + 0x86) = 1;
    *(undefined4 *)((int)this + 0x88) = 0;
    *(undefined4 *)((int)this + 0x8c) = 0x1c0;
  }
  return;
}


