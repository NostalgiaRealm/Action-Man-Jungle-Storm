
/* ==== FUN_0042d350 @ 0042d350 ==== 
 * signature: undefined __thiscall FUN_0042d350(void * this, int param_1, char param_2)
 * body: 0042d350-0042d8b5
 */

void __thiscall FUN_0042d350(void *this,int param_1,char param_2)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  short sVar4;
  void *this_00;
  longlong lVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined2 *)((int)this + 0x94) = 0;
  *(int *)((int)this + 0x18) = param_1;
  if ((*(byte *)(param_1 + 0xf) & 0x20) == 0x20) {
    iVar7 = *(int *)((int)this + 0x68);
    while (iVar7 != 0) {
      *(undefined4 *)((int)this + 0x68) = *(undefined4 *)(iVar7 + 0x6c);
      *(undefined4 *)(iVar7 + 0x6c) = 0;
      *(undefined4 *)(iVar7 + 0x28) = 0;
      *(byte *)(iVar7 + 0x3c) = *(byte *)(iVar7 + 0x3c) & 0xfb | 1;
      iVar7 = *(int *)((int)this + 0x68);
    }
  }
  if ((*(byte *)(*(int *)((int)this + 0x18) + 0xf) & 0x40) == 0x40) {
    iVar7 = *(int *)((int)this + 0x68);
    while (iVar7 != 0) {
      *(undefined4 *)((int)this + 0x68) = *(undefined4 *)(iVar7 + 0x6c);
      *(undefined4 *)(iVar7 + 0x6c) = 0;
      *(byte *)(iVar7 + 0x3c) = *(byte *)(iVar7 + 0x3c) & 0xfb;
      iVar7 = *(int *)((int)this + 0x68);
    }
  }
  iVar7 = *(int *)((int)this + 0x28);
  if (((iVar7 != 0) && ((*(byte *)(*(int *)((int)this + 0x18) + 0xf) & 0x80) == 0x80)) &&
     ((*(byte *)((int)this + 0x3c) & 4) != 4)) {
    *(byte *)((int)this + 0x3c) = *(byte *)((int)this + 0x3c) | 4;
    iVar6 = *(int *)(iVar7 + 0x68);
    *(void **)(iVar7 + 0x68) = this;
    if (iVar6 == 0) {
      *(undefined4 *)((int)this + 0x6c) = 0;
    }
    else {
      *(int *)((int)this + 0x6c) = iVar6;
    }
  }
  iVar7 = *(int *)((int)this + 0x20);
  iVar6 = FUN_00408120(DAT_00452258,*(ushort *)(*(int *)((int)this + 0x18) + 0x22));
  *(int *)((int)this + 0x20) = iVar6;
  if (iVar6 == 0) {
    *(undefined4 *)((int)this + 0x4c) = 1;
  }
  else {
    if (*(int *)(iVar6 + 0x518) == 0) {
      FUN_004128f0(iVar6);
    }
    *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)(*(int *)(iVar6 + 0x518) + 0x18);
  }
  FUN_0042d8c0(this,iVar7);
  iVar7 = *(int *)((int)this + 0x18);
  if (*(char *)(iVar7 + 0x3c) == -1) {
    *(byte *)((int)this + 0x3c) = *(byte *)((int)this + 0x3c) | 1;
  }
  *(char *)((int)this + 0x49) = param_2;
  if (((param_2 == '\0') && ((*(byte *)(iVar7 + 0xc) & 1) == 1)) &&
     (*(int *)((int)this + 0x20) != 0)) {
    *(char *)((int)this + 0x49) = *(char *)((int)this + 0x4c) + -1;
  }
  if (*(int *)((int)this + 0x4c) <= (int)*(char *)((int)this + 0x49)) {
    *(undefined1 *)((int)this + 0x49) = 0;
  }
  cVar1 = *(char *)(iVar7 + 0x14);
  *(char *)((int)this + 0x51) = cVar1;
  if ((cVar1 == '\0') && (iVar7 = *(int *)((int)this + 0x20), iVar7 != 0)) {
    if (*(int *)(iVar7 + 0x518) == 0) {
      FUN_004128f0(iVar7);
    }
    lVar5 = 1000 / (longlong)*(int *)(*(int *)(iVar7 + 0x518) + 0x1c);
    iVar7 = (int)lVar5;
    *(char *)((int)this + 0x51) =
         ((char)(iVar7 / 0x1e) + ((char)((ulonglong)lVar5 >> 0x18) >> 7)) -
         (char)((longlong)iVar7 * 0x88888889 >> 0x3f);
  }
  iVar7 = *(int *)((int)this + 0x18);
  if (((*(byte *)(iVar7 + 0x10) & 4) != 4) && ((*(byte *)(iVar7 + 0x10) & 0x40) != 0x40)) {
    *(undefined1 *)((int)this + 0x50) = *(undefined1 *)((int)this + 0x51);
  }
  *(undefined1 *)((int)this + 0x52) = 0;
  *(undefined1 *)((int)this + 0x53) = 0;
  if ((*(byte *)((int)this + 0x3c) & 1) != 1) {
    if (*(byte *)((int)this + 0x3d) == *(byte *)(iVar7 + 0x12)) {
      if (*(char *)((int)this + 0x3e) != *(char *)(iVar7 + 0x13)) {
        *(char *)((int)this + 0x3e) = *(char *)(iVar7 + 0x13);
      }
    }
    else {
      *(undefined1 *)((int)this + 0x3e) = *(undefined1 *)(iVar7 + 0x13);
      bVar2 = *(byte *)(iVar7 + 0x12);
      FUN_00422770(*(void **)(*(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x38) + 0x9c +
                             (uint)*(byte *)((int)this + 0x3d) * 4),(int)this);
      *(byte *)((int)this + 0x3d) = bVar2;
      FUN_00422680(*(void **)(*(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x38) + 0x9c +
                             (uint)bVar2 * 4),(int)this);
    }
  }
  iVar7 = *(int *)((int)this + 0x18);
  if ((*(byte *)(iVar7 + 0x10) & 1) == 1) {
    uVar3 = *(undefined1 *)(iVar7 + 0x15);
    *(undefined1 *)((int)this + 0x43) = uVar3;
    *(undefined1 *)((int)this + 0x41) = uVar3;
    uVar3 = *(undefined1 *)(iVar7 + 0x16);
    *(undefined1 *)((int)this + 0x44) = uVar3;
    *(undefined1 *)((int)this + 0x42) = uVar3;
  }
  if ((*(byte *)(iVar7 + 0x10) & 2) == 2) {
    uVar3 = *(undefined1 *)(iVar7 + 0x17);
    *(undefined1 *)((int)this + 0x43) = uVar3;
    *(undefined1 *)((int)this + 0x41) = uVar3;
    uVar3 = *(undefined1 *)(iVar7 + 0x18);
    *(undefined1 *)((int)this + 0x44) = uVar3;
    *(undefined1 *)((int)this + 0x42) = uVar3;
  }
  sVar4 = *(short *)(iVar7 + 0x28);
  if (sVar4 == 0) {
    if ((*(byte *)(iVar7 + 0x10) & 0x80) == 0x80) {
      FUN_00416dc0(*(void **)(*(int *)(DAT_00451d10 + 0x1c4) + 0x38),(undefined4 *)0x0);
    }
  }
  else {
    iVar6 = *(int *)(*(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x38) + 0x238);
    *(int *)((int)this + 0x2c) = iVar6;
    if (((iVar6 == 0) || (*(short *)(iVar6 + 4) != sVar4)) || (*(void **)(iVar6 + 0xdc) != this)) {
      puVar8 = (undefined4 *)FUN_00408120(DAT_00452258,*(ushort *)(iVar7 + 0x28));
      *(undefined4 **)((int)this + 0x2c) = puVar8;
      if (puVar8 != (undefined4 *)0x0) {
        FUN_00416dc0(*(void **)(*(int *)(DAT_00451d10 + 0x1c4) + 0x38),puVar8);
        this_00 = *(void **)(*(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x38) + 0x238);
        *(void **)((int)this + 0x2c) = this_00;
        FUN_00436bf0(this_00,(int)this);
      }
    }
  }
  iVar7 = *(int *)(*(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x38) + 0x238);
  *(int *)((int)this + 0x2c) = iVar7;
  if ((iVar7 == 0) || (*(void **)(iVar7 + 0xdc) != this)) {
    iVar6 = *(int *)((int)this + 0x18);
    *(undefined1 *)((int)this + 0x43) = *(undefined1 *)(iVar6 + 0x15);
    *(undefined1 *)((int)this + 0x44) = *(undefined1 *)(iVar6 + 0x16);
    if ((*(byte *)(iVar6 + 0x10) & 1) == 1) {
      *(undefined1 *)((int)this + 0x41) = *(undefined1 *)((int)this + 0x43);
      *(undefined1 *)((int)this + 0x42) = *(undefined1 *)((int)this + 0x44);
    }
    if ((*(byte *)(iVar6 + 0x10) & 2) == 2) {
      *(undefined1 *)((int)this + 0x41) = *(undefined1 *)(iVar6 + 0x17);
      *(undefined1 *)((int)this + 0x42) = *(undefined1 *)(iVar6 + 0x18);
    }
    *(undefined1 *)((int)this + 0x45) = 0;
    *(undefined1 *)((int)this + 0x46) = 0;
  }
  else {
    iVar6 = *(int *)((int)this + 0x18);
    if (*(int *)(iVar7 + 0x80) == 0) {
      uVar3 = *(undefined1 *)(iVar6 + 0x15);
      *(undefined1 *)((int)this + 0x43) = uVar3;
      if ((*(byte *)(iVar6 + 0x10) & 1) == 1) {
        *(undefined1 *)((int)this + 0x41) = uVar3;
      }
      if ((*(byte *)(iVar6 + 0x10) & 2) == 2) {
        *(undefined1 *)((int)this + 0x41) = *(undefined1 *)(iVar6 + 0x17);
      }
      *(undefined1 *)((int)this + 0x45) = 0;
    }
    else {
      if ((*(byte *)(iVar6 + 0x10) & 1) == 1) {
        uVar3 = *(undefined1 *)(iVar6 + 0x15);
        *(undefined1 *)((int)this + 0x43) = uVar3;
        *(undefined1 *)((int)this + 0x41) = uVar3;
      }
      if ((*(byte *)(iVar6 + 0x10) & 2) == 2) {
        uVar3 = *(undefined1 *)(iVar6 + 0x17);
        *(undefined1 *)((int)this + 0x43) = uVar3;
        *(undefined1 *)((int)this + 0x41) = uVar3;
      }
    }
    if (*(int *)(*(int *)((int)this + 0x2c) + 0x84) == 0) {
      uVar3 = *(undefined1 *)(iVar6 + 0x16);
      *(undefined1 *)((int)this + 0x44) = uVar3;
      if ((*(byte *)(iVar6 + 0x10) & 1) == 1) {
        *(undefined1 *)((int)this + 0x42) = uVar3;
      }
      if ((*(byte *)(iVar6 + 0x10) & 2) == 2) {
        *(undefined1 *)((int)this + 0x42) = *(undefined1 *)(iVar6 + 0x18);
      }
      *(undefined1 *)((int)this + 0x46) = 0;
    }
    else {
      if ((*(byte *)(iVar6 + 0x10) & 1) == 1) {
        uVar3 = *(undefined1 *)(iVar6 + 0x16);
        *(undefined1 *)((int)this + 0x44) = uVar3;
        *(undefined1 *)((int)this + 0x42) = uVar3;
      }
      if ((*(byte *)(iVar6 + 0x10) & 2) == 2) {
        uVar3 = *(undefined1 *)(iVar6 + 0x18);
        *(undefined1 *)((int)this + 0x44) = uVar3;
        *(undefined1 *)((int)this + 0x42) = uVar3;
      }
    }
  }
  if (*(int *)((int)this + 0x2c) == 0) {
    iVar7 = *(int *)(*(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x38) + 0x250);
  }
  else {
    iVar7 = *(int *)(*(int *)((int)this + 0x2c) + 0xdc);
  }
  if (iVar7 != 0) {
    if ('\0' < *(char *)(iVar6 + 0x88)) {
      iVar6 = (int)*(char *)(iVar7 + 100) + (int)*(char *)(iVar6 + 0x88);
      if (iVar6 < 0x65) {
        *(byte *)(iVar7 + 100) = (iVar6 < 0) - 1U & (byte)iVar6;
      }
      else {
        *(undefined1 *)(iVar7 + 100) = 100;
      }
    }
    iVar6 = (int)*(char *)(*(int *)((int)this + 0x18) + 0x89) + (int)*(char *)(iVar7 + 0x65);
    if (iVar6 < 0x65) {
      *(byte *)(iVar7 + 0x65) = (iVar6 < 0) - 1U & (byte)iVar6;
    }
    else {
      *(undefined1 *)(iVar7 + 0x65) = 100;
    }
    FUN_0042e7a0(*(void **)(DAT_00451d10 + 0x1c8),*(char *)(*(int *)((int)this + 0x18) + 0x8c));
  }
  iVar7 = *(int *)((int)this + 0x18);
  bVar2 = *(byte *)(iVar7 + 0x8d);
  if (bVar2 != 0) {
    if ((*(int *)((int)this + 0x5c) == 0) || (*(short *)(iVar7 + 4) != *(short *)((int)this + 0x62))
       ) {
      if (bVar2 != 0) {
        *(uint *)((int)this + 0x5c) = (uint)bVar2 * 0x1e;
        *(undefined2 *)((int)this + 0x62) = *(undefined2 *)(iVar7 + 0x90);
        *(undefined2 *)((int)this + 0x60) = *(undefined2 *)(iVar7 + 0x8e);
      }
    }
    else {
      OutputDebugStringA(s_Attempted_substitution_from_Subs_00450c44);
    }
  }
  FUN_0042bde0(this,'\x01');
  FUN_0042bcd0(this,'\x01');
  FUN_0042b930(this,1);
  if ((*(byte *)(*(int *)((int)this + 0x18) + 0xf) & 1) == 1) {
    *(undefined1 *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x34) = 1;
  }
  return;
}


