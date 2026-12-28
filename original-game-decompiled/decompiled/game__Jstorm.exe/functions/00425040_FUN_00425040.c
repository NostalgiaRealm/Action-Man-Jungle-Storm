
/* ==== FUN_00425040 @ 00425040 ==== 
 * signature: undefined __fastcall FUN_00425040(int param_1)
 * body: 00425040-00425c08
 */

void __fastcall FUN_00425040(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort local_110;
  ushort local_10c;
  ushort local_108;
  CHAR aCStack_100 [256];
  
  *(undefined1 *)(param_1 + 0x3f) = 0;
  FUN_0042e760(DAT_00451d10[0x72]);
  *(undefined2 *)(param_1 + 0x4a) = 0;
  *(undefined1 *)(param_1 + 0x3e) = 0;
  *(undefined2 *)(param_1 + 0x4c) = 0;
  *(undefined1 *)(param_1 + 0x4e) = 0;
  *(undefined1 *)(param_1 + 0x22c) = 0;
  iVar2 = FUN_00408120((void *)DAT_00451d10[0x4a],0x683);
  *(int *)(param_1 + 0x68) = iVar2;
  if (iVar2 == 0) {
    FUN_004051a0(DAT_00451d10);
    return;
  }
  iVar2 = FUN_00418e00((void *)DAT_00451d10[0x73],-1);
  if (iVar2 == 4) {
    uVar10 = 0x58;
  }
  else {
    uVar10 = 6;
  }
  iVar3 = FUN_00408120(DAT_00452258,uVar10);
  *(int *)(param_1 + 0x6c) = iVar3;
  if (iVar3 == 0) {
    FUN_004051a0(DAT_00451d10);
    return;
  }
  uVar4 = FUN_00408120(DAT_00452258,2);
  *(undefined4 *)(param_1 + 0x70) = uVar4;
  uVar4 = FUN_00408120(DAT_00452258,0x54);
  *(undefined4 *)(param_1 + 0x88) = uVar4;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  uVar4 = FUN_00408120(DAT_00452258,3);
  *(undefined4 *)(param_1 + 0xac) = uVar4;
  uVar4 = FUN_00408120(DAT_00452258,5);
  *(undefined4 *)(param_1 + 0x94) = uVar4;
  if (DAT_00450b10 != '\0') {
    uVar4 = FUN_00408120(DAT_00452258,9);
    *(undefined4 *)(param_1 + 0xc4) = uVar4;
    uVar4 = FUN_00408120(DAT_00452258,7);
    *(undefined4 *)(param_1 + 0xdc) = uVar4;
  }
  *(undefined1 *)(param_1 + 0xc2) = 0;
  iVar3 = FUN_004197e0(*(int *)(DAT_00451d10[0x73] + 0x10));
  if ((char)iVar3 != '\0') {
    *(undefined1 *)(param_1 + 0xc2) = 1;
  }
  uVar4 = FUN_00408120(DAT_00452258,8);
  *(undefined4 *)(param_1 + 0xf8) = uVar4;
  iVar3 = FUN_004197e0(*(int *)(DAT_00451d10[0x73] + 0x10));
  if ((char)iVar3 != '\0') {
    uVar4 = FUN_00408120(DAT_00452258,0xb);
    *(undefined4 *)(param_1 + 0x114) = uVar4;
  }
  uVar4 = FUN_00408120(DAT_00452258,10);
  *(undefined4 *)(param_1 + 0x134) = uVar4;
  uVar4 = FUN_00408120(DAT_00452258,0x17);
  *(undefined4 *)(param_1 + 0x154) = uVar4;
  uVar4 = FUN_00408120(DAT_00452258,0x18);
  *(undefined4 *)(param_1 + 0x158) = uVar4;
  uVar4 = FUN_00408120(DAT_00452258,0x19);
  *(undefined4 *)(param_1 + 0x15c) = uVar4;
  uVar4 = FUN_00408120(DAT_00452258,0x1a);
  *(undefined4 *)(param_1 + 0x160) = uVar4;
  uVar4 = FUN_00408120(DAT_00452258,0x1b);
  *(undefined4 *)(param_1 + 0x164) = uVar4;
  *(undefined1 *)(param_1 + 0x1bc) = 0;
  *(undefined1 *)(param_1 + 0x1bd) = 0;
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  uVar4 = FUN_00408120(DAT_00452258,0xd);
  *(undefined4 *)(param_1 + 0x1c8) = uVar4;
  uVar4 = FUN_00408120(DAT_00452258,0xe);
  *(undefined4 *)(param_1 + 0x1e0) = uVar4;
  uVar4 = FUN_00408120(DAT_00452258,0x11);
  *(undefined4 *)(param_1 + 0x1e4) = uVar4;
  uVar4 = FUN_00408120(DAT_00452258,0x10);
  *(undefined4 *)(param_1 + 0x1e8) = uVar4;
  uVar4 = FUN_00408120(DAT_00452258,0x13);
  *(undefined4 *)(param_1 + 0x1ec) = uVar4;
  uVar4 = FUN_00408120(DAT_00452258,0xf);
  *(undefined4 *)(param_1 + 0x1f0) = uVar4;
  uVar4 = FUN_00408120(DAT_00452258,0x12);
  *(undefined4 *)(param_1 + 500) = uVar4;
  iVar3 = FUN_004197e0(*(int *)(DAT_00451d10[0x73] + 0x10));
  if ((char)iVar3 != '\0') {
    if (iVar2 == 2) {
      uVar10 = 0x1f;
      uVar9 = 0x20;
      uVar8 = 0x21;
      local_10c = 0x32;
      local_108 = 0x44;
      local_110 = 0x3b;
    }
    else if (iVar2 == 3) {
      uVar10 = 0x22;
      uVar9 = 0x23;
      uVar8 = 0x24;
      local_10c = 0x34;
      local_108 = 0x46;
      local_110 = 0x3d;
    }
    else if (iVar2 == 4) {
      uVar10 = 0x25;
      uVar9 = 0x26;
      uVar8 = 0x27;
      local_10c = 0x3a;
      local_108 = 0x4c;
      local_110 = 0x43;
    }
    else {
      uVar10 = 0x1c;
      uVar9 = 0x1d;
      uVar8 = 0x1e;
      local_10c = 0x33;
      local_108 = 0x45;
      local_110 = 0x3c;
    }
    uVar4 = FUN_00408120(DAT_00452258,uVar10);
    *(undefined4 *)(param_1 + 0x1f8) = uVar4;
    uVar4 = FUN_00408120(DAT_00452258,uVar8);
    *(undefined4 *)(param_1 + 0x1fc) = uVar4;
    uVar4 = FUN_00408120(DAT_00452258,uVar9);
    *(undefined4 *)(param_1 + 0x200) = uVar4;
    *(undefined4 *)(param_1 + 0x204) = 0;
    *(undefined4 *)(param_1 + 0x208) = 0;
    uVar4 = FUN_00408120(DAT_00452258,local_10c);
    *(undefined4 *)(param_1 + 0x244) = uVar4;
    uVar4 = FUN_00408120(DAT_00452258,local_108);
    *(undefined4 *)(param_1 + 0x248) = uVar4;
    uVar4 = FUN_00408120(DAT_00452258,local_110);
    *(undefined4 *)(param_1 + 0x24c) = uVar4;
    *(undefined4 *)(param_1 + 0x264) = 0;
    *(undefined4 *)(param_1 + 0x250) = 0;
    *(undefined4 *)(param_1 + 0x254) = 0;
    *(undefined4 *)(param_1 + 600) = 0;
    *(undefined4 *)(param_1 + 0x25c) = 0;
    *(undefined4 *)(param_1 + 0x260) = 0;
    uVar4 = FUN_00408120(DAT_00452258,0x31);
    *(undefined4 *)(param_1 + 0x21c) = uVar4;
    *(undefined4 *)(param_1 + 0x220) = 0;
    *(undefined4 *)(param_1 + 0x224) = 0;
    *(undefined1 *)(param_1 + 0x22c) = 0;
    *(undefined1 *)(param_1 + 0x240) = 1;
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    iVar3 = *(int *)(param_1 + 0x28) + 0xe;
    *(int *)(param_1 + 0x74) = iVar3;
    *(int *)(param_1 + 0x7c) = *(int *)(*(int *)(param_1 + 0x70) + 0x5a0) + iVar3;
    *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x2c) + 0xeb;
    iVar3 = *(int *)(param_1 + 0x70);
    if (*(int *)(iVar3 + 0x518) == 0) {
      FUN_004128f0(iVar3);
    }
    *(int *)(param_1 + 0x80) =
         *(int *)(iVar3 + 0x5a4) / *(int *)(*(int *)(iVar3 + 0x518) + 0x18) +
         *(int *)(param_1 + 0x78);
  }
  if (*(int *)(param_1 + 0x94) != 0) {
    iVar3 = *(int *)(param_1 + 0x28) + 0xe;
    *(int *)(param_1 + 0x98) = iVar3;
    *(int *)(param_1 + 0xa0) = *(int *)(*(int *)(param_1 + 0x94) + 0x5a0) + iVar3;
    *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x2c) + 0x13a;
    iVar3 = *(int *)(param_1 + 0x94);
    if (*(int *)(iVar3 + 0x518) == 0) {
      FUN_004128f0(iVar3);
    }
    *(int *)(param_1 + 0xa4) =
         *(int *)(iVar3 + 0x5a4) / *(int *)(*(int *)(iVar3 + 0x518) + 0x18) +
         *(int *)(param_1 + 0x9c);
  }
  if (*(int *)(param_1 + 0xac) != 0) {
    iVar5 = *(int *)(param_1 + 0x28) + 0xd;
    *(int *)(param_1 + 0xb0) = iVar5;
    iVar3 = *(int *)(param_1 + 0xac);
    *(int *)(param_1 + 0xb8) = *(int *)(iVar3 + 0x5a0) + iVar5;
    *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0x2c) + 0x188;
    if (*(int *)(iVar3 + 0x518) == 0) {
      FUN_004128f0(iVar3);
    }
    *(int *)(param_1 + 0xbc) =
         *(int *)(iVar3 + 0x5a4) / *(int *)(*(int *)(iVar3 + 0x518) + 0x18) +
         *(int *)(param_1 + 0xb4);
  }
  iVar3 = *(int *)(param_1 + 0xc4);
  if (iVar3 != 0) {
    iVar5 = *(int *)(param_1 + 0x28) + 0x21b;
    *(int *)(param_1 + 200) = iVar5;
    *(int *)(param_1 + 0xd0) = *(int *)(iVar3 + 0x5a0) + iVar5;
    *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0x2c) + 0x4e;
    if (*(int *)(iVar3 + 0x518) == 0) {
      FUN_004128f0(iVar3);
    }
    iVar5 = *(int *)(iVar3 + 0x5a4);
    iVar3 = *(int *)(*(int *)(iVar3 + 0x518) + 0x18);
    *(undefined1 *)(param_1 + 0xd8) = 0;
    *(int *)(param_1 + 0xd4) = iVar5 / iVar3 + *(int *)(param_1 + 0xcc);
  }
  iVar3 = *(int *)(param_1 + 0xdc);
  if (iVar3 != 0) {
    iVar5 = *(int *)(param_1 + 0x28) + 0x20c;
    *(int *)(param_1 + 0xe0) = iVar5;
    *(int *)(param_1 + 0xe8) = *(int *)(iVar3 + 0x5a0) + iVar5;
    *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0x2c) + 0x47;
    if (*(int *)(iVar3 + 0x518) == 0) {
      FUN_004128f0(iVar3);
    }
    iVar5 = *(int *)(iVar3 + 0x5a4);
    iVar3 = *(int *)(*(int *)(iVar3 + 0x518) + 0x18);
    *(undefined4 *)(param_1 + 0xf0) = 0;
    *(undefined4 *)(param_1 + 0xf4) = 0;
    *(int *)(param_1 + 0xec) = iVar5 / iVar3 + *(int *)(param_1 + 0xe4);
  }
  iVar3 = *(int *)(param_1 + 0xf8);
  if (iVar3 != 0) {
    iVar5 = *(int *)(param_1 + 0x28) + 0xe;
    *(int *)(param_1 + 0xfc) = iVar5;
    *(int *)(param_1 + 0x104) = *(int *)(iVar3 + 0x5a0) + iVar5;
    *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x2c) + 0x55;
    if (*(int *)(iVar3 + 0x518) == 0) {
      FUN_004128f0(iVar3);
    }
    iVar5 = *(int *)(iVar3 + 0x5a4);
    iVar3 = *(int *)(*(int *)(iVar3 + 0x518) + 0x18);
    *(undefined4 *)(param_1 + 0x10c) = 99;
    *(undefined4 *)(param_1 + 0x110) = 0;
    *(int *)(param_1 + 0x108) = iVar5 / iVar3 + *(int *)(param_1 + 0x100);
  }
  iVar3 = *(int *)(param_1 + 0x28);
  iVar5 = *(int *)(param_1 + 0x2c);
  iVar1 = *(int *)(param_1 + 0x114);
  *(int *)(param_1 + 0x58) = iVar3 + 0x95;
  *(int *)(param_1 + 0x5c) = iVar5 + 0xa5;
  *(int *)(param_1 + 0x60) = iVar3 + 199;
  *(int *)(param_1 + 100) = iVar5 + 0xc3;
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x118) = iVar3 + 0xea;
    *(int *)(param_1 + 0x11c) = iVar5 + 0xb1;
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    *(int *)(param_1 + 0x124) =
         *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18) +
         *(int *)(param_1 + 0x11c);
    *(int *)(param_1 + 0x120) =
         *(int *)(*(int *)(param_1 + 0x114) + 0x5a0) + *(int *)(param_1 + 0x118);
  }
  iVar3 = *(int *)(param_1 + 0x134);
  if (iVar3 != 0) {
    *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x28) + 0x85;
    if (*(int *)(iVar3 + 0x518) == 0) {
      FUN_004128f0(iVar3);
    }
    *(int *)(param_1 + 0x13c) =
         *(int *)(param_1 + 0x34) -
         *(int *)(iVar3 + 0x5a4) / *(int *)(*(int *)(iVar3 + 0x518) + 0x18);
    *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x34);
    *(int *)(param_1 + 0x140) =
         *(int *)(*(int *)(param_1 + 0x134) + 0x5a0) + *(int *)(param_1 + 0x138);
  }
  *(int *)(param_1 + 0x1d0) = *(int *)(param_1 + 0x28) + 0x90;
  *(int *)(param_1 + 0x1d4) = *(int *)(param_1 + 0x2c) + 0xdf;
  *(int *)(param_1 + 0x1dc) = *(int *)(param_1 + 0x2c) + 0x1a7;
  *(int *)(param_1 + 0x1d8) =
       *(int *)(*(int *)(param_1 + 0x1e0) + 0x5a0) + *(int *)(param_1 + 0x1d0);
  iVar3 = *(int *)(param_1 + 0x154);
  if (*(int *)(iVar3 + 0x518) == 0) {
    FUN_004128f0(iVar3);
  }
  SetRect((LPRECT)(param_1 + 0x168),0x22e,0xa9,*(int *)(*(int *)(param_1 + 0x154) + 0x5a0) + 0x22e,
          *(int *)(iVar3 + 0x5a4) / *(int *)(*(int *)(iVar3 + 0x518) + 0x18) + 0xa9);
  iVar3 = *(int *)(param_1 + 0x158);
  if (*(int *)(iVar3 + 0x518) == 0) {
    FUN_004128f0(iVar3);
  }
  SetRect((LPRECT)(param_1 + 0x178),0x22e,0xe1,*(int *)(*(int *)(param_1 + 0x158) + 0x5a0) + 0x22e,
          *(int *)(iVar3 + 0x5a4) / *(int *)(*(int *)(iVar3 + 0x518) + 0x18) + 0xe1);
  iVar3 = *(int *)(param_1 + 0x15c);
  if (*(int *)(iVar3 + 0x518) == 0) {
    FUN_004128f0(iVar3);
  }
  SetRect((LPRECT)(param_1 + 0x188),0x22e,0x118,*(int *)(*(int *)(param_1 + 0x15c) + 0x5a0) + 0x22e,
          *(int *)(iVar3 + 0x5a4) / *(int *)(*(int *)(iVar3 + 0x518) + 0x18) + 0x118);
  iVar3 = *(int *)(param_1 + 0x160);
  if (*(int *)(iVar3 + 0x518) == 0) {
    FUN_004128f0(iVar3);
  }
  SetRect((LPRECT)(param_1 + 0x198),0x22e,0x14f,*(int *)(*(int *)(param_1 + 0x160) + 0x5a0) + 0x22e,
          *(int *)(iVar3 + 0x5a4) / *(int *)(*(int *)(iVar3 + 0x518) + 0x18) + 0x14f);
  iVar3 = *(int *)(param_1 + 0x164);
  if (*(int *)(iVar3 + 0x518) == 0) {
    FUN_004128f0(iVar3);
  }
  SetRect((LPRECT)(param_1 + 0x1a8),0x22e,0x188,*(int *)(*(int *)(param_1 + 0x164) + 0x5a0) + 0x22e,
          *(int *)(iVar3 + 0x5a4) / *(int *)(*(int *)(iVar3 + 0x518) + 0x18) + 0x188);
  if (*(int *)(param_1 + 0x1f8) != 0) {
    *(undefined4 *)(param_1 + 0x20c) = 0xf0;
    *(undefined4 *)(param_1 + 0x210) = 0xb4;
    *(int *)(param_1 + 0x214) =
         *(int *)(*(int *)(param_1 + 0x1f8) + 0x5a0) + *(int *)(param_1 + 0x20c);
    iVar3 = *(int *)(param_1 + 0x1f8);
    if (*(int *)(iVar3 + 0x518) == 0) {
      FUN_004128f0(iVar3);
    }
    *(int *)(param_1 + 0x218) =
         *(int *)(iVar3 + 0x5a4) / *(int *)(*(int *)(iVar3 + 0x518) + 0x18) +
         *(int *)(param_1 + 0x210);
  }
  *(undefined1 *)(param_1 + 0x130) = 0;
  *(undefined1 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0x14;
  if (*(int *)(param_1 + 0x1cc) == 0) {
    puVar6 = FUN_0040ea80(&DAT_00452268,0x280,0x1e0);
    *(undefined4 **)(param_1 + 0x1cc) = puVar6;
  }
  FUN_00408ec0(*(int *)(param_1 + 0x68));
  *(undefined1 *)(param_1 + 0x3c) = 0;
  FUN_00408ee0();
  FUN_00408f40(*(int *)(param_1 + 0x74),*(int *)(param_1 + 0x78),*(int *)(param_1 + 0x7c),
               *(int *)(param_1 + 0x80),400,5,2);
  FUN_00408f40(*(int *)(param_1 + 0xb0),*(int *)(param_1 + 0xb4),*(int *)(param_1 + 0xb8),
               *(int *)(param_1 + 0xbc),400,5,2);
  FUN_00408f40(*(int *)(param_1 + 0x98),*(int *)(param_1 + 0x9c),*(int *)(param_1 + 0xa0),
               *(int *)(param_1 + 0xa4),400,5,2);
  if ((DAT_00450b10 != '\0') && (*(char *)(param_1 + 0xc2) != '\0')) {
    FUN_00408f40(*(int *)(param_1 + 200),*(int *)(param_1 + 0xcc),*(int *)(param_1 + 0xd0),
                 *(int *)(param_1 + 0xd4),400,5,2);
  }
  *(undefined1 *)(param_1 + 0x3d) = 1;
  iVar3 = FUN_004197e0(*(int *)(DAT_00451d10[0x73] + 0x10));
  if ((char)iVar3 == '\0') {
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  else {
    iVar3 = 5;
    do {
      FUN_00439870(DAT_00451d10[0x48]);
      iVar5 = 1;
      piVar7 = (int *)FUN_004087f0();
      FUN_0040e390(piVar7,iVar5);
      FUN_0043a390((void *)DAT_00451d10[0x48],'\0');
      Sleep(0x1e);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    wsprintfA(aCStack_100,s_Outro_Island_d_00450bd8,iVar2);
    FUN_00408df0(aCStack_100);
    *(undefined4 *)(param_1 + 0x40) = 1;
  }
  *(undefined2 *)(param_1 + 0x84) = 0;
  *(undefined2 *)(param_1 + 0xa8) = 0;
  *(undefined2 *)(param_1 + 0xc0) = 0;
  *(undefined2 *)(param_1 + 0xda) = 0;
  *(undefined2 *)(param_1 + 0x44) = 0;
  *(undefined2 *)(param_1 + 0x46) = 0;
  *(undefined2 *)(param_1 + 0x48) = 0;
  return;
}


