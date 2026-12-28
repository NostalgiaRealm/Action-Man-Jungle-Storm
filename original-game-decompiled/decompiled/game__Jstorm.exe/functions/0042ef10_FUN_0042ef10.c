
/* ==== FUN_0042ef10 @ 0042ef10 ==== 
 * signature: undefined __thiscall FUN_0042ef10(void * this, int * param_1, int param_2, int param_3, int param_4, int param_5, char param_6)
 * body: 0042ef10-0042f765
 */

void __thiscall
FUN_0042ef10(void *this,int *param_1,int param_2,int param_3,int param_4,int param_5,char param_6)

{
  uint uVar1;
  int iVar2;
  void *this_00;
  int unaff_EBX;
  code *pcVar3;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  int iVar4;
  int local_2c;
  tagRECT local_20;
  tagRECT local_10;
  
  if (param_6 == '\0') {
    iVar2 = *(int *)((int)this + 0x1a8);
    if (iVar2 == 0) {
      if (DAT_004500a0 != 2) {
        if ((*(char *)((int)this + 0x12) == '\0') &&
           (*(char *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x118) == '\0')) {
          FUN_00439870(*(int *)(DAT_00451d10 + 0x120));
          pcVar3 = SetRect_exref;
          _param_6 = 0;
          local_2c = 0x38;
          iVar2 = param_3 + 8;
          do {
            SetRect(&local_10,param_2 + 9,iVar2,param_2 + 0x55,iVar2 + 1);
            SetRect(&local_20,0,_param_6,0x280,_param_6 + 1);
            (**(code **)(*param_1 + 0x14))(param_1,&local_10,param_1);
            _param_6 = _param_6 + param_3 / 0x38;
            local_2c = local_2c + -1;
            iVar2 = iVar2 + 1;
          } while (local_2c != 0);
          iVar2 = *(int *)((int)this + 0x1c) + -1;
          *(int *)((int)this + 0x1c) = iVar2;
          local_2c = 0;
          if (iVar2 < 1) {
            uVar1 = FUN_004403f3();
            if ((int)uVar1 % 10 + 1 < 2) {
              uVar1 = FUN_004403f3();
              *(undefined1 *)((int)this + 0x12) = 1;
              *(int *)((int)this + 0x18) = (int)uVar1 % 0x29 + 0x96;
            }
            else {
              uVar1 = FUN_004403f3();
              *(int *)((int)this + 0x1c) = (int)uVar1 % 0x65 + 100;
            }
          }
        }
        else {
          iVar2 = *(int *)((int)this + 0x14);
          if (*(int *)(iVar2 + 0x518) == 0) {
            FUN_004128f0(iVar2);
          }
          pcVar3 = SetRect_exref;
          SetRect(&local_10,param_2 + 9,param_3 + 8,
                  *(int *)(*(int *)((int)this + 0x14) + 0x5a0) + 9 + param_2,
                  *(int *)(iVar2 + 0x5a4) / *(int *)(*(int *)(iVar2 + 0x518) + 0x18) + 8 + param_3);
          iVar2 = *(int *)((int)this + 0x14);
          if (*(int *)(iVar2 + 0x518) == 0) {
            FUN_004128f0(iVar2);
          }
          SetRect(&local_20,0,0,*(int *)(*(int *)((int)this + 0x14) + 0x5a0),
                  *(int *)(iVar2 + 0x5a4) / *(int *)(*(int *)(iVar2 + 0x518) + 0x18));
          FUN_004137f0(*(void **)((int)this + 0x14),param_1,local_20.left,local_20.top,
                       local_20.right,local_20.bottom,local_10.left,local_10.top,local_10.right,
                       local_10.bottom,'\0','\0','\0');
          iVar2 = *(int *)((int)this + 0x18) + -1;
          *(int *)((int)this + 0x18) = iVar2;
          if (iVar2 < 1) {
            *(undefined4 *)((int)this + 0x18) = 0;
            *(undefined1 *)((int)this + 0x12) = 0;
            uVar1 = FUN_004403f3();
            *(int *)((int)this + 0x1c) = (int)uVar1 % 0x29 + 0x96;
          }
        }
        goto LAB_0042f5d6;
      }
      iVar2 = *(int *)((int)this + 0x14);
      if (*(int *)(iVar2 + 0x518) == 0) {
        FUN_004128f0(iVar2);
      }
      pcVar3 = SetRect_exref;
      SetRect(&local_10,param_2 + 9,param_3 + 8,
              *(int *)(*(int *)((int)this + 0x14) + 0x5a0) + 9 + param_2,
              *(int *)(iVar2 + 0x5a4) / *(int *)(*(int *)(iVar2 + 0x518) + 0x18) + 8 + param_3);
      iVar2 = *(int *)((int)this + 0x14);
      iVar4 = *(int *)(iVar2 + 0x518);
      goto joined_r0x0042f554;
    }
    if (DAT_004500a0 == 2) {
      iVar2 = *(int *)((int)this + 0x14);
      if (*(int *)(iVar2 + 0x518) == 0) {
        FUN_004128f0(iVar2);
      }
      pcVar3 = SetRect_exref;
      SetRect(&local_10,param_2 + 9,param_3 + 8,
              *(int *)(*(int *)((int)this + 0x14) + 0x5a0) + 9 + param_2,
              *(int *)(iVar2 + 0x5a4) / *(int *)(*(int *)(iVar2 + 0x518) + 0x18) + 8 + param_3);
      iVar2 = *(int *)((int)this + 0x14);
      iVar4 = *(int *)(iVar2 + 0x518);
      goto joined_r0x0042f554;
    }
    if (*(char *)((int)this + 0x24) != '\0') {
      iVar2 = *(int *)((int)this + 0x28);
      if (*(int *)(iVar2 + 0x518) == 0) {
        FUN_004128f0(iVar2);
      }
      pcVar3 = SetRect_exref;
      SetRect(&local_10,param_2 + 9,param_3 + 8,
              *(int *)(*(int *)((int)this + 0x28) + 0x5a0) + 9 + param_2,
              *(int *)(iVar2 + 0x5a4) / *(int *)(*(int *)(iVar2 + 0x518) + 0x18) + 8 + param_3);
      iVar2 = *(int *)((int)this + 0x28);
      if (*(int *)(iVar2 + 0x518) == 0) {
        FUN_004128f0(iVar2);
      }
      SetRect(&local_20,0,0,*(int *)(*(int *)((int)this + 0x28) + 0x5a0),
              *(int *)(iVar2 + 0x5a4) / *(int *)(*(int *)(iVar2 + 0x518) + 0x18));
      iVar2 = *(int *)((int)this + 0x28);
      if (*(int *)(iVar2 + 0x518) == 0) {
        FUN_004128f0(iVar2);
      }
      OffsetRect(&local_20,0,
                 (*(int *)(iVar2 + 0x5a4) / *(int *)(*(int *)(iVar2 + 0x518) + 0x18)) *
                 *(int *)((int)this + 0x2c));
      FUN_004137f0(*(void **)((int)this + 0x28),param_1,local_20.left,local_20.top,local_20.right,
                   local_20.bottom,local_10.left,local_10.top,local_10.right,local_10.bottom,'\0',
                   '\0','\0');
      *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 1;
      iVar2 = *(int *)((int)this + 0x28);
      if (*(int *)(iVar2 + 0x518) == 0) {
        FUN_004128f0(iVar2);
      }
      if (*(int *)(*(int *)(iVar2 + 0x518) + 0x18) <= *(int *)((int)this + 0x2c)) {
        *(undefined1 *)((int)this + 0x24) = 0;
        *(undefined4 *)((int)this + 0x2c) = 0;
      }
      goto LAB_0042f5d6;
    }
    if (*(int *)(iVar2 + 0x518) == 0) {
      FUN_004128f0(iVar2);
    }
    pcVar3 = SetRect_exref;
    SetRect(&local_10,param_2 + 9,param_3 + 8,
            *(int *)(*(int *)((int)this + 0x1a8) + 0x5a0) + 9 + param_2,
            *(int *)(iVar2 + 0x5a4) / *(int *)(*(int *)(iVar2 + 0x518) + 0x18) + 8 + param_3);
    iVar2 = *(int *)((int)this + 0x1a8);
    if (*(int *)(iVar2 + 0x518) == 0) {
      FUN_004128f0(iVar2);
    }
    SetRect(&local_20,0,0,*(int *)(*(int *)((int)this + 0x1a8) + 0x5a0),
            *(int *)(iVar2 + 0x5a4) / *(int *)(*(int *)(iVar2 + 0x518) + 0x18));
    iVar2 = *(int *)((int)this + 0x1a8);
    if (*(int *)(iVar2 + 0x518) == 0) {
      FUN_004128f0(iVar2);
    }
    OffsetRect(&local_20,0,
               (*(int *)(iVar2 + 0x5a4) / *(int *)(*(int *)(iVar2 + 0x518) + 0x18)) *
               *(int *)((int)this + 0x1ac));
    this_00 = *(void **)((int)this + 0x1a8);
  }
  else {
    iVar2 = *(int *)((int)this + 0x14);
    if (*(int *)(iVar2 + 0x518) == 0) {
      FUN_004128f0(iVar2);
    }
    pcVar3 = SetRect_exref;
    SetRect(&local_10,param_2 + 9,param_3 + 8,
            *(int *)(*(int *)((int)this + 0x14) + 0x5a0) + 9 + param_2,
            *(int *)(iVar2 + 0x5a4) / *(int *)(*(int *)(iVar2 + 0x518) + 0x18) + 8 + param_3);
    iVar2 = *(int *)((int)this + 0x14);
    iVar4 = *(int *)(iVar2 + 0x518);
joined_r0x0042f554:
    if (iVar4 == 0) {
      FUN_004128f0(iVar2);
    }
    (*pcVar3)(&local_20,0);
    this_00 = *(void **)((int)this + 0x14);
  }
  FUN_004137f0(this_00,param_1,local_20.left,local_20.top,local_20.right,local_20.bottom,
               local_10.left,local_10.top,local_10.right,local_10.bottom,'\0','\0','\0');
LAB_0042f5d6:
  iVar4 = param_3;
  (*pcVar3)(&local_10,param_2);
  iVar2 = *(int *)((int)this + 4);
  if (*(int *)(iVar2 + 0x518) == 0) {
    FUN_004128f0(iVar2);
  }
  (*pcVar3)(&stack0xffffffcc,0,0,*(undefined4 *)(*(int *)((int)this + 4) + 0x5a0),
            *(int *)(iVar2 + 0x5a4) / *(int *)(*(int *)(iVar2 + 0x518) + 0x18));
  iVar2 = *(int *)((int)this + 4);
  if (*(int *)(iVar2 + 0x518) == 0) {
    FUN_004128f0(iVar2);
  }
  OffsetRect((LPRECT)&stack0xffffffb8,0,
             (*(int *)(iVar2 + 0x5a4) / *(int *)(*(int *)(iVar2 + 0x518) + 0x18)) *
             (uint)*(byte *)((int)this + 9));
  FUN_004137f0(*(void **)((int)this + 4),param_1,iVar4,param_4,param_5,unaff_EDI,unaff_ESI,unaff_EBP
               ,unaff_EBX,local_2c,'\0','\0','\0');
  FUN_00431240(this,param_1,local_20.left,param_3,local_20.right,local_20.bottom);
  FUN_00431410(this,param_1);
  FUN_00430110(this,param_1,local_20.left,param_3);
  FUN_00431e80(this,param_1,local_20.left,param_3);
  FUN_00432010(this,param_1,local_20.left,param_3);
  return;
}


