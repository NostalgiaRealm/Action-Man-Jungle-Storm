
/* ==== FUN_0040a9d0 @ 0040a9d0 ==== 
 * signature: undefined __fastcall FUN_0040a9d0(int param_1)
 * body: 0040a9d0-0040adbc
 */

void __fastcall FUN_0040a9d0(int param_1)

{
  HFONT pHVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(undefined4 *)(DAT_00451d10[0x48] + 0x15c) = 0;
  if (*(int *)(param_1 + 0x40) == 0) {
    pHVar1 = CreateFontA(0x20,0,0,0,400,0,0,0,0,4,0,4,0,s_Stencil_00450430);
    *(HFONT *)(param_1 + 0x40) = pHVar1;
  }
  iVar2 = FUN_00408120(DAT_00452258,0x12);
  *(int *)(param_1 + 0x54) = iVar2;
  if (iVar2 == 0) {
    FUN_004051a0(DAT_00451d10);
    return;
  }
  iVar2 = FUN_00408120((void *)DAT_00451d10[0x4a],0x683);
  *(int *)(param_1 + 0x58) = iVar2;
  if (iVar2 == 0) {
    FUN_004051a0(DAT_00451d10);
    return;
  }
  uVar3 = FUN_00408120(DAT_00452258,0x13);
  *(undefined4 *)(param_1 + 0x7c) = uVar3;
  uVar3 = FUN_00408120(DAT_00452258,0x14);
  *(undefined4 *)(param_1 + 0x90) = uVar3;
  uVar3 = FUN_00408120(DAT_00452258,0xd);
  *(undefined4 *)(param_1 + 0xa4) = uVar3;
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x28) + 8;
  *(int *)(param_1 + 100) = *(int *)(param_1 + 0x28) + 0x54;
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x34) + -0x3f;
  *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x34) + -7;
  if (*(int *)(param_1 + 0x7c) != 0) {
    *(undefined4 *)(param_1 + 0x80) = 0x224;
    *(int *)(param_1 + 0x88) = *(int *)(*(int *)(param_1 + 0x7c) + 0x5a0) + 0x224;
    *(undefined4 *)(param_1 + 0x84) = 0xac;
    iVar2 = *(int *)(param_1 + 0x7c);
    if (*(int *)(iVar2 + 0x518) == 0) {
      FUN_004128f0(iVar2);
    }
    *(int *)(param_1 + 0x8c) =
         *(int *)(iVar2 + 0x5a4) / *(int *)(*(int *)(iVar2 + 0x518) + 0x18) +
         *(int *)(param_1 + 0x84);
  }
  *(undefined1 *)(param_1 + 0x3e) = 0;
  if (*(int *)(param_1 + 0x90) != 0) {
    *(undefined4 *)(param_1 + 0x94) = 0x226;
    *(int *)(param_1 + 0x9c) = *(int *)(*(int *)(param_1 + 0x90) + 0x5a0) + 0x226;
    *(undefined4 *)(param_1 + 0x98) = 0x119;
    iVar2 = *(int *)(param_1 + 0x90);
    if (*(int *)(iVar2 + 0x518) == 0) {
      FUN_004128f0(iVar2);
    }
    *(int *)(param_1 + 0xa0) =
         *(int *)(iVar2 + 0x5a4) / *(int *)(*(int *)(iVar2 + 0x518) + 0x18) +
         *(int *)(param_1 + 0x98);
  }
  iVar2 = *(int *)(param_1 + 0xa4);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x518) == 0) {
      FUN_004128f0(iVar2);
    }
    SetRect((LPRECT)(param_1 + 0xa8),0,0,*(int *)(*(int *)(param_1 + 0xa4) + 0x5a0),
            *(int *)(iVar2 + 0x5a4) / *(int *)(*(int *)(iVar2 + 0x518) + 0x18));
    FUN_00408e50((int *)(param_1 + 0x28),(int *)(param_1 + 0xa8));
  }
  *(undefined4 *)(param_1 + 0xd8) = 0x22d;
  *(undefined4 *)(param_1 + 0xe0) = 0x269;
  *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xa8) + 0x11d;
  *(undefined4 *)(param_1 + 0xdc) = 0x1b;
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xa8) + 0x179;
  *(undefined4 *)(param_1 + 0xe4) = 0x5d;
  *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xac) + 0x24;
  iVar2 = *(int *)(param_1 + 0xac) + 0x77;
  *(int *)(param_1 + 200) = *(int *)(param_1 + 0xa8) + 0xb2;
  *(int *)(param_1 + 0xc4) = iVar2;
  *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xac) + 0x24;
  *(int *)(param_1 + 0xd4) = iVar2;
  *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xa8) + 0x110;
  *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0xd8);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0xdc);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0xe4);
  *(int *)(param_1 + 0x6c) = 0x14;
  *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + -0x2d;
  *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0x28);
  *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0x34) + -0x46;
  *(undefined4 *)(param_1 + 0x74) = 0x8c;
  *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + -8;
  *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_1 + 0x30);
  FUN_00408ec0(*(int *)(param_1 + 0x58));
  *(undefined1 *)(param_1 + 0x3c) = 0;
  FUN_00408ee0();
  FUN_00408f40(*(int *)(param_1 + 0x5c),*(int *)(param_1 + 0x60),*(int *)(param_1 + 100),
               *(int *)(param_1 + 0x68),400,5,2);
  FUN_00408f40(*(int *)(param_1 + 0x80),*(int *)(param_1 + 0x84),*(int *)(param_1 + 0x88),
               *(int *)(param_1 + 0x8c),400,5,2);
  FUN_00408f40(*(int *)(param_1 + 0x94),*(int *)(param_1 + 0x98),*(int *)(param_1 + 0x9c),
               *(int *)(param_1 + 0xa0),400,5,2);
  FUN_00408f40(*(int *)(param_1 + 0xd8),*(int *)(param_1 + 0xdc),*(int *)(param_1 + 0xe0),
               *(int *)(param_1 + 0xe4),400,5,2);
  *(undefined2 *)(param_1 + 0x44) = 0;
  *(undefined2 *)(param_1 + 0x46) = 0;
  *(undefined2 *)(param_1 + 0x48) = 0;
  *(undefined2 *)(param_1 + 0x4a) = 0;
  *(undefined2 *)(param_1 + 0x4c) = 0;
  *(undefined2 *)(param_1 + 0x4e) = 0;
  *(undefined2 *)(param_1 + 0x50) = 0;
  return;
}


