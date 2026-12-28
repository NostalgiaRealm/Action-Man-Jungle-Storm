
/* ==== FUN_004263a0 @ 004263a0 ==== 
 * signature: undefined __fastcall FUN_004263a0(void * param_1)
 * body: 004263a0-004273ad
 */

void __fastcall FUN_004263a0(void *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  void *pvVar11;
  ushort uVar12;
  undefined1 auStack_28 [12];
  int local_1c;
  int local_18;
  int local_14;
  
  if (*(int *)((int)param_1 + 0x40) != 0) {
    return;
  }
  auStack_28._8_4_ = 0;
  local_18 = 0x280;
  local_1c = 0;
  local_14 = 0x1e0;
  FUN_00408bb0(*(void **)((int)param_1 + 0x6c),0,0,0x280,0x1e0,0,0,0x280,0x1e0,0,(int *)0x0);
  SetRect((LPRECT)(auStack_28 + 8),0,0,0x280,0x46);
  FUN_0042eb60(*(void **)(DAT_00451d10 + 0x1c8),*(int **)((int)param_1 + 0x1cc),auStack_28._8_4_,
               local_1c,local_18,local_14,'\x01');
  SetRect((LPRECT)(auStack_28 + 8),0x78,0,0x280,0x46);
  FUN_00439870(*(int *)(DAT_00451d10 + 0x120));
  piVar1 = (int *)FUN_004087f0();
  (**(code **)(*piVar1 + 0x14))
            (piVar1,auStack_28 + 8,*(undefined4 *)((int)param_1 + 0x1cc),auStack_28 + 8,0x1000000,0)
  ;
  uVar2 = FUN_00418e00(*(void **)(DAT_00451d10 + 0x1cc),-1);
  iVar3 = FUN_00418fb0(*(void **)(DAT_00451d10 + 0x1cc),uVar2);
  iVar5 = *(int *)((int)param_1 + 0xf8);
  iVar8 = *(int *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x2c0 +
                  *(int *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x10) * 4);
  iVar3 = iVar3 - iVar8;
  iVar10 = iVar3;
  if (*(int *)(iVar5 + 0x518) == 0) {
    FUN_004128f0(iVar5);
  }
  if (*(int *)((int)param_1 + 0x10c) < *(int *)(*(int *)(iVar5 + 0x518) + 0x18)) {
    FUN_00408890(*(void **)((int)param_1 + 0xf8),*(int *)((int)param_1 + 0xfc),
                 *(int *)((int)param_1 + 0x100),*(int *)((int)param_1 + 0x104),
                 *(int *)((int)param_1 + 0x108),*(int *)((int)param_1 + 0x10c),(int *)0x0,'\0','\0')
    ;
    iVar5 = *(int *)((int)param_1 + 0x110) + -1;
    *(int *)((int)param_1 + 0x110) = iVar5;
    if (iVar5 < 1) {
      *(undefined4 *)((int)param_1 + 0x110) = 1;
      *(int *)((int)param_1 + 0x10c) = *(int *)((int)param_1 + 0x10c) + 1;
    }
    iVar5 = *(int *)((int)param_1 + 0xf8);
    if (*(int *)(iVar5 + 0x518) == 0) {
      FUN_004128f0(iVar5);
    }
    if (*(int *)(*(int *)(iVar5 + 0x518) + 0x18) <= *(int *)((int)param_1 + 0x10c)) {
      *(int *)((int)param_1 + 0x54) = *(int *)((int)param_1 + 0x54) + 1;
      *(undefined4 *)((int)param_1 + 0x50) = 10;
      FUN_004278b0(param_1,*(int *)((int)param_1 + 0x54) + iVar3);
    }
    iVar5 = *(int *)((int)param_1 + 0xf8);
    if (*(int *)(iVar5 + 0x518) == 0) {
      FUN_004128f0(iVar5);
    }
    if (*(int *)(*(int *)(iVar5 + 0x518) + 0x18) <= *(int *)((int)param_1 + 0x10c)) {
      FUN_0040f530(&DAT_00452480,0x4f,0,2,0,0x1ae,0x244,0,0,0,1);
      *(undefined4 *)((int)param_1 + 0x10c) = 99;
    }
  }
  if ((DAT_00450b10 != '\0') && (*(char *)((int)param_1 + 0xc2) != '\0')) {
    iVar5 = *(int *)((int)param_1 + 0xdc);
    if (*(int *)(iVar5 + 0x518) == 0) {
      FUN_004128f0(iVar5);
    }
    FUN_00408890(*(void **)((int)param_1 + 0xdc),*(int *)((int)param_1 + 0xe0),
                 *(int *)((int)param_1 + 0xe4),*(int *)((int)param_1 + 0xe8),
                 *(int *)((int)param_1 + 0xec),*(int *)(*(int *)(iVar5 + 0x518) + 0x18) + -1,
                 (int *)0x0,'\0','\0');
  }
  iVar5 = (*(int *)((int)param_1 + 0x54) + iVar3) / 10;
  if (iVar5 != 0) {
    iVar3 = *(int *)((int)param_1 + 0x58);
    iVar9 = *(int *)((int)param_1 + 0x1c8);
    iVar6 = *(int *)((int)param_1 + 100);
    iVar7 = *(int *)(iVar9 + 0x5a0);
    if (*(int *)(iVar9 + 0x518) == 0) {
      FUN_004128f0(iVar9);
    }
    FUN_00408890(*(void **)((int)param_1 + 0x1c8),iVar3,
                 iVar6 - *(int *)(iVar9 + 0x5a4) / *(int *)(*(int *)(iVar9 + 0x518) + 0x18),
                 iVar7 + iVar3,iVar6,iVar5,(int *)0x0,'\0','\0');
  }
  iVar7 = (*(int *)((int)param_1 + 0x54) + iVar10) % 10;
  iVar5 = *(int *)((int)param_1 + 0x1c8);
  iVar6 = *(int *)((int)param_1 + 0x58) + *(int *)(iVar5 + 0x5a0);
  iVar3 = *(int *)((int)param_1 + 100);
  iVar9 = *(int *)(iVar5 + 0x5a0);
  if (*(int *)(iVar5 + 0x518) == 0) {
    FUN_004128f0(iVar5);
  }
  FUN_00408890(*(void **)((int)param_1 + 0x1c8),iVar6,
               iVar3 - *(int *)(iVar5 + 0x5a4) / *(int *)(*(int *)(iVar5 + 0x518) + 0x18),
               iVar6 + iVar9,iVar3,iVar7,(int *)0x0,'\0','\0');
  iVar5 = *(int *)((int)param_1 + 0x54);
  iVar3 = *(int *)((int)param_1 + 0x1e0);
  auStack_28._0_4_ = *(int *)((int)param_1 + 0x1d0);
  auStack_28._4_4_ = *(LONG *)((int)param_1 + 0x1d4);
  auStack_28._8_4_ = *(int *)((int)param_1 + 0x1d8);
  local_1c = *(int *)((int)param_1 + 0x1dc);
  if (*(int *)(iVar3 + 0x518) == 0) {
    FUN_004128f0(iVar3);
  }
  iVar9 = 1;
  auStack_28._4_4_ = local_1c - *(int *)(iVar3 + 0x5a4) / *(int *)(*(int *)(iVar3 + 0x518) + 0x18);
  iVar3 = iVar10;
  if (0 < iVar10) {
    do {
      pvVar11 = *(void **)((int)param_1 + 0x1e0);
      iVar6 = FUN_00418e00(*(void **)(DAT_00451d10 + 0x1cc),-1);
      if (iVar6 < 4) {
        if (iVar9 < 0x28) {
          if (0x1d < iVar9) {
            pvVar11 = *(void **)((int)param_1 + 0x1e8);
          }
        }
        else {
          pvVar11 = *(void **)((int)param_1 + 0x1f0);
        }
      }
      else if (iVar9 < 0x1e) {
        if (iVar9 < 0x14) {
          pvVar11 = *(void **)((int)param_1 + 0x1e4);
        }
        else {
          pvVar11 = *(void **)((int)param_1 + 0x1ec);
        }
      }
      else {
        pvVar11 = *(void **)((int)param_1 + 500);
      }
      FUN_00408890(pvVar11,auStack_28._0_4_,auStack_28._4_4_,auStack_28._8_4_,local_1c,0,(int *)0x0,
                   '\0','\0');
      if (*(int *)((int)pvVar11 + 0x518) == 0) {
        FUN_004128f0((int)pvVar11);
      }
      OffsetRect((LPRECT)auStack_28,0,
                 -(*(int *)((int)pvVar11 + 0x5a4) / *(int *)(*(int *)((int)pvVar11 + 0x518) + 0x18))
                );
      iVar9 = iVar9 + 1;
    } while (iVar9 <= iVar10);
  }
  iVar9 = iVar5;
  if (0 < iVar5) {
    do {
      iVar10 = iVar10 + 1;
      pvVar11 = *(void **)((int)param_1 + 0x1e0);
      iVar6 = FUN_00418e00(*(void **)(DAT_00451d10 + 0x1cc),-1);
      if (iVar6 < 4) {
        if (iVar10 < 0x28) {
          if (0x1d < iVar10) {
            pvVar11 = *(void **)((int)param_1 + 0x1e8);
          }
        }
        else {
          pvVar11 = *(void **)((int)param_1 + 0x1f0);
        }
      }
      else if (iVar10 < 0x1e) {
        if (iVar10 < 0x14) {
          pvVar11 = *(void **)((int)param_1 + 0x1e4);
        }
        else {
          pvVar11 = *(void **)((int)param_1 + 0x1ec);
        }
      }
      else {
        pvVar11 = *(void **)((int)param_1 + 500);
      }
      FUN_00408890(pvVar11,auStack_28._0_4_,auStack_28._4_4_,auStack_28._8_4_,local_1c,0,(int *)0x0,
                   '\0','\0');
      if (*(int *)((int)pvVar11 + 0x518) == 0) {
        FUN_004128f0((int)pvVar11);
      }
      OffsetRect((LPRECT)auStack_28,0,
                 -(*(int *)((int)pvVar11 + 0x5a4) / *(int *)(*(int *)((int)pvVar11 + 0x518) + 0x18))
                );
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if (iVar8 <= iVar9) {
    *(undefined1 *)((int)param_1 + 0x4e) = 1;
  }
  if ((iVar8 == 0) && (iVar9 == 0)) {
    *(undefined2 *)((int)param_1 + 0x4c) = 1;
  }
  if (*(char *)((int)param_1 + 0x150) != '\0') {
    pvVar11 = *(void **)((int)param_1 + 0x1f8);
    *(undefined4 *)((int)param_1 + 0x264) = *(undefined4 *)((int)param_1 + 0x244);
    iVar8 = 1;
    iVar5 = FUN_00418e00(*(void **)(DAT_00451d10 + 0x1cc),-1);
    if (iVar5 < 4) {
      if (0x27 < iVar9 + iVar3) {
        pvVar11 = *(void **)((int)param_1 + 0x200);
        *(undefined4 *)((int)param_1 + 0x264) = *(undefined4 *)((int)param_1 + 0x24c);
        goto LAB_00426a63;
      }
      if (iVar9 + iVar3 < 0x1e) goto LAB_00426b27;
      pvVar11 = *(void **)((int)param_1 + 0x1fc);
      *(undefined4 *)((int)param_1 + 0x264) = *(undefined4 *)((int)param_1 + 0x248);
LAB_00426ad2:
      iVar8 = 2;
      uVar2 = FUN_00408120(DAT_00452258,0x47);
      *(undefined4 *)((int)param_1 + 0x250) = uVar2;
      uVar2 = FUN_00408120(DAT_00452258,0x48);
      *(undefined4 *)((int)param_1 + 0x254) = uVar2;
      uVar2 = FUN_00408120(DAT_00452258,0x49);
      *(undefined4 *)((int)param_1 + 600) = uVar2;
      uVar2 = FUN_00408120(DAT_00452258,0x4a);
      *(undefined4 *)((int)param_1 + 0x25c) = uVar2;
      uVar12 = 0x4b;
    }
    else if (iVar3 + iVar9 < 0x1e) {
      if (0x13 < iVar3 + iVar9) {
        pvVar11 = *(void **)((int)param_1 + 0x1fc);
        *(undefined4 *)((int)param_1 + 0x264) = *(undefined4 *)((int)param_1 + 0x248);
        goto LAB_00426ad2;
      }
LAB_00426b27:
      uVar2 = FUN_00408120(DAT_00452258,0x35);
      *(undefined4 *)((int)param_1 + 0x250) = uVar2;
      uVar2 = FUN_00408120(DAT_00452258,0x36);
      *(undefined4 *)((int)param_1 + 0x254) = uVar2;
      uVar2 = FUN_00408120(DAT_00452258,0x37);
      *(undefined4 *)((int)param_1 + 600) = uVar2;
      uVar2 = FUN_00408120(DAT_00452258,0x38);
      *(undefined4 *)((int)param_1 + 0x25c) = uVar2;
      uVar12 = 0x39;
    }
    else {
      pvVar11 = *(void **)((int)param_1 + 0x200);
      *(undefined4 *)((int)param_1 + 0x264) = *(undefined4 *)((int)param_1 + 0x24c);
LAB_00426a63:
      iVar8 = 3;
      uVar2 = FUN_00408120(DAT_00452258,0x3e);
      *(undefined4 *)((int)param_1 + 0x250) = uVar2;
      uVar2 = FUN_00408120(DAT_00452258,0x3f);
      *(undefined4 *)((int)param_1 + 0x254) = uVar2;
      uVar2 = FUN_00408120(DAT_00452258,0x40);
      *(undefined4 *)((int)param_1 + 600) = uVar2;
      uVar2 = FUN_00408120(DAT_00452258,0x41);
      *(undefined4 *)((int)param_1 + 0x25c) = uVar2;
      uVar12 = 0x42;
    }
    uVar2 = FUN_00408120(DAT_00452258,uVar12);
    *(undefined4 *)((int)param_1 + 0x260) = uVar2;
    FUN_00408890(pvVar11,*(int *)((int)param_1 + 0x20c),*(int *)((int)param_1 + 0x210),
                 *(int *)((int)param_1 + 0x214),*(int *)((int)param_1 + 0x218),
                 *(int *)((int)param_1 + 0x204),(int *)0x0,'\0','\0');
    if (*(char *)((int)param_1 + 0x240) != '\0') {
      *(undefined1 *)((int)param_1 + 0x240) = 0;
      *(int *)((int)param_1 + 0x230) = *(int *)((int)param_1 + 0x20c);
      *(undefined4 *)((int)param_1 + 0x234) = *(undefined4 *)((int)param_1 + 0x210);
      *(undefined4 *)((int)param_1 + 0x238) = *(undefined4 *)((int)param_1 + 0x214);
      *(undefined4 *)((int)param_1 + 0x23c) = *(undefined4 *)((int)param_1 + 0x218);
    }
    iVar5 = *(int *)((int)param_1 + 0x134);
    if (*(int *)(iVar5 + 0x518) == 0) {
      FUN_004128f0(iVar5);
    }
    if (*(int *)(*(int *)(iVar5 + 0x518) + 0x18) + -1 <= *(int *)((int)param_1 + 0x148)) {
      if (0 < *(int *)((int)param_1 + 0x208)) {
        *(int *)((int)param_1 + 0x208) = *(int *)((int)param_1 + 0x208) + -1;
      }
      if (*(int *)((int)param_1 + 0x208) == 0) {
        if (*(int *)((int)pvVar11 + 0x518) == 0) {
          FUN_004128f0((int)pvVar11);
        }
        if (*(int *)((int)param_1 + 0x204) < *(int *)(*(int *)((int)pvVar11 + 0x518) + 0x18) + -1) {
          *(undefined4 *)((int)param_1 + 0x208) = 2;
          *(int *)((int)param_1 + 0x204) = *(int *)((int)param_1 + 0x204) + 1;
          if (*(int *)((int)pvVar11 + 0x518) == 0) {
            FUN_004128f0((int)pvVar11);
          }
          if (*(uint *)((int)param_1 + 0x204) ==
              (uint)((int)*(uint *)((int)param_1 + 0x204) <
                    *(int *)(*(int *)((int)pvVar11 + 0x518) + 0x18) + -4)) {
            FUN_0040f530(&DAT_00452480,0x4e,0,2,0,0x1ae,0x244,0,0,0,1);
          }
          if (*(int *)((int)pvVar11 + 0x518) == 0) {
            FUN_004128f0((int)pvVar11);
          }
          if (*(uint *)((int)param_1 + 0x204) ==
              (uint)((int)*(uint *)((int)param_1 + 0x204) <
                    *(int *)(*(int *)((int)pvVar11 + 0x518) + 0x18) + -2)) {
            uVar2 = 0;
            if (DAT_00450b10 == '\0') {
              if (iVar8 == 1) {
                uVar2 = 0x7d41;
              }
              else if (iVar8 == 2) {
                uVar2 = 0x7d42;
              }
              else if (iVar8 == 3) {
                uVar2 = 0x7d43;
              }
            }
            else if (iVar8 == 1) {
              uVar2 = 0x7d4e;
            }
            else if (iVar8 == 2) {
              uVar2 = 0x7d4f;
            }
            else if (iVar8 == 3) {
              uVar2 = 0x7d50;
            }
            FUN_0040f530(&DAT_00452480,uVar2,0x80,0,0,0x1ae,0x244,0,0,0,1);
          }
        }
      }
    }
  }
  if (*(char *)((int)param_1 + 0x22c) == '\0') goto LAB_0042714f;
  if ((*(int *)((int)param_1 + 0x220) == 0) && (*(int *)((int)param_1 + 0x224) == 0)) {
    iVar10 = 0;
    iVar8 = 0;
    iVar5 = FUN_00418e00(*(void **)(DAT_00451d10 + 0x1cc),-1);
    if (iVar5 == 3) {
      uVar4 = FUN_004403f3();
      iVar5 = (int)uVar4 % 3;
      if (iVar5 == 0) {
        iVar5 = *(int *)((int)param_1 + 0x21c);
        iVar10 = 0x34 - *(int *)(iVar5 + 0x5a0) / 2;
        if (*(int *)(iVar5 + 0x518) == 0) {
          FUN_004128f0(iVar5);
        }
        iVar8 = 0x97;
        iVar5 = (*(int *)(iVar5 + 0x5a4) / *(int *)(*(int *)(iVar5 + 0x518) + 0x18)) / 2;
      }
      else if (iVar5 == 1) {
LAB_00426fc0:
        iVar5 = *(int *)((int)param_1 + 0x21c);
        iVar10 = 0x3a - *(int *)(iVar5 + 0x5a0) / 2;
        if (*(int *)(iVar5 + 0x518) == 0) {
          FUN_004128f0(iVar5);
        }
        iVar8 = 0x1f;
        iVar5 = (*(int *)(iVar5 + 0x5a4) / *(int *)(*(int *)(iVar5 + 0x518) + 0x18)) / 2;
      }
      else {
        if (iVar5 != 2) goto LAB_0042704a;
        iVar5 = *(int *)((int)param_1 + 0x21c);
        iVar10 = 0x6f - *(int *)(iVar5 + 0x5a0) / 2;
        if (*(int *)(iVar5 + 0x518) == 0) {
          FUN_004128f0(iVar5);
        }
        iVar8 = 0x25;
        iVar5 = (*(int *)(iVar5 + 0x5a4) / *(int *)(*(int *)(iVar5 + 0x518) + 0x18)) / 2;
      }
LAB_00427048:
      iVar8 = iVar8 - iVar5;
    }
    else {
      if (iVar5 == 4) {
        uVar4 = FUN_004403f3();
        iVar5 = (int)uVar4 % 3;
        if (iVar5 == 0) {
          iVar5 = *(int *)((int)param_1 + 0x21c);
          iVar10 = 0x47 - *(int *)(iVar5 + 0x5a0) / 2;
          if (*(int *)(iVar5 + 0x518) == 0) {
            FUN_004128f0(iVar5);
          }
          iVar8 = 0x8b;
          iVar5 = (*(int *)(iVar5 + 0x5a4) / *(int *)(*(int *)(iVar5 + 0x518) + 0x18)) / 2;
        }
        else {
          if (iVar5 == 1) goto LAB_00426fc0;
          if (iVar5 != 2) goto LAB_0042704a;
          iVar5 = *(int *)((int)param_1 + 0x21c);
          iVar10 = 0x6f - *(int *)(iVar5 + 0x5a0) / 2;
          if (*(int *)(iVar5 + 0x518) == 0) {
            FUN_004128f0(iVar5);
          }
          iVar8 = 0x10;
          iVar5 = (*(int *)(iVar5 + 0x5a4) / *(int *)(*(int *)(iVar5 + 0x518) + 0x18)) / 2;
        }
        goto LAB_00427048;
      }
      uVar4 = FUN_004403f3();
      iVar5 = (int)uVar4 % 3;
      if (iVar5 == 0) {
        iVar5 = *(int *)((int)param_1 + 0x21c);
        iVar10 = 0x47 - *(int *)(iVar5 + 0x5a0) / 2;
        if (*(int *)(iVar5 + 0x518) == 0) {
          FUN_004128f0(iVar5);
        }
        iVar8 = 0x30;
        iVar5 = (*(int *)(iVar5 + 0x5a4) / *(int *)(*(int *)(iVar5 + 0x518) + 0x18)) / 2;
        goto LAB_00427048;
      }
      if (iVar5 == 1) {
        iVar5 = *(int *)((int)param_1 + 0x21c);
        iVar10 = 0x78 - *(int *)(iVar5 + 0x5a0) / 2;
        if (*(int *)(iVar5 + 0x518) == 0) {
          FUN_004128f0(iVar5);
        }
        iVar8 = 0x12;
        iVar5 = (*(int *)(iVar5 + 0x5a4) / *(int *)(*(int *)(iVar5 + 0x518) + 0x18)) / 2;
        goto LAB_00427048;
      }
      if (iVar5 == 2) {
        iVar5 = *(int *)((int)param_1 + 0x21c);
        iVar10 = 0xc1 - *(int *)(iVar5 + 0x5a0) / 2;
        if (*(int *)(iVar5 + 0x518) == 0) {
          FUN_004128f0(iVar5);
        }
        iVar8 = 0x89;
        iVar5 = (*(int *)(iVar5 + 0x5a4) / *(int *)(*(int *)(iVar5 + 0x518) + 0x18)) / 2;
        goto LAB_00427048;
      }
    }
LAB_0042704a:
    iVar5 = *(int *)((int)param_1 + 0x21c);
    *(int *)((int)param_1 + 0x230) = *(int *)((int)param_1 + 0x230) + iVar10;
    *(int *)((int)param_1 + 0x234) = *(int *)((int)param_1 + 0x234) + iVar8;
    if (*(int *)(iVar5 + 0x518) == 0) {
      FUN_004128f0(iVar5);
    }
    *(int *)((int)param_1 + 0x23c) =
         *(int *)(iVar5 + 0x5a4) / *(int *)(*(int *)(iVar5 + 0x518) + 0x18) +
         *(int *)((int)param_1 + 0x234);
    *(int *)((int)param_1 + 0x238) =
         *(int *)(*(int *)((int)param_1 + 0x21c) + 0x5a0) + *(int *)((int)param_1 + 0x230);
  }
  FUN_00408a10(*(void **)((int)param_1 + 0x21c),*(int *)((int)param_1 + 0x230),
               *(int *)((int)param_1 + 0x234),*(int *)((int)param_1 + 0x238),
               *(int *)((int)param_1 + 0x23c),*(int *)((int)param_1 + 0x220),(int *)0x0);
  iVar5 = *(int *)((int)param_1 + 0x21c);
  if (*(int *)(iVar5 + 0x518) == 0) {
    FUN_004128f0(iVar5);
  }
  if (*(int *)((int)param_1 + 0x220) < *(int *)(*(int *)(iVar5 + 0x518) + 0x18) + -1) {
    if (*(int *)((int)param_1 + 0x224) < *(int *)((int)param_1 + 0x228)) {
      *(int *)((int)param_1 + 0x224) = *(int *)((int)param_1 + 0x224) + 1;
    }
    else {
      *(undefined4 *)((int)param_1 + 0x224) = 0;
      *(int *)((int)param_1 + 0x220) = *(int *)((int)param_1 + 0x220) + 1;
    }
  }
  else {
    *(undefined1 *)((int)param_1 + 0x22c) = 0;
    *(undefined1 *)((int)param_1 + 0x240) = 1;
  }
LAB_0042714f:
  if ((*(char *)((int)param_1 + 0x150) == '\0') || (*(int *)((int)param_1 + 0x50) != 0)) {
    FUN_00408890(*(void **)((int)param_1 + 0x134),*(int *)((int)param_1 + 0x138),
                 *(int *)((int)param_1 + 0x13c),*(int *)((int)param_1 + 0x140),
                 *(int *)((int)param_1 + 0x144),0,(int *)0x0,'\0','\0');
  }
  else {
    if ((*(int *)((int)param_1 + 0x148) == 0) && (1 < *(int *)((int)param_1 + 0x14c))) {
      FUN_0040f530(&DAT_00452480,0x50,0,2,0,0x1ae,0x244,0,0,0,1);
    }
    FUN_00408890(*(void **)((int)param_1 + 0x134),*(int *)((int)param_1 + 0x138),
                 *(int *)((int)param_1 + 0x13c),*(int *)((int)param_1 + 0x140),
                 *(int *)((int)param_1 + 0x144),*(int *)((int)param_1 + 0x148),(int *)0x0,'\0','\0')
    ;
    iVar5 = *(int *)((int)param_1 + 0x134);
    if (*(int *)(iVar5 + 0x518) == 0) {
      FUN_004128f0(iVar5);
    }
    if ((*(int *)((int)param_1 + 0x148) < *(int *)(*(int *)(iVar5 + 0x518) + 0x18) + -1) &&
       (iVar5 = *(int *)((int)param_1 + 0x14c) + -1, *(int *)((int)param_1 + 0x14c) = iVar5,
       iVar5 < 1)) {
      *(undefined4 *)((int)param_1 + 0x14c) = 2;
      *(int *)((int)param_1 + 0x148) = *(int *)((int)param_1 + 0x148) + 1;
    }
  }
  if (*(char *)((int)param_1 + 0x130) != '\0') {
    FUN_00408890(*(void **)((int)param_1 + 0x114),*(int *)((int)param_1 + 0x118),
                 *(int *)((int)param_1 + 0x11c),*(int *)((int)param_1 + 0x120),
                 *(int *)((int)param_1 + 0x124),*(int *)((int)param_1 + 0x128),(int *)0x0,'\0','\0')
    ;
    iVar5 = *(int *)((int)param_1 + 300) + -1;
    *(int *)((int)param_1 + 300) = iVar5;
    if (iVar5 < 1) {
      *(undefined4 *)((int)param_1 + 300) = 3;
      *(int *)((int)param_1 + 0x128) = *(int *)((int)param_1 + 0x128) + 1;
    }
    iVar5 = *(int *)((int)param_1 + 0x114);
    if (*(int *)(iVar5 + 0x518) == 0) {
      FUN_004128f0(iVar5);
    }
    if (*(int *)(*(int *)(iVar5 + 0x518) + 0x18) <= *(int *)((int)param_1 + 0x128)) {
      *(undefined1 *)((int)param_1 + 0x150) = 1;
      *(undefined1 *)((int)param_1 + 0x130) = 0;
      *(undefined4 *)((int)param_1 + 0x148) = 0;
      *(undefined4 *)((int)param_1 + 0x14c) = 2;
      *(undefined4 *)((int)param_1 + 0x50) = 0x28;
    }
  }
  FUN_004273b0(param_1);
  FUN_00408890(*(void **)((int)param_1 + 0x88),*(int *)((int)param_1 + 0x74),
               *(int *)((int)param_1 + 0x78),*(int *)((int)param_1 + 0x7c),
               *(int *)((int)param_1 + 0x80),*(int *)((int)param_1 + 0x8c),(int *)0x0,'\0','\0');
  iVar5 = *(int *)((int)param_1 + 0x90) + 1;
  *(int *)((int)param_1 + 0x90) = iVar5;
  if (2 < iVar5) {
    iVar5 = *(int *)((int)param_1 + 0x88);
    *(int *)((int)param_1 + 0x8c) = *(int *)((int)param_1 + 0x8c) + 1;
    if (*(int *)(iVar5 + 0x518) == 0) {
      FUN_004128f0(iVar5);
    }
    if (*(int *)(*(int *)(iVar5 + 0x518) + 0x18) + -1 < *(int *)((int)param_1 + 0x8c)) {
      *(undefined4 *)((int)param_1 + 0x8c) = 0;
    }
    *(undefined4 *)((int)param_1 + 0x90) = 0;
  }
  return;
}


