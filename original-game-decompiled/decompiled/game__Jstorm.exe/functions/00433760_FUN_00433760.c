
/* ==== FUN_00433760 @ 00433760 ==== 
 * signature: undefined __fastcall FUN_00433760(int param_1)
 * body: 00433760-00433f13
 */

void __fastcall FUN_00433760(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_00408120(DAT_00452258,0x14);
  *(int *)(param_1 + 0x88) = iVar1;
  if (iVar1 == 0) {
    FUN_004051a0(DAT_00451d10);
    return;
  }
  iVar1 = FUN_00408120((void *)DAT_00451d10[0x4a],0x683);
  *(int *)(param_1 + 0x8c) = iVar1;
  if (iVar1 == 0) {
    FUN_004051a0(DAT_00451d10);
    return;
  }
  uVar2 = FUN_00408120(DAT_00452258,9);
  *(undefined4 *)(param_1 + 0xa4) = uVar2;
  uVar2 = FUN_00408120(DAT_00452258,10);
  *(undefined4 *)(param_1 + 0x100) = uVar2;
  uVar2 = FUN_00408120(DAT_00452258,0xc);
  *(undefined4 *)(param_1 + 0x124) = uVar2;
  uVar2 = FUN_00408120(DAT_00452258,0xd);
  *(undefined4 *)(param_1 + 0x148) = uVar2;
  uVar2 = FUN_00408120(DAT_00452258,0xe);
  *(undefined4 *)(param_1 + 0x16c) = uVar2;
  uVar2 = FUN_00408120(DAT_00452258,0xf);
  *(undefined4 *)(param_1 + 400) = uVar2;
  *(undefined1 *)(param_1 + 0x3e) = 0;
  uVar2 = FUN_00408120(DAT_00452258,0x12);
  *(undefined4 *)(param_1 + 0x1b4) = uVar2;
  uVar2 = FUN_00408120(DAT_00452258,0x10);
  *(undefined4 *)(param_1 + 0x1c8) = uVar2;
  uVar2 = FUN_00408120(DAT_00452258,0x11);
  *(undefined4 *)(param_1 + 0x1dc) = uVar2;
  uVar2 = FUN_00408120(DAT_00452258,0x24);
  *(undefined4 *)(param_1 + 200) = uVar2;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  uVar2 = FUN_00408120(DAT_00452258,0x29);
  *(undefined4 *)(param_1 + 0x44) = uVar2;
  uVar2 = FUN_00408120(DAT_00452258,0x2a);
  *(undefined4 *)(param_1 + 0x48) = uVar2;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 100;
  *(undefined4 *)(param_1 + 0x5c) = 0x77;
  *(int *)(param_1 + 0x60) = *(int *)(*(int *)(param_1 + 0x44) + 0x5a0) + *(int *)(param_1 + 0x58);
  iVar1 = *(int *)(param_1 + 0x44);
  if (*(int *)(iVar1 + 0x518) == 0) {
    FUN_004128f0(iVar1);
  }
  *(int *)(param_1 + 100) =
       *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18) + *(int *)(param_1 + 0x5c)
  ;
  uVar2 = FUN_00408120(DAT_00452258,0x22);
  *(undefined4 *)(param_1 + 0xe4) = uVar2;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  uVar2 = FUN_00408120(DAT_00452258,0x25);
  *(undefined4 *)(param_1 + 0x68) = uVar2;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  uVar2 = FUN_00408120(DAT_00452258,0x26);
  *(undefined4 *)(param_1 + 0x78) = uVar2;
  uVar2 = FUN_00408120(DAT_00452258,0x27);
  *(undefined4 *)(param_1 + 0x7c) = uVar2;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0x173;
  *(undefined4 *)(param_1 + 0xec) = 0x10a;
  *(int *)(param_1 + 0xf0) = *(int *)(*(int *)(param_1 + 0xe4) + 0x5a0) + *(int *)(param_1 + 0xe8);
  iVar1 = *(int *)(param_1 + 0xe4);
  if (*(int *)(iVar1 + 0x518) == 0) {
    FUN_004128f0(iVar1);
  }
  *(int *)(param_1 + 0xf4) =
       *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18) + *(int *)(param_1 + 0xec)
  ;
  *(undefined4 *)(param_1 + 0x90) = 0xb7;
  *(undefined4 *)(param_1 + 0x98) = 0xdf;
  *(undefined4 *)(param_1 + 0x94) = 0x7f;
  *(undefined4 *)(param_1 + 0x9c) = 0xef;
  *(undefined2 *)(param_1 + 0xa0) = 0;
  if (*(int *)(param_1 + 200) != 0) {
    *(undefined4 *)(param_1 + 0xcc) = 0x166;
    *(undefined4 *)(param_1 + 0xd0) = 0x76;
    *(int *)(param_1 + 0xd4) = *(int *)(*(int *)(param_1 + 200) + 0x5a0) + *(int *)(param_1 + 0xcc);
    iVar1 = *(int *)(param_1 + 200);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    *(int *)(param_1 + 0xd8) =
         *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18) +
         *(int *)(param_1 + 0xd0);
  }
  if (*(int *)(param_1 + 0xa4) != 0) {
    iVar1 = *(int *)(param_1 + 0x28) + 0x166;
    *(int *)(param_1 + 0xa8) = iVar1;
    *(int *)(param_1 + 0xb0) = *(int *)(*(int *)(param_1 + 0xa4) + 0x5a0) + iVar1;
    *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0x2c) + 0x76;
    iVar1 = *(int *)(param_1 + 0xa4);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    *(int *)(param_1 + 0xb4) =
         *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18) +
         *(int *)(param_1 + 0xac);
    *(undefined1 *)(param_1 + 0xb8) = 0;
    *(undefined1 *)(param_1 + 0xb9) = 0;
    *(undefined4 *)(param_1 + 0xbc) = 0;
    *(undefined4 *)(param_1 + 0xc0) = 0;
  }
  if (*(int *)(param_1 + 0x100) != 0) {
    iVar1 = *(int *)(param_1 + 0x28) + 0x102;
    *(int *)(param_1 + 0x104) = iVar1;
    *(int *)(param_1 + 0x10c) = *(int *)(*(int *)(param_1 + 0x100) + 0x5a0) + iVar1;
    *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x2c) + 0x125;
    iVar1 = *(int *)(param_1 + 0x100);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    iVar3 = *(int *)(iVar1 + 0x5a4);
    iVar1 = *(int *)(*(int *)(iVar1 + 0x518) + 0x18);
    *(undefined4 *)(param_1 + 0x11c) = 0;
    *(int *)(param_1 + 0x110) = iVar3 / iVar1 + *(int *)(param_1 + 0x108);
    *(undefined1 *)(param_1 + 0x114) = 0;
    *(undefined1 *)(param_1 + 0x115) = 0;
    *(undefined4 *)(param_1 + 0x118) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x124);
  if (iVar1 != 0) {
    iVar3 = *(int *)(param_1 + 0x28) + 0x91;
    *(int *)(param_1 + 0x128) = iVar3;
    *(int *)(param_1 + 0x130) = *(int *)(iVar1 + 0x5a0) + iVar3;
    *(int *)(param_1 + 300) = *(int *)(param_1 + 0x2c) + 0xe8;
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    iVar3 = *(int *)(iVar1 + 0x5a4);
    iVar1 = *(int *)(*(int *)(iVar1 + 0x518) + 0x18);
    *(undefined1 *)(param_1 + 0x138) = 0;
    *(undefined1 *)(param_1 + 0x139) = 0;
    *(undefined4 *)(param_1 + 0x13c) = 0;
    *(undefined4 *)(param_1 + 0x140) = 0;
    *(int *)(param_1 + 0x134) = iVar3 / iVar1 + *(int *)(param_1 + 300);
  }
  iVar1 = *(int *)(param_1 + 0x148);
  if (iVar1 != 0) {
    iVar3 = *(int *)(param_1 + 0x28) + 0x40;
    *(int *)(param_1 + 0x14c) = iVar3;
    *(int *)(param_1 + 0x154) = *(int *)(iVar1 + 0x5a0) + iVar3;
    *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x2c) + 0x3d;
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    iVar3 = *(int *)(iVar1 + 0x5a4);
    iVar1 = *(int *)(*(int *)(iVar1 + 0x518) + 0x18);
    *(undefined1 *)(param_1 + 0x15c) = 0;
    *(undefined1 *)(param_1 + 0x15d) = 0;
    *(undefined4 *)(param_1 + 0x160) = 0;
    *(undefined4 *)(param_1 + 0x164) = 0;
    *(int *)(param_1 + 0x158) = iVar3 / iVar1 + *(int *)(param_1 + 0x150);
  }
  iVar1 = *(int *)(param_1 + 0x16c);
  if (iVar1 != 0) {
    iVar3 = *(int *)(param_1 + 0x28) + 0xd7;
    *(int *)(param_1 + 0x170) = iVar3;
    *(int *)(param_1 + 0x178) = *(int *)(iVar1 + 0x5a0) + iVar3;
    *(int *)(param_1 + 0x174) = *(int *)(param_1 + 0x2c) + 0x55;
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    iVar3 = *(int *)(iVar1 + 0x5a4);
    iVar1 = *(int *)(*(int *)(iVar1 + 0x518) + 0x18);
    *(undefined1 *)(param_1 + 0x180) = 0;
    *(undefined1 *)(param_1 + 0x181) = 0;
    *(undefined4 *)(param_1 + 0x184) = 0;
    *(undefined4 *)(param_1 + 0x188) = 0;
    *(int *)(param_1 + 0x17c) = iVar3 / iVar1 + *(int *)(param_1 + 0x174);
  }
  iVar1 = *(int *)(param_1 + 400);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x194) = 0x17b;
    iVar3 = *(int *)(iVar1 + 0x5a0);
    *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x2c) + 0x175;
    *(int *)(param_1 + 0x19c) = iVar3 + 0x17b;
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    iVar3 = *(int *)(iVar1 + 0x5a4);
    iVar1 = *(int *)(*(int *)(iVar1 + 0x518) + 0x18);
    *(undefined1 *)(param_1 + 0x1a4) = 0;
    *(undefined1 *)(param_1 + 0x1a5) = 0;
    *(int *)(param_1 + 0x1a0) = iVar3 / iVar1 + *(int *)(param_1 + 0x198);
    *(undefined4 *)(param_1 + 0x1a8) = 0;
    *(undefined4 *)(param_1 + 0x1ac) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x1b4);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    SetRect((LPRECT)(param_1 + 0x1b8),0,0,*(int *)(*(int *)(param_1 + 0x1b4) + 0x5a0),
            *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18));
    FUN_00408e50((int *)(param_1 + 0x28),(int *)(param_1 + 0x1b8));
  }
  if (*(int *)(param_1 + 0x1c8) != 0) {
    iVar1 = *(int *)(param_1 + 0x1b8) + 0x1c;
    *(int *)(param_1 + 0x1cc) = iVar1;
    *(int *)(param_1 + 0x1d4) = *(int *)(*(int *)(param_1 + 0x1c8) + 0x5a0) + iVar1;
    *(int *)(param_1 + 0x1d0) = *(int *)(param_1 + 0x1bc) + 0x15;
    iVar1 = *(int *)(param_1 + 0x1c8);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    *(int *)(param_1 + 0x1d8) =
         *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18) +
         *(int *)(param_1 + 0x1d0);
  }
  if (*(int *)(param_1 + 0x1dc) != 0) {
    iVar1 = *(int *)(param_1 + 0x1b8) + 0x1c;
    *(int *)(param_1 + 0x1e0) = iVar1;
    *(int *)(param_1 + 0x1e8) = *(int *)(*(int *)(param_1 + 0x1dc) + 0x5a0) + iVar1;
    *(int *)(param_1 + 0x1e4) = *(int *)(param_1 + 0x1bc) + 0x62;
    iVar1 = *(int *)(param_1 + 0x1dc);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    *(int *)(param_1 + 0x1ec) =
         *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18) +
         *(int *)(param_1 + 0x1e4);
  }
  FUN_00408ec0(*(int *)(param_1 + 0x8c));
  FUN_00439750((void *)DAT_00451d10[0x48],'\x01');
  *(undefined1 *)(param_1 + 0x3c) = 0;
  FUN_00439750((void *)DAT_00451d10[0x48],'\0');
  FUN_00410020(DAT_00451d10[0x6f]);
  FUN_004334d0(param_1);
  *(undefined4 *)(param_1 + 0x1f0) = 0;
  *(undefined2 *)(param_1 + 0xc4) = 0;
  *(undefined2 *)(param_1 + 0xc6) = 0;
  *(undefined2 *)(param_1 + 0x120) = 0;
  *(undefined2 *)(param_1 + 0x122) = 0;
  *(undefined2 *)(param_1 + 0x144) = 0;
  *(undefined2 *)(param_1 + 0x146) = 0;
  *(undefined2 *)(param_1 + 0x168) = 0;
  *(undefined2 *)(param_1 + 0x16a) = 0;
  *(undefined2 *)(param_1 + 0x18c) = 0;
  *(undefined2 *)(param_1 + 0x18e) = 0;
  *(undefined2 *)(param_1 + 0x1b0) = 0;
  *(undefined2 *)(param_1 + 0x1b2) = 0;
  *(undefined2 *)(param_1 + 0x40) = 0;
  return;
}


