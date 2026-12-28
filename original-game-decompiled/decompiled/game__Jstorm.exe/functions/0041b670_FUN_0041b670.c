
/* ==== FUN_0041b670 @ 0041b670 ==== 
 * signature: undefined __fastcall FUN_0041b670(int param_1)
 * body: 0041b670-0041bf90
 */

void __fastcall FUN_0041b670(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x14) != '\0') {
    iVar1 = *(int *)(param_1 + 0x174);
    iVar2 = FUN_0040bbd0(iVar1);
    SetRect((LPRECT)(param_1 + 0x17c),0,0xf0,*(int *)(*(int *)(param_1 + 0x174) + 0x5a0),
            *(int *)(iVar1 + 0x5a4) / *(int *)(iVar2 + 0x18) + 0xf0);
    SetRect((LPRECT)(param_1 + 400),0x22b,0x1a3,*(int *)(param_1 + 0x30),*(int *)(param_1 + 0x34));
    iVar1 = *(int *)(param_1 + 0x1a0);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    SetRect((LPRECT)(param_1 + 0x1a4),0,0x150,*(int *)(*(int *)(param_1 + 0x1a0) + 0x5a0),
            *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18) + 0x150);
    iVar1 = *(int *)(param_1 + 0x218);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    SetRect((LPRECT)(param_1 + 0x220),0x1e0,0x30,*(int *)(*(int *)(param_1 + 0x218) + 0x5a0) + 0x1e0
            ,*(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18) + 0x30);
    iVar1 = *(int *)(param_1 + 0x230);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    SetRect((LPRECT)(param_1 + 0x238),0x1e0,0x90,*(int *)(*(int *)(param_1 + 0x230) + 0x5a0) + 0x1e0
            ,*(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18) + 0x8c);
    iVar1 = *(int *)(param_1 + 0x248);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    SetRect((LPRECT)(param_1 + 0x250),0x1e0,0xf0,*(int *)(*(int *)(param_1 + 0x248) + 0x5a0) + 0x1e0
            ,*(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18) + 0xf0);
    iVar1 = *(int *)(param_1 + 0x260);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    SetRect((LPRECT)(param_1 + 0x268),0x1e0,0x140,
            *(int *)(*(int *)(param_1 + 0x260) + 0x5a0) + 0x1e0,
            *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18) + 0x140);
    iVar1 = *(int *)(param_1 + 0x200);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    SetRect((LPRECT)(param_1 + 0x204),0xa0,0x1b8,*(int *)(*(int *)(param_1 + 0x200) + 0x5a0) + 0xa0,
            *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18) + 0x1b8);
    iVar1 = *(int *)(param_1 + 0x27c);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    SetRect((LPRECT)(param_1 + 0x280),0,0x80,*(int *)(*(int *)(param_1 + 0x27c) + 0x5a0),
            *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18) + 0x80);
    SetRect((LPRECT)(param_1 + 0x29c),0,0x90,*(int *)(*(int *)(param_1 + 0x290) + 0x5a0),
            *(int *)(*(int *)(param_1 + 0x290) + 0x5a4) + 0x90);
    SetRect((LPRECT)(param_1 + 0x2b8),0,0x90,*(int *)(*(int *)(param_1 + 0x2ac) + 0x5a0),
            *(int *)(*(int *)(param_1 + 0x2ac) + 0x5a4) + 0x90);
    SetRect((LPRECT)(param_1 + 0x2d4),0,0x90,*(int *)(*(int *)(param_1 + 0x2c8) + 0x5a0),
            *(int *)(*(int *)(param_1 + 0x2c8) + 0x5a4) + 0x90);
    SetRect((LPRECT)(param_1 + 0x2f0),0,0x90,*(int *)(*(int *)(param_1 + 0x2e4) + 0x5a0),
            *(int *)(*(int *)(param_1 + 0x2e4) + 0x5a4) + 0x90);
    iVar1 = *(int *)(param_1 + 0x30c);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    SetRect((LPRECT)(param_1 + 0x310),0xc0,0x10,*(int *)(*(int *)(param_1 + 0x30c) + 0x5a0) + 0xc0,
            *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18) + 0x10);
    iVar1 = *(int *)(param_1 + 800);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    SetRect((LPRECT)(param_1 + 0x324),0x180,0x10,*(int *)(*(int *)(param_1 + 800) + 0x5a0) + 0x180,
            *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18) + 0x10);
    iVar1 = *(int *)(param_1 + 0x334);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    SetRect((LPRECT)(param_1 + 0x338),0xc0,0xa0,*(int *)(*(int *)(param_1 + 0x334) + 0x5a0) + 0xc0,
            *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18) + 0xa0);
    iVar1 = *(int *)(param_1 + 0x348);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    SetRect((LPRECT)(param_1 + 0x34c),0x1e0,0xa0,*(int *)(*(int *)(param_1 + 0x348) + 0x5a0) + 0x1e0
            ,*(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18) + 0xa0);
    iVar1 = *(int *)(param_1 + 0x35c);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    SetRect((LPRECT)(param_1 + 0x360),0x1c0,0x110,
            *(int *)(*(int *)(param_1 + 0x35c) + 0x5a0) + 0x1c0,
            *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18) + 0x110);
    iVar1 = *(int *)(param_1 + 0x374);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    SetRect((LPRECT)(param_1 + 0x378),0xb0,0x10,*(int *)(*(int *)(param_1 + 0x374) + 0x5a0) + 0xb0,
            *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18) + 0x10);
    iVar1 = *(int *)(param_1 + 0x388);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    SetRect((LPRECT)(param_1 + 0x38c),0x180,0x10,*(int *)(*(int *)(param_1 + 0x388) + 0x5a0) + 0x180
            ,*(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18) + 0x10);
    iVar1 = *(int *)(param_1 + 0x39c);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    SetRect((LPRECT)(param_1 + 0x3a0),0xc0,0xc0,*(int *)(*(int *)(param_1 + 0x39c) + 0x5a0) + 0xc0,
            *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18) + 0xc0);
    iVar1 = *(int *)(param_1 + 0x3b0);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    SetRect((LPRECT)(param_1 + 0x3b4),0x130,0xa0,*(int *)(*(int *)(param_1 + 0x3b0) + 0x5a0) + 0x130
            ,*(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18) + 0xa0);
    iVar1 = *(int *)(param_1 + 0x3c4);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    SetRect((LPRECT)(param_1 + 0x3c8),400,0x70,*(int *)(*(int *)(param_1 + 0x3c4) + 0x5a0) + 400,
            *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18) + 0x70);
    iVar1 = *(int *)(param_1 + 0x3dc);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    SetRect((LPRECT)(param_1 + 0x3e0),0xc0,0x10,*(int *)(*(int *)(param_1 + 0x3dc) + 0x5a0) + 0xc0,
            *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18) + 0x10);
    iVar1 = *(int *)(param_1 + 0x3f0);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    SetRect((LPRECT)(param_1 + 0x3f4),0x150,0x10,*(int *)(*(int *)(param_1 + 0x3f0) + 0x5a0) + 0x150
            ,*(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18) + 0x10);
    iVar1 = *(int *)(param_1 + 0x404);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    SetRect((LPRECT)(param_1 + 0x408),0x1b0,0x10,*(int *)(*(int *)(param_1 + 0x404) + 0x5a0) + 0x1b0
            ,*(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18) + 0x10);
    iVar1 = *(int *)(param_1 + 0x418);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    SetRect((LPRECT)(param_1 + 0x41c),0xc0,0xc0,*(int *)(*(int *)(param_1 + 0x418) + 0x5a0) + 0xc0,
            *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18) + 0xc0);
    iVar1 = *(int *)(param_1 + 0x42c);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    SetRect((LPRECT)(param_1 + 0x430),0x1d0,0x100,
            *(int *)(*(int *)(param_1 + 0x42c) + 0x5a0) + 0x1d0,
            *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18) + 0x100);
    iVar1 = *(int *)(param_1 + 0x444);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    SetRect((LPRECT)(param_1 + 0x448),0xc0,0x10,*(int *)(*(int *)(param_1 + 0x444) + 0x5a0) + 0xc0,
            *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18) + 0x10);
    iVar1 = *(int *)(param_1 + 0x458);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    SetRect((LPRECT)(param_1 + 0x45c),0xc0,0x50,*(int *)(*(int *)(param_1 + 0x458) + 0x5a0) + 0xc0,
            *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18) + 0x50);
    iVar1 = *(int *)(param_1 + 0x46c);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    SetRect((LPRECT)(param_1 + 0x470),0xb0,0xc0,*(int *)(*(int *)(param_1 + 0x46c) + 0x5a0) + 0xb0,
            *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18) + 0xc0);
    iVar1 = *(int *)(param_1 + 0x480);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    SetRect((LPRECT)(param_1 + 0x484),0x100,0x40,*(int *)(*(int *)(param_1 + 0x480) + 0x5a0) + 0x100
            ,*(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18) + 0x40);
  }
  return;
}


