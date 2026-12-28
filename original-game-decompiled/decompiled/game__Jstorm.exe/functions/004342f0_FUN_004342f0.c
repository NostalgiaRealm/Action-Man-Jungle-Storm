
/* ==== FUN_004342f0 @ 004342f0 ==== 
 * signature: undefined __thiscall FUN_004342f0(void * this, int * param_1)
 * body: 004342f0-00435113
 */

void __thiscall FUN_004342f0(void *this,int *param_1)

{
  void *this_00;
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  CHAR local_100 [256];
  
  if (*(int *)((int)this + 0x1f0) != 0) {
    uVar3 = FUN_00408e10();
    if ((char)uVar3 != '\0') {
      return;
    }
    if (1 < *(int *)((int)this + 0x1f0)) {
      *(undefined4 *)((int)this + 0x1f0) = 0;
      this_00 = *(void **)(DAT_00451d10 + 0x1cc);
      iVar6 = *(int *)((int)this_00 + 0x14);
      switch(iVar6) {
      case 0x14:
      case 0x15:
        FUN_00419970(this_00,(byte *)((int)this_00 + 0xf0),'\x01','\x01');
        return;
      case -1:
      case 1:
        FUN_00419970(this_00,(byte *)((int)this_00 + 0x58),'\x01','\x01');
        return;
      }
      if (0x14 < iVar6) {
        FUN_00419970(this_00,(byte *)0x0,'\x01','\x01');
        return;
      }
      FUN_00419970(this_00,(byte *)((int)this_00 + iVar6 * 8 + 0x58),'\x01','\x01');
      return;
    }
    *(undefined4 *)((int)this + 0x1f0) = 2;
    wsprintfA(local_100,s_Intro_Island_d_00450b00,*(undefined4 *)((int)this + 500));
    FUN_00408df0(local_100);
    return;
  }
  if (*(void **)((int)this + 0x88) != (void *)0x0) {
    FUN_00408820(*(void **)((int)this + 0x88),*(int *)((int)this + 0x28),*(int *)((int)this + 0x2c),
                 *(int *)((int)this + 0x30),*(int *)((int)this + 0x34),*(int *)((int)this + 0x28),
                 *(int *)((int)this + 0x2c),*(int *)((int)this + 0x30),*(int *)((int)this + 0x34),
                 param_1,'\0','\0');
  }
  iVar6 = *(int *)((int)this + 0xa4);
  if ((iVar6 != 0) &&
     ((*(char *)((int)this + 0xb8) != '\0' || (*(char *)((int)this + 0xb9) != '\0')))) {
    if (*(int *)(iVar6 + 0x518) == 0) {
      FUN_004128f0(iVar6);
    }
    FUN_00408890(*(void **)((int)this + 200),*(int *)((int)this + 0xcc),*(int *)((int)this + 0xd0),
                 *(int *)((int)this + 0xd4),*(int *)((int)this + 0xd8),*(int *)((int)this + 0xdc),
                 param_1,'\0','\0');
    FUN_00408890(*(void **)((int)this + 0xa4),*(int *)((int)this + 0xa8),*(int *)((int)this + 0xac),
                 *(int *)((int)this + 0xb0),*(int *)((int)this + 0xb4),*(int *)((int)this + 0xbc),
                 param_1,'\0','\0');
    iVar6 = *(int *)((int)this + 0xe0) + 1;
    *(int *)((int)this + 0xe0) = iVar6;
    if (1 < iVar6) {
      *(undefined4 *)((int)this + 0xe0) = 0;
      *(int *)((int)this + 0xdc) = *(int *)((int)this + 0xdc) + 1;
      iVar6 = *(int *)((int)this + 200);
      if (*(int *)(iVar6 + 0x518) == 0) {
        FUN_004128f0(iVar6);
      }
      if (*(int *)(*(int *)(iVar6 + 0x518) + 0x18) + -1 < *(int *)((int)this + 0xdc)) {
        *(undefined4 *)((int)this + 0xdc) = 0;
      }
    }
    if (*(char *)((int)this + 0xb8) != '\0') {
      iVar6 = *(int *)((int)this + 0xa4);
      if (*(int *)(iVar6 + 0x518) == 0) {
        FUN_004128f0(iVar6);
      }
      if (*(int *)((int)this + 0xbc) < *(int *)(*(int *)(iVar6 + 0x518) + 0x18) + -1) {
        iVar6 = *(int *)((int)this + 0xc0) + 1;
        *(int *)((int)this + 0xc0) = iVar6;
        if (1 < iVar6) {
          *(int *)((int)this + 0xbc) = *(int *)((int)this + 0xbc) + 1;
          *(undefined4 *)((int)this + 0xc0) = 0;
        }
        goto LAB_00434631;
      }
    }
    if (*(char *)((int)this + 0xb9) != '\0') {
      if (*(int *)((int)this + 0xbc) < 1) {
        if (*(char *)((int)this + 0xb9) != '\0') {
          *(undefined1 *)((int)this + 0xb9) = 0;
          *(undefined4 *)((int)this + 0xbc) = 0;
        }
      }
      else {
        iVar6 = *(int *)((int)this + 0xc0) + 1;
        *(int *)((int)this + 0xc0) = iVar6;
        if (1 < iVar6) {
          *(int *)((int)this + 0xbc) = *(int *)((int)this + 0xbc) + -1;
          *(undefined4 *)((int)this + 0xc0) = 0;
        }
      }
    }
  }
LAB_00434631:
  FUN_00408ae0(*(void **)((int)this + 0xe4),*(int *)((int)this + 0xe8),*(int *)((int)this + 0xec),
               *(int *)((int)this + 0xf0),*(int *)((int)this + 0xf4),*(int *)((int)this + 0xf8),
               param_1);
  iVar6 = *(int *)((int)this + 0xfc) + 1;
  *(int *)((int)this + 0xfc) = iVar6;
  if (1 < iVar6) {
    *(int *)((int)this + 0xf8) = *(int *)((int)this + 0xf8) + 1;
    iVar6 = *(int *)((int)this + 0xe4);
    if (*(int *)(iVar6 + 0x518) == 0) {
      FUN_004128f0(iVar6);
    }
    if (*(int *)(*(int *)(iVar6 + 0x518) + 0x18) <= *(int *)((int)this + 0xf8)) {
      *(undefined4 *)((int)this + 0xf8) = 0;
    }
    *(undefined4 *)((int)this + 0xfc) = 0;
  }
  iVar6 = *(int *)((int)this + 0x100);
  if ((iVar6 != 0) &&
     ((*(char *)((int)this + 0x114) != '\0' || (*(char *)((int)this + 0x115) != '\0')))) {
    if (*(int *)(iVar6 + 0x518) == 0) {
      FUN_004128f0(iVar6);
    }
    FUN_00408890(*(void **)((int)this + 0x100),*(int *)((int)this + 0x104),
                 *(int *)((int)this + 0x108),*(int *)((int)this + 0x10c),*(int *)((int)this + 0x110)
                 ,*(int *)((int)this + 0x118),param_1,'\0','\0');
    if (*(char *)((int)this + 0x114) != '\0') {
      iVar6 = *(int *)((int)this + 0x100);
      if (*(int *)(iVar6 + 0x518) == 0) {
        FUN_004128f0(iVar6);
      }
      if (*(int *)((int)this + 0x118) < *(int *)(*(int *)(iVar6 + 0x518) + 0x18) + -1) {
        iVar6 = *(int *)((int)this + 0x11c) + 1;
        *(int *)((int)this + 0x11c) = iVar6;
        if (0 < iVar6) {
          *(int *)((int)this + 0x118) = *(int *)((int)this + 0x118) + 1;
          *(undefined4 *)((int)this + 0x11c) = 0;
        }
        goto LAB_004347fb;
      }
    }
    if (*(char *)((int)this + 0x115) != '\0') {
      if (*(int *)((int)this + 0x118) < 1) {
        if (*(char *)((int)this + 0x115) != '\0') {
          *(undefined1 *)((int)this + 0x115) = 0;
          *(undefined4 *)((int)this + 0x118) = 0;
        }
      }
      else {
        iVar6 = *(int *)((int)this + 0x11c) + 1;
        *(int *)((int)this + 0x11c) = iVar6;
        if (0 < iVar6) {
          *(int *)((int)this + 0x118) = *(int *)((int)this + 0x118) + -1;
          *(undefined4 *)((int)this + 0x11c) = 0;
        }
      }
    }
  }
LAB_004347fb:
  iVar6 = *(int *)((int)this + 0x124);
  if ((iVar6 != 0) &&
     ((*(char *)((int)this + 0x138) != '\0' || (*(char *)((int)this + 0x139) != '\0')))) {
    if (*(int *)(iVar6 + 0x518) == 0) {
      FUN_004128f0(iVar6);
    }
    FUN_00408890(*(void **)((int)this + 0x124),*(int *)((int)this + 0x128),*(int *)((int)this + 300)
                 ,*(int *)((int)this + 0x130),*(int *)((int)this + 0x134),
                 *(int *)((int)this + 0x13c),param_1,'\0','\0');
    if (*(char *)((int)this + 0x138) != '\0') {
      iVar6 = *(int *)((int)this + 0x124);
      if (*(int *)(iVar6 + 0x518) == 0) {
        FUN_004128f0(iVar6);
      }
      if (*(int *)((int)this + 0x13c) < *(int *)(*(int *)(iVar6 + 0x518) + 0x18) + -1) {
        iVar6 = *(int *)((int)this + 0x140) + 1;
        *(int *)((int)this + 0x140) = iVar6;
        if (1 < iVar6) {
          *(int *)((int)this + 0x13c) = *(int *)((int)this + 0x13c) + 1;
          *(undefined4 *)((int)this + 0x140) = 0;
        }
        goto LAB_0043493c;
      }
    }
    if (*(char *)((int)this + 0x139) != '\0') {
      if (*(int *)((int)this + 0x13c) < 1) {
        if (*(char *)((int)this + 0x139) != '\0') {
          *(undefined1 *)((int)this + 0x139) = 0;
          *(undefined4 *)((int)this + 0x13c) = 0;
        }
      }
      else {
        iVar6 = *(int *)((int)this + 0x140) + 1;
        *(int *)((int)this + 0x140) = iVar6;
        if (0 < iVar6) {
          *(int *)((int)this + 0x13c) = *(int *)((int)this + 0x13c) + -1;
          *(undefined4 *)((int)this + 0x140) = 0;
        }
      }
    }
  }
LAB_0043493c:
  iVar6 = *(int *)((int)this + 0x148);
  if ((iVar6 != 0) &&
     ((*(char *)((int)this + 0x15c) != '\0' || (*(char *)((int)this + 0x15d) != '\0')))) {
    if (*(int *)(iVar6 + 0x518) == 0) {
      FUN_004128f0(iVar6);
    }
    FUN_00408890(*(void **)((int)this + 0x148),*(int *)((int)this + 0x14c),
                 *(int *)((int)this + 0x150),*(int *)((int)this + 0x154),*(int *)((int)this + 0x158)
                 ,*(int *)((int)this + 0x160),param_1,'\0','\0');
    if (*(char *)((int)this + 0x15c) != '\0') {
      iVar6 = *(int *)((int)this + 0x148);
      if (*(int *)(iVar6 + 0x518) == 0) {
        FUN_004128f0(iVar6);
      }
      if (*(int *)((int)this + 0x160) < *(int *)(*(int *)(iVar6 + 0x518) + 0x18) + -1) {
        iVar6 = *(int *)((int)this + 0x164) + 1;
        *(int *)((int)this + 0x164) = iVar6;
        if (0 < iVar6) {
          *(undefined4 *)((int)this + 0x164) = 0;
          *(int *)((int)this + 0x160) = *(int *)((int)this + 0x160) + 1;
        }
        goto LAB_00434a72;
      }
    }
    if (*(char *)((int)this + 0x15d) != '\0') {
      if (*(int *)((int)this + 0x160) < 1) {
        if (*(char *)((int)this + 0x15d) != '\0') {
          *(undefined1 *)((int)this + 0x15d) = 0;
          *(undefined4 *)((int)this + 0x160) = 0;
        }
      }
      else {
        iVar6 = *(int *)((int)this + 0x164) + 1;
        *(int *)((int)this + 0x164) = iVar6;
        if (0 < iVar6) {
          *(undefined4 *)((int)this + 0x164) = 0;
          *(int *)((int)this + 0x160) = *(int *)((int)this + 0x160) + -1;
        }
      }
    }
  }
LAB_00434a72:
  iVar6 = *(int *)((int)this + 0x16c);
  if ((iVar6 != 0) &&
     ((*(char *)((int)this + 0x180) != '\0' || (*(char *)((int)this + 0x181) != '\0')))) {
    if (*(int *)(iVar6 + 0x518) == 0) {
      FUN_004128f0(iVar6);
    }
    FUN_00408890(*(void **)((int)this + 0x16c),*(int *)((int)this + 0x170),
                 *(int *)((int)this + 0x174),*(int *)((int)this + 0x178),*(int *)((int)this + 0x17c)
                 ,*(int *)((int)this + 0x184),param_1,'\0','\0');
    if (*(char *)((int)this + 0x180) != '\0') {
      iVar6 = *(int *)((int)this + 0x16c);
      if (*(int *)(iVar6 + 0x518) == 0) {
        FUN_004128f0(iVar6);
      }
      if (*(int *)((int)this + 0x184) < *(int *)(*(int *)(iVar6 + 0x518) + 0x18) + -1) {
        iVar6 = *(int *)((int)this + 0x188) + 1;
        *(int *)((int)this + 0x188) = iVar6;
        if (0 < iVar6) {
          *(undefined4 *)((int)this + 0x188) = 0;
          *(int *)((int)this + 0x184) = *(int *)((int)this + 0x184) + 1;
        }
        goto LAB_00434ba8;
      }
    }
    if (*(char *)((int)this + 0x181) != '\0') {
      if (*(int *)((int)this + 0x184) < 1) {
        if (*(char *)((int)this + 0x181) != '\0') {
          *(undefined1 *)((int)this + 0x181) = 0;
          *(undefined4 *)((int)this + 0x184) = 0;
        }
      }
      else {
        iVar6 = *(int *)((int)this + 0x188) + 1;
        *(int *)((int)this + 0x188) = iVar6;
        if (0 < iVar6) {
          *(undefined4 *)((int)this + 0x188) = 0;
          *(int *)((int)this + 0x184) = *(int *)((int)this + 0x184) + -1;
        }
      }
    }
  }
LAB_00434ba8:
  iVar6 = *(int *)((int)this + 400);
  if ((iVar6 != 0) &&
     ((*(char *)((int)this + 0x1a4) != '\0' || (*(char *)((int)this + 0x1a5) != '\0')))) {
    if (*(int *)(iVar6 + 0x518) == 0) {
      FUN_004128f0(iVar6);
    }
    FUN_00408890(*(void **)((int)this + 400),*(int *)((int)this + 0x194),*(int *)((int)this + 0x198)
                 ,*(int *)((int)this + 0x19c),*(int *)((int)this + 0x1a0),
                 *(int *)((int)this + 0x1a8),param_1,'\0','\0');
    if (*(char *)((int)this + 0x1a4) != '\0') {
      iVar6 = *(int *)((int)this + 400);
      if (*(int *)(iVar6 + 0x518) == 0) {
        FUN_004128f0(iVar6);
      }
      if (*(int *)((int)this + 0x1a8) < *(int *)(*(int *)(iVar6 + 0x518) + 0x18) + -1) {
        iVar6 = *(int *)((int)this + 0x1ac) + 1;
        *(int *)((int)this + 0x1ac) = iVar6;
        if (0 < iVar6) {
          *(undefined4 *)((int)this + 0x1ac) = 0;
          *(int *)((int)this + 0x1a8) = *(int *)((int)this + 0x1a8) + 1;
        }
        goto LAB_00434cde;
      }
    }
    if (*(char *)((int)this + 0x1a5) != '\0') {
      if (*(int *)((int)this + 0x1a8) < 1) {
        if (*(char *)((int)this + 0x1a5) != '\0') {
          *(undefined1 *)((int)this + 0x1a5) = 0;
          *(undefined4 *)((int)this + 0x1a8) = 0;
        }
      }
      else {
        iVar6 = *(int *)((int)this + 0x1ac) + 1;
        *(int *)((int)this + 0x1ac) = iVar6;
        if (0 < iVar6) {
          *(undefined4 *)((int)this + 0x1ac) = 0;
          *(int *)((int)this + 0x1a8) = *(int *)((int)this + 0x1a8) + -1;
        }
      }
    }
  }
LAB_00434cde:
  if (*(int *)((int)this + 0x54) == 5) {
    FUN_00408890(*(void **)((int)this + 0x48),*(int *)((int)this + 0x58),*(int *)((int)this + 0x5c),
                 *(int *)((int)this + 0x60),*(int *)((int)this + 100),*(int *)((int)this + 0x4c),
                 param_1,'\0','\0');
    iVar6 = *(int *)((int)this + 0x50) + 1;
    *(int *)((int)this + 0x50) = iVar6;
    if (1 < iVar6) {
      iVar6 = *(int *)((int)this + 0x48);
      *(undefined4 *)((int)this + 0x50) = 0;
      *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + 1;
      if (*(int *)(iVar6 + 0x518) == 0) {
        FUN_004128f0(iVar6);
      }
      if (*(int *)(*(int *)(iVar6 + 0x518) + 0x18) + -1 < *(int *)((int)this + 0x4c)) {
        *(undefined4 *)((int)this + 0x4c) = 0;
        *(undefined4 *)((int)this + 0x54) = 0;
      }
    }
  }
  else {
    FUN_00408890(*(void **)((int)this + 0x44),*(int *)((int)this + 0x58),*(int *)((int)this + 0x5c),
                 *(int *)((int)this + 0x60),*(int *)((int)this + 100),*(int *)((int)this + 0x4c),
                 param_1,'\0','\0');
    iVar6 = *(int *)((int)this + 0x50) + 1;
    *(int *)((int)this + 0x50) = iVar6;
    if (6 < iVar6) {
      iVar6 = *(int *)((int)this + 0x44);
      *(undefined4 *)((int)this + 0x50) = 0;
      *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + 1;
      if (*(int *)(iVar6 + 0x518) == 0) {
        FUN_004128f0(iVar6);
      }
      if (*(int *)(*(int *)(iVar6 + 0x518) + 0x18) + -1 < *(int *)((int)this + 0x4c)) {
        *(undefined4 *)((int)this + 0x4c) = 0;
        uVar4 = FUN_004403f3();
        *(int *)((int)this + 0x54) = (int)uVar4 % 6;
      }
    }
  }
  if (*(char *)((int)this + 0x3e) == '\0') {
    if ((*(short *)((int)this + 0x40) != 0) &&
       (uVar4 = FUN_0040fb80(&DAT_00452480,*(short *)((int)this + 0x40)), (char)uVar4 == '\0')) {
      *(undefined2 *)((int)this + 0x40) = 0;
    }
  }
  else {
    FUN_00439870(*(int *)(DAT_00451d10 + 0x120));
    iVar6 = 1;
    piVar5 = (int *)FUN_004087f0();
    FUN_0040e390(piVar5,iVar6);
    if (*(void **)((int)this + 0x1b4) != (void *)0x0) {
      FUN_00408890(*(void **)((int)this + 0x1b4),*(int *)((int)this + 0x1b8),
                   *(int *)((int)this + 0x1bc),*(int *)((int)this + 0x1c0),
                   *(int *)((int)this + 0x1c4),0,param_1,'\0','\0');
    }
    if (*(short *)((int)this + 0x40) == 0) {
      uVar2 = FUN_0040f530(&DAT_00452480,0x7d06,0,0,0,0x1ae,0x244,0,0,0,1);
      *(undefined2 *)((int)this + 0x40) = uVar2;
    }
  }
  if (*(char *)((int)this + 0x3e) == '\0') {
    iVar6 = *(int *)((int)this + 0x68);
    iVar1 = *(int *)(iVar6 + 0x5a0);
    if (*(int *)(iVar6 + 0x518) == 0) {
      FUN_004128f0(iVar6);
    }
    FUN_00408a10(*(void **)((int)this + 0x68),0x101,0xe1,iVar1 + 0x101,
                 *(int *)(iVar6 + 0x5a4) / *(int *)(*(int *)(iVar6 + 0x518) + 0x18) + 0xe1,
                 *(int *)((int)this + 0x6c),param_1);
    iVar6 = *(int *)((int)this + 0x74) + 1;
    *(int *)((int)this + 0x74) = iVar6;
    if (1 < iVar6) {
      iVar6 = *(int *)((int)this + 0x68);
      if (*(int *)(iVar6 + 0x518) == 0) {
        FUN_004128f0(iVar6);
      }
      if (*(int *)((int)this + 0x6c) < *(int *)(*(int *)(iVar6 + 0x518) + 0x18) + -1) {
        *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + 1;
      }
      else {
        *(undefined4 *)((int)this + 0x6c) = 0;
      }
    }
    iVar6 = *(int *)((int)this + 0x68);
    iVar1 = *(int *)(iVar6 + 0x5a0);
    if (*(int *)(iVar6 + 0x518) == 0) {
      FUN_004128f0(iVar6);
    }
    FUN_00408a10(*(void **)((int)this + 0x68),0x1a7,0x101,iVar1 + 0x1a7,
                 *(int *)(iVar6 + 0x5a4) / *(int *)(*(int *)(iVar6 + 0x518) + 0x18) + 0x101,
                 *(int *)((int)this + 0x70),param_1);
    if (1 < *(int *)((int)this + 0x74)) {
      iVar6 = *(int *)((int)this + 0x68);
      if (*(int *)(iVar6 + 0x518) == 0) {
        FUN_004128f0(iVar6);
      }
      if (*(int *)((int)this + 0x70) < *(int *)(*(int *)(iVar6 + 0x518) + 0x18) + -1) {
        *(int *)((int)this + 0x70) = *(int *)((int)this + 0x70) + 1;
      }
      else {
        *(undefined4 *)((int)this + 0x70) = 0;
      }
      *(undefined4 *)((int)this + 0x74) = 0;
    }
    iVar6 = *(int *)((int)this + 0x7c);
    iVar1 = *(int *)(iVar6 + 0x5a0);
    if (*(int *)(iVar6 + 0x518) == 0) {
      FUN_004128f0(iVar6);
    }
    FUN_00408a10(*(void **)((int)this + 0x7c),0x1cd,0x8e,iVar1 + 0x1cd,
                 *(int *)(iVar6 + 0x5a4) / *(int *)(*(int *)(iVar6 + 0x518) + 0x18) + 0x8e,
                 *(int *)((int)this + 0x80),param_1);
    iVar6 = *(int *)((int)this + 0x78);
    iVar1 = *(int *)(iVar6 + 0x5a0);
    if (*(int *)(iVar6 + 0x518) == 0) {
      FUN_004128f0(iVar6);
    }
    FUN_00408a10(*(void **)((int)this + 0x78),0x151,0x8b,iVar1 + 0x151,
                 *(int *)(iVar6 + 0x5a4) / *(int *)(*(int *)(iVar6 + 0x518) + 0x18) + 0x8b,
                 *(int *)((int)this + 0x80),param_1);
    iVar6 = *(int *)((int)this + 0x84) + 1;
    *(int *)((int)this + 0x84) = iVar6;
    if (1 < iVar6) {
      iVar6 = *(int *)((int)this + 0x78);
      if (*(int *)(iVar6 + 0x518) == 0) {
        FUN_004128f0(iVar6);
      }
      if (*(int *)((int)this + 0x80) < *(int *)(*(int *)(iVar6 + 0x518) + 0x18) + -1) {
        *(undefined4 *)((int)this + 0x84) = 0;
        *(int *)((int)this + 0x80) = *(int *)((int)this + 0x80) + 1;
        return;
      }
      *(undefined4 *)((int)this + 0x80) = 0;
      *(undefined4 *)((int)this + 0x84) = 0;
    }
  }
  return;
}


