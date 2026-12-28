
/* ==== FUN_00419970 @ 00419970 ==== 
 * signature: undefined4 __thiscall FUN_00419970(void * this, byte * param_1, char param_2, char param_3)
 * body: 00419970-0041a051
 */

uint __thiscall FUN_00419970(void *this,byte *param_1,char param_2,char param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  tagRECT local_50;
  tagRECT local_40;
  tagRECT tStack_30;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar4 = FUN_00440411((int *)0x0);
  FUN_004403e9(uVar4);
  *(undefined1 *)((int)this + 4) = 0;
  pcVar5 = (char *)FUN_004198a0(this,param_1);
  *(char **)((int)this + 0x10) = pcVar5;
  if ((int)pcVar5 < 0) {
    if (param_1 == (byte *)0x0) {
      *(char *)((int)this + 5) = '\0';
    }
    else {
      pcVar5 = _strncpy((char *)((int)this + 5),(char *)param_1,8);
    }
  }
  else {
    *(char **)((int)this + 0x14) = pcVar5;
    _strncpy((char *)((int)this + 5),(char *)((int)this + (int)pcVar5 * 8 + 0x58),8);
    pcVar5 = *(char **)((int)this + 0x10);
    if ((-1 < (int)pcVar5) && ((int)pcVar5 < 0x16)) {
      (pcVar5 + 0x370)[(int)this] = '\x01';
    }
  }
  if (*(char *)((int)this + 5) == '\0') {
    return (uint)pcVar5 & 0xffffff00;
  }
  FUN_00439730((void *)DAT_00451d10[0x48],'\x01');
  FUN_00439870(DAT_00451d10[0x48]);
  FUN_0040e390(*(int **)(DAT_00451d10[0x48] + 0x1c),1);
  FUN_0043a390((void *)DAT_00451d10[0x48],'\0');
  pcVar8 = SetRect_exref;
  if (param_2 == '\0') {
    iVar7 = *(int *)((int)this + 0x1c);
    *(undefined4 *)((int)this + 0x390) = 0;
    *(undefined1 *)((int)this + 0x386) = 0;
    if (*(int *)(iVar7 + 0x518) == 0) {
      FUN_004128f0(iVar7);
    }
    pcVar8 = SetRect_exref;
    SetRect(&local_40,0,0,*(int *)(*(int *)((int)this + 0x1c) + 0x5a0),
            *(int *)(iVar7 + 0x5a4) / *(int *)(*(int *)(iVar7 + 0x518) + 0x18));
    local_50.top = local_40.top;
    local_50.right = local_40.right;
    local_50.left = local_40.left;
    local_10 = DAT_004522bc;
    local_c = DAT_004522c0;
    local_50.bottom = local_40.bottom;
    local_8 = DAT_004522c4;
    local_4 = DAT_004522c8;
    FUN_00408e50(&local_10,&local_50.left);
    *(undefined2 *)((int)this + 0x394) = 0;
    iVar7 = (**(code **)(*DAT_00451d10 + 0x50))();
    if (iVar7 == 4) {
      *(undefined2 *)((int)this + 0x394) = 0xfa01;
      OffsetRect(&local_50,0x12,0x38);
    }
    FUN_004137f0(*(void **)((int)this + 0x1c),*(int **)(DAT_00451d10[0x48] + 0x1c),local_40.left,
                 local_40.top,local_40.right,local_40.bottom,local_50.left,local_50.top,
                 local_50.right,local_50.bottom,'\0','\0','\0');
    FUN_0043a390((void *)DAT_00451d10[0x48],'\0');
  }
  else {
    SetRect(&local_40,0,0,*(int *)(*(int *)((int)this + 0x24) + 0x5a0),
            *(int *)(*(int *)((int)this + 0x24) + 0x5a4));
    local_50.top = local_40.top;
    local_50.left = local_40.left;
    local_50.right = local_40.right;
    local_50.bottom = local_40.bottom;
    FUN_00413700(*(void **)((int)this + 0x24),*(int **)(DAT_00451d10[0x48] + 0x1c),local_40.left,
                 local_40.top,local_40.right,local_40.bottom,local_40.left,local_40.top,
                 local_40.right,local_40.bottom,0);
    FUN_00439870(DAT_00451d10[0x48]);
    FUN_0040e390(*(int **)(DAT_00451d10[0x48] + 0x1c),1);
    FUN_0043a390((void *)DAT_00451d10[0x48],'\0');
    Sleep(0x3c);
    FUN_00413700(*(void **)((int)this + 0x24),*(int **)(DAT_00451d10[0x48] + 0x1c),local_40.left,
                 local_40.top,local_40.right,local_40.bottom,local_50.left,local_50.top,
                 local_50.right,local_50.bottom,0);
    FUN_0043a390((void *)DAT_00451d10[0x48],'\0');
    *(undefined1 *)((int)this + 0x386) = 1;
    uVar3 = FUN_0040f530(&DAT_00452480,0x67d,0,2,1,0x1ae,0x244,1,0,0,1);
    *(undefined2 *)((int)this + 0x394) = uVar3;
  }
  if ((param_3 != '\0') && (*(char *)((int)this + 0x386) != '\0')) {
    uVar6 = FUN_004403f3();
    switch((int)uVar6 % 9) {
    case 3:
    case 4:
    case 5:
      uVar4 = 0xa417;
      break;
    case 6:
    case 7:
    case 8:
      uVar4 = 0xa418;
      break;
    default:
      uVar4 = 0xa416;
    }
    uVar3 = FUN_0040f530(&DAT_00452480,uVar4,0,0,0,0x1ae,0x244,1,0,0,1);
    *(undefined2 *)((int)this + 0x396) = uVar3;
  }
  FUN_0042e760(DAT_00451d10[0x72]);
  FUN_00403110(DAT_00451d10,(int)this + 5);
  iVar7 = (**(code **)(*DAT_00451d10 + 0x50))();
  if (iVar7 != 7) {
    uVar4 = (**(code **)(*DAT_00451d10 + 0x50))();
    *(undefined4 *)((int)this + 0x18) = uVar4;
  }
  *(undefined4 *)((int)this + 0x388) = 0;
  *(undefined4 *)((int)this + 0x38c) = 0;
  *(undefined4 *)((int)this + 0x390) = 0;
  if (*(char *)((int)this + 0x386) != '\0') {
    *(undefined4 *)((int)this + 0x390) = 1;
    FUN_0041a4a0(this,1);
    iVar7 = *(int *)((int)this + 0x28);
    if (*(int *)(iVar7 + 0x518) == 0) {
      FUN_004128f0(iVar7);
    }
    (*pcVar8)(&iStack_20,0,0,*(undefined4 *)(*(int *)((int)this + 0x28) + 0x5a0),
              *(int *)(iVar7 + 0x5a4) / *(int *)(*(int *)(iVar7 + 0x518) + 0x18));
    tStack_30.top = iStack_1c;
    tStack_30.left = iStack_20;
    tStack_30.right = iStack_18;
    tStack_30.bottom = iStack_14;
    OffsetRect(&tStack_30,0x86,0x26);
    FUN_004137f0(*(void **)((int)this + 0x28),*(int **)(DAT_00451d10[0x48] + 0x1c),iStack_20,
                 iStack_1c,iStack_18,iStack_14,tStack_30.left,tStack_30.top,tStack_30.right,
                 tStack_30.bottom,'\0','\0','\0');
    *(LONG *)((int)this + 0x398) = tStack_30.left;
    *(LONG *)((int)this + 0x39c) = tStack_30.top;
    *(LONG *)((int)this + 0x3a0) = tStack_30.right;
    *(LONG *)((int)this + 0x3a4) = tStack_30.bottom;
    FUN_0043a390((void *)DAT_00451d10[0x48],'\0');
  }
  if (DAT_00451d10[0x66] != 0) {
    *(int *)((int)this + 0x388) = *(int *)((int)this + 0x388) + *(int *)(DAT_00451d10[0x66] + 8);
  }
  if (DAT_00451d10[0x67] != 0) {
    *(int *)((int)this + 0x388) = *(int *)((int)this + 0x388) + *(int *)(DAT_00451d10[0x67] + 8);
  }
  (**(code **)(*DAT_00451d10 + 0x48))(7,0);
  uVar2 = DAT_00452264;
  uVar1 = DAT_0045225c;
  uVar4 = DAT_00452258;
  DAT_00452264 = 1;
  if ((int *)DAT_00451d10[0x66] != (int *)0x0) {
    FUN_004082d0((int *)DAT_00451d10[0x66]);
  }
  if ((int *)DAT_00451d10[0x67] != (int *)0x0) {
    FUN_004082d0((int *)DAT_00451d10[0x67]);
  }
  DAT_00452258 = uVar4;
  DAT_0045225c = uVar1;
  DAT_00452264 = uVar2;
  FUN_00410ca0((DWORD *)DAT_00451d10[0x71]);
  if (*(int *)(DAT_00451d10[0x71] + 0x38) != 0) {
    if (*(short *)((int)this + 0x394) != 0) {
      uVar6 = FUN_0040fb80(&DAT_00452480,*(short *)((int)this + 0x394));
      if ((char)uVar6 != '\0') {
        FUN_0040fbe0(&DAT_00452480,*(short *)((int)this + 0x394),5);
      }
      *(undefined2 *)((int)this + 0x394) = 0;
    }
    if (*(short *)((int)this + 0x396) != 0) {
      uVar6 = FUN_0040fb80(&DAT_00452480,*(short *)((int)this + 0x396));
      if ((char)uVar6 != '\0') {
        FUN_0040fbe0(&DAT_00452480,*(short *)((int)this + 0x396),10);
      }
      *(undefined2 *)((int)this + 0x396) = 0;
    }
    FUN_00410070(DAT_00451d10[0x6f]);
    *(undefined4 *)((int)this + 0x388) = 0;
    *(undefined4 *)((int)this + 0x38c) = 0;
    *(undefined4 *)((int)this + 0x390) = 0;
    *(undefined1 *)((int)this + 0x386) = 0;
    uVar4 = FUN_00405ba0();
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  uVar6 = (**(code **)(*DAT_00451d10 + 0x48))(*(undefined4 *)((int)this + 0x18),0);
  return uVar6 & 0xffffff00;
}


