
/* ==== FUN_00430110 @ 00430110 ==== 
 * signature: undefined __thiscall FUN_00430110(void * this, int * param_1, int param_2, int param_3)
 * body: 00430110-0043123a
 */

void __thiscall FUN_00430110(void *this,int *param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *extraout_ECX_02;
  void *extraout_ECX_03;
  void *extraout_ECX_04;
  void *extraout_ECX_05;
  void *extraout_ECX_06;
  void *pvVar7;
  void *extraout_ECX_07;
  char *pcVar8;
  int iVar9;
  bool bVar10;
  tagRECT local_130;
  int local_120;
  void *local_11c;
  int local_118;
  int local_114;
  int local_104;
  byte local_100 [256];
  
  _strncpy((char *)local_100,(char *)((int)this + 0x92),0x100);
  if (*(char *)((int)this + 0x2a0) == '\0') {
    if (*(char *)((int)this + 0x2a1) == '\0') {
      pcVar8 = s_ACTIONMBP_00450af4;
      pbVar3 = local_100;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < (byte)*pcVar8;
        if (bVar1 != *pcVar8) {
LAB_004301bd:
          iVar9 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_004301c1;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < (byte)pcVar8[1];
        if (bVar1 != pcVar8[1]) goto LAB_004301bd;
        pbVar3 = pbVar3 + 2;
        pcVar8 = pcVar8 + 2;
      } while (bVar1 != 0);
      iVar9 = 0;
LAB_004301c1:
      if (iVar9 == 0) {
        *(undefined1 *)((int)this + 0x2a0) = 1;
        *(undefined4 *)((int)this + 0x2a4) = 0x14;
        *(undefined4 *)((int)this + 0x2a8) = 0;
        *(undefined2 *)((int)this + 0x2ac) = 0;
        *(undefined4 *)((int)this + 0x25c) = 0xffffffff;
        *(undefined4 *)((int)this + 0x264) = 0xffffffff;
        *(undefined4 *)((int)this + 0x26c) = 0xffffffff;
        *(undefined4 *)((int)this + 0x274) = 0xffffffff;
        *(undefined4 *)((int)this + 0x27c) = 0xffffffff;
        *(undefined4 *)((int)this + 0x284) = 0xffffffff;
        *(undefined4 *)((int)this + 0x28c) = 0xffffffff;
        *(undefined4 *)((int)this + 0x294) = 0xffffffff;
        *(undefined4 *)((int)this + 0x29c) = 0xffffffff;
        FUN_0040f530(&DAT_00452480,0x682,0,2,0,0x1ae,0x244,1,0,0,1);
        FUN_0042fc00((int)this);
        *(undefined1 *)((int)this + 0x2a1) = 1;
      }
    }
  }
  else {
    FUN_0042fc00((int)this);
  }
  uVar5 = 0xffffffff;
  pbVar3 = local_100;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    bVar1 = *pbVar3;
    pbVar3 = pbVar3 + 1;
  } while (bVar1 != 0);
  pvVar6 = (void *)(~uVar5 - 1);
  if (0 < (int)pvVar6) {
    iVar9 = 0;
    pvVar7 = pvVar6;
    local_11c = pvVar6;
    if (0 < (int)pvVar6) {
      do {
        uVar5 = FUN_00440b27(pvVar7,(int)(char)local_100[iVar9]);
        if (uVar5 == 0x41) {
          local_118 = *(int *)((int)this + 0x25c);
          local_100[iVar9] = 0x20;
          pvVar6 = *(void **)((int)this + 600);
          iVar9 = *(int *)((int)pvVar6 + 0x5a0);
          iVar4 = FUN_0040bbd0((int)pvVar6);
          iVar4 = *(int *)(iVar4 + 0x18);
          iVar2 = *(int *)((int)pvVar6 + 0x5a4);
          local_130.right = *(int *)((int)pvVar6 + 0x5a0);
          local_130.left = 0;
          local_130.top = 0;
          if (*(int *)((int)pvVar6 + 0x518) == 0) {
            FUN_004128f0((int)pvVar6);
          }
          local_130.bottom =
               *(int *)((int)pvVar6 + 0x5a4) / *(int *)(*(int *)((int)pvVar6 + 0x518) + 0x18);
          if (*(int *)((int)pvVar6 + 0x518) == 0) {
            FUN_004128f0((int)pvVar6);
          }
          OffsetRect(&local_130,0,
                     (*(int *)((int)pvVar6 + 0x5a4) / *(int *)(*(int *)((int)pvVar6 + 0x518) + 0x18)
                     ) * local_118);
          FUN_004137f0(pvVar6,param_1,local_130.left,local_130.top,local_130.right,local_130.bottom,
                       param_2 + 0x204,param_3 + 4,iVar9 + param_2 + 0x204,
                       iVar2 / iVar4 + param_3 + 4,'\0','\0','\0');
          iVar9 = *(int *)((int)this + 600);
          if (*(int *)(iVar9 + 0x518) == 0) {
            FUN_004128f0(iVar9);
          }
          pvVar7 = (void *)(*(int *)(*(int *)(iVar9 + 0x518) + 0x18) + -1);
          if ((int)pvVar7 <= *(int *)((int)this + 0x25c)) break;
          if (DAT_00452241 == '\0') {
            pvVar7 = (void *)(*(uint *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94) & 0x80000001);
            if ((int)pvVar7 < 0) {
              pvVar7 = (void *)(((int)pvVar7 - 1U | 0xfffffffe) + 1);
            }
            if (pvVar7 != (void *)0x0) break;
          }
          else {
            pvVar7 = *(void **)(DAT_00451d10 + 0x1c4);
            uVar5 = *(uint *)((int)pvVar7 + 0x94) & 0x80000003;
            bVar10 = uVar5 == 0;
            if ((int)uVar5 < 0) {
              bVar10 = (uVar5 - 1 | 0xfffffffc) == 0xffffffff;
            }
            if (!bVar10) break;
          }
          *(int *)((int)this + 0x25c) = *(int *)((int)this + 0x25c) + 1;
          break;
        }
        iVar9 = iVar9 + 1;
        pvVar7 = extraout_ECX;
      } while (iVar9 < (int)pvVar6);
    }
    pvVar6 = local_11c;
    iVar9 = 0;
    if (0 < (int)local_11c) {
      do {
        uVar5 = FUN_00440b27(pvVar7,(int)(char)local_100[iVar9]);
        if (uVar5 == 0x43) {
          local_114 = *(int *)((int)this + 0x264);
          local_100[iVar9] = 0x20;
          pvVar6 = *(void **)((int)this + 0x260);
          local_118 = param_3 + 4;
          local_120 = param_2 + 0x218;
          iVar4 = local_120 + *(int *)((int)pvVar6 + 0x5a0);
          iVar9 = FUN_0040bbd0((int)pvVar6);
          local_130.right = *(int *)((int)pvVar6 + 0x5a0);
          iVar9 = *(int *)((int)pvVar6 + 0x5a4) / *(int *)(iVar9 + 0x18) + local_118;
          local_130.left = 0;
          local_130.top = 0;
          if (*(int *)((int)pvVar6 + 0x518) == 0) {
            FUN_004128f0((int)pvVar6);
          }
          local_130.bottom =
               *(int *)((int)pvVar6 + 0x5a4) / *(int *)(*(int *)((int)pvVar6 + 0x518) + 0x18);
          if (*(int *)((int)pvVar6 + 0x518) == 0) {
            FUN_004128f0((int)pvVar6);
          }
          OffsetRect(&local_130,0,
                     (*(int *)((int)pvVar6 + 0x5a4) / *(int *)(*(int *)((int)pvVar6 + 0x518) + 0x18)
                     ) * local_114);
          FUN_004137f0(pvVar6,param_1,local_130.left,local_130.top,local_130.right,local_130.bottom,
                       local_120,local_118,iVar4,iVar9,'\0','\0','\0');
          iVar9 = *(int *)((int)this + 0x260);
          if (*(int *)(iVar9 + 0x518) == 0) {
            FUN_004128f0(iVar9);
          }
          pvVar7 = *(void **)(iVar9 + 0x518);
          if (*(int *)((int)pvVar7 + 0x18) + -1 <= *(int *)((int)this + 0x264)) break;
          if (DAT_00452241 == '\0') {
            pvVar7 = *(void **)(DAT_00451d10 + 0x1c4);
            uVar5 = *(uint *)((int)pvVar7 + 0x94) & 0x80000001;
            bVar10 = uVar5 == 0;
            if ((int)uVar5 < 0) {
              bVar10 = (uVar5 - 1 | 0xfffffffe) == 0xffffffff;
            }
            if (!bVar10) break;
          }
          else {
            pvVar7 = (void *)(*(uint *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94) & 0x80000003);
            if ((int)pvVar7 < 0) {
              pvVar7 = (void *)(((int)pvVar7 - 1U | 0xfffffffc) + 1);
            }
            if (pvVar7 != (void *)0x0) break;
          }
          *(int *)((int)this + 0x264) = *(int *)((int)this + 0x264) + 1;
          break;
        }
        iVar9 = iVar9 + 1;
        pvVar7 = extraout_ECX_00;
      } while (iVar9 < (int)pvVar6);
    }
    pvVar6 = local_11c;
    iVar9 = 0;
    if (0 < (int)local_11c) {
      do {
        uVar5 = FUN_00440b27(pvVar7,(int)(char)local_100[iVar9]);
        if (uVar5 == 0x54) {
          local_120 = *(int *)((int)this + 0x26c);
          local_100[iVar9] = 0x20;
          pvVar6 = *(void **)((int)this + 0x268);
          iVar9 = *(int *)((int)pvVar6 + 0x5a0);
          iVar4 = FUN_0040bbd0((int)pvVar6);
          iVar4 = *(int *)(iVar4 + 0x18);
          iVar2 = *(int *)((int)pvVar6 + 0x5a4);
          local_130.right = *(int *)((int)pvVar6 + 0x5a0);
          local_130.left = 0;
          local_130.top = 0;
          if (*(int *)((int)pvVar6 + 0x518) == 0) {
            FUN_004128f0((int)pvVar6);
          }
          local_130.bottom =
               *(int *)((int)pvVar6 + 0x5a4) / *(int *)(*(int *)((int)pvVar6 + 0x518) + 0x18);
          if (*(int *)((int)pvVar6 + 0x518) == 0) {
            FUN_004128f0((int)pvVar6);
          }
          OffsetRect(&local_130,0,
                     (*(int *)((int)pvVar6 + 0x5a4) / *(int *)(*(int *)((int)pvVar6 + 0x518) + 0x18)
                     ) * local_120);
          FUN_004137f0(pvVar6,param_1,local_130.left,local_130.top,local_130.right,local_130.bottom,
                       param_2 + 0x228,param_3 + 4,param_2 + 0x228 + iVar9,
                       iVar2 / iVar4 + param_3 + 4,'\0','\0','\0');
          iVar9 = *(int *)((int)this + 0x268);
          if (*(int *)(iVar9 + 0x518) == 0) {
            FUN_004128f0(iVar9);
          }
          pvVar7 = (void *)(*(int *)(*(int *)(iVar9 + 0x518) + 0x18) + -1);
          if ((int)pvVar7 <= *(int *)((int)this + 0x26c)) break;
          if (DAT_00452241 == '\0') {
            pvVar7 = (void *)(*(uint *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94) & 0x80000001);
            if ((int)pvVar7 < 0) {
              pvVar7 = (void *)(((int)pvVar7 - 1U | 0xfffffffe) + 1);
            }
            if (pvVar7 != (void *)0x0) break;
          }
          else {
            pvVar7 = *(void **)(DAT_00451d10 + 0x1c4);
            uVar5 = *(uint *)((int)pvVar7 + 0x94) & 0x80000003;
            bVar10 = uVar5 == 0;
            if ((int)uVar5 < 0) {
              bVar10 = (uVar5 - 1 | 0xfffffffc) == 0xffffffff;
            }
            if (!bVar10) break;
          }
          *(int *)((int)this + 0x26c) = *(int *)((int)this + 0x26c) + 1;
          break;
        }
        iVar9 = iVar9 + 1;
        pvVar7 = extraout_ECX_01;
      } while (iVar9 < (int)pvVar6);
    }
    pvVar6 = local_11c;
    iVar9 = 0;
    if (0 < (int)local_11c) {
      do {
        uVar5 = FUN_00440b27(pvVar7,(int)(char)local_100[iVar9]);
        if (uVar5 == 0x49) {
          local_120 = *(int *)((int)this + 0x274);
          local_100[iVar9] = 0x20;
          pvVar6 = *(void **)((int)this + 0x270);
          local_118 = param_3 + 4;
          local_114 = param_2 + 0x234;
          iVar4 = *(int *)((int)pvVar6 + 0x5a0) + local_114;
          iVar9 = FUN_0040bbd0((int)pvVar6);
          local_130.right = *(int *)((int)pvVar6 + 0x5a0);
          iVar9 = *(int *)((int)pvVar6 + 0x5a4) / *(int *)(iVar9 + 0x18) + local_118;
          local_130.left = 0;
          local_130.top = 0;
          if (*(int *)((int)pvVar6 + 0x518) == 0) {
            FUN_004128f0((int)pvVar6);
          }
          local_130.bottom =
               *(int *)((int)pvVar6 + 0x5a4) / *(int *)(*(int *)((int)pvVar6 + 0x518) + 0x18);
          if (*(int *)((int)pvVar6 + 0x518) == 0) {
            FUN_004128f0((int)pvVar6);
          }
          OffsetRect(&local_130,0,
                     (*(int *)((int)pvVar6 + 0x5a4) / *(int *)(*(int *)((int)pvVar6 + 0x518) + 0x18)
                     ) * local_120);
          FUN_004137f0(pvVar6,param_1,local_130.left,local_130.top,local_130.right,local_130.bottom,
                       local_114,local_118,iVar4,iVar9,'\0','\0','\0');
          iVar9 = *(int *)((int)this + 0x270);
          if (*(int *)(iVar9 + 0x518) == 0) {
            FUN_004128f0(iVar9);
          }
          pvVar7 = *(void **)(iVar9 + 0x518);
          if (*(int *)((int)pvVar7 + 0x18) + -1 <= *(int *)((int)this + 0x274)) break;
          if (DAT_00452241 == '\0') {
            pvVar7 = *(void **)(DAT_00451d10 + 0x1c4);
            uVar5 = *(uint *)((int)pvVar7 + 0x94) & 0x80000001;
            bVar10 = uVar5 == 0;
            if ((int)uVar5 < 0) {
              bVar10 = (uVar5 - 1 | 0xfffffffe) == 0xffffffff;
            }
            if (!bVar10) break;
          }
          else {
            pvVar7 = (void *)(*(uint *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94) & 0x80000003);
            if ((int)pvVar7 < 0) {
              pvVar7 = (void *)(((int)pvVar7 - 1U | 0xfffffffc) + 1);
            }
            if (pvVar7 != (void *)0x0) break;
          }
          *(int *)((int)this + 0x274) = *(int *)((int)this + 0x274) + 1;
          break;
        }
        iVar9 = iVar9 + 1;
        pvVar7 = extraout_ECX_02;
      } while (iVar9 < (int)pvVar6);
    }
    pvVar6 = local_11c;
    iVar9 = 0;
    if (0 < (int)local_11c) {
      do {
        uVar5 = FUN_00440b27(pvVar7,(int)(char)local_100[iVar9]);
        if (uVar5 == 0x4f) {
          local_120 = *(int *)((int)this + 0x27c);
          local_100[iVar9] = 0x20;
          pvVar6 = *(void **)((int)this + 0x278);
          iVar9 = *(int *)((int)pvVar6 + 0x5a0);
          iVar4 = FUN_0040bbd0((int)pvVar6);
          iVar4 = *(int *)(iVar4 + 0x18);
          iVar2 = *(int *)((int)pvVar6 + 0x5a4);
          local_130.right = *(int *)((int)pvVar6 + 0x5a0);
          local_130.left = 0;
          local_130.top = 0;
          if (*(int *)((int)pvVar6 + 0x518) == 0) {
            FUN_004128f0((int)pvVar6);
          }
          local_130.bottom =
               *(int *)((int)pvVar6 + 0x5a4) / *(int *)(*(int *)((int)pvVar6 + 0x518) + 0x18);
          if (*(int *)((int)pvVar6 + 0x518) == 0) {
            FUN_004128f0((int)pvVar6);
          }
          OffsetRect(&local_130,0,
                     (*(int *)((int)pvVar6 + 0x5a4) / *(int *)(*(int *)((int)pvVar6 + 0x518) + 0x18)
                     ) * local_120);
          FUN_004137f0(pvVar6,param_1,local_130.left,local_130.top,local_130.right,local_130.bottom,
                       param_2 + 0x240,param_3 + 4,iVar9 + param_2 + 0x240,
                       iVar2 / iVar4 + param_3 + 4,'\0','\0','\0');
          iVar9 = *(int *)((int)this + 0x278);
          if (*(int *)(iVar9 + 0x518) == 0) {
            FUN_004128f0(iVar9);
          }
          pvVar7 = (void *)(*(int *)(*(int *)(iVar9 + 0x518) + 0x18) + -1);
          if ((int)pvVar7 <= *(int *)((int)this + 0x27c)) break;
          if (DAT_00452241 == '\0') {
            pvVar7 = (void *)(*(uint *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94) & 0x80000001);
            if ((int)pvVar7 < 0) {
              pvVar7 = (void *)(((int)pvVar7 - 1U | 0xfffffffe) + 1);
            }
            if (pvVar7 != (void *)0x0) break;
          }
          else {
            pvVar7 = *(void **)(DAT_00451d10 + 0x1c4);
            uVar5 = *(uint *)((int)pvVar7 + 0x94) & 0x80000003;
            bVar10 = uVar5 == 0;
            if ((int)uVar5 < 0) {
              bVar10 = (uVar5 - 1 | 0xfffffffc) == 0xffffffff;
            }
            if (!bVar10) break;
          }
          *(int *)((int)this + 0x27c) = *(int *)((int)this + 0x27c) + 1;
          break;
        }
        iVar9 = iVar9 + 1;
        pvVar7 = extraout_ECX_03;
      } while (iVar9 < (int)pvVar6);
    }
    pvVar6 = local_11c;
    iVar9 = 0;
    if (0 < (int)local_11c) {
      do {
        uVar5 = FUN_00440b27(pvVar7,(int)(char)local_100[iVar9]);
        if (uVar5 == 0x4e) {
          local_120 = *(int *)((int)this + 0x284);
          local_100[iVar9] = 0x20;
          pvVar6 = *(void **)((int)this + 0x280);
          local_118 = param_3 + 4;
          local_114 = param_2 + 0x24c;
          iVar4 = local_114 + *(int *)((int)pvVar6 + 0x5a0);
          iVar9 = FUN_0040bbd0((int)pvVar6);
          local_130.right = *(int *)((int)pvVar6 + 0x5a0);
          iVar9 = *(int *)((int)pvVar6 + 0x5a4) / *(int *)(iVar9 + 0x18) + local_118;
          local_130.left = 0;
          local_130.top = 0;
          if (*(int *)((int)pvVar6 + 0x518) == 0) {
            FUN_004128f0((int)pvVar6);
          }
          local_130.bottom =
               *(int *)((int)pvVar6 + 0x5a4) / *(int *)(*(int *)((int)pvVar6 + 0x518) + 0x18);
          if (*(int *)((int)pvVar6 + 0x518) == 0) {
            FUN_004128f0((int)pvVar6);
          }
          OffsetRect(&local_130,0,
                     (*(int *)((int)pvVar6 + 0x5a4) / *(int *)(*(int *)((int)pvVar6 + 0x518) + 0x18)
                     ) * local_120);
          FUN_004137f0(pvVar6,param_1,local_130.left,local_130.top,local_130.right,local_130.bottom,
                       local_114,local_118,iVar4,iVar9,'\0','\0','\0');
          iVar9 = *(int *)((int)this + 0x280);
          if (*(int *)(iVar9 + 0x518) == 0) {
            FUN_004128f0(iVar9);
          }
          pvVar7 = *(void **)(iVar9 + 0x518);
          if (*(int *)((int)pvVar7 + 0x18) + -1 <= *(int *)((int)this + 0x284)) break;
          if (DAT_00452241 == '\0') {
            pvVar7 = *(void **)(DAT_00451d10 + 0x1c4);
            uVar5 = *(uint *)((int)pvVar7 + 0x94) & 0x80000001;
            bVar10 = uVar5 == 0;
            if ((int)uVar5 < 0) {
              bVar10 = (uVar5 - 1 | 0xfffffffe) == 0xffffffff;
            }
            if (!bVar10) break;
          }
          else {
            pvVar7 = (void *)(*(uint *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94) & 0x80000003);
            if ((int)pvVar7 < 0) {
              pvVar7 = (void *)(((int)pvVar7 - 1U | 0xfffffffc) + 1);
            }
            if (pvVar7 != (void *)0x0) break;
          }
          *(int *)((int)this + 0x284) = *(int *)((int)this + 0x284) + 1;
          break;
        }
        iVar9 = iVar9 + 1;
        pvVar7 = extraout_ECX_04;
      } while (iVar9 < (int)pvVar6);
    }
    pvVar6 = local_11c;
    iVar9 = 0;
    if (0 < (int)local_11c) {
      do {
        uVar5 = FUN_00440b27(pvVar7,(int)(char)local_100[iVar9]);
        if (uVar5 == 0x4d) {
          local_120 = *(int *)((int)this + 0x28c);
          local_100[iVar9] = 0x20;
          pvVar6 = *(void **)((int)this + 0x288);
          iVar9 = *(int *)((int)pvVar6 + 0x5a0);
          iVar4 = FUN_0040bbd0((int)pvVar6);
          iVar4 = *(int *)(iVar4 + 0x18);
          iVar2 = *(int *)((int)pvVar6 + 0x5a4);
          local_130.right = *(int *)((int)pvVar6 + 0x5a0);
          local_130.left = 0;
          local_130.top = 0;
          if (*(int *)((int)pvVar6 + 0x518) == 0) {
            FUN_004128f0((int)pvVar6);
          }
          local_130.bottom =
               *(int *)((int)pvVar6 + 0x5a4) / *(int *)(*(int *)((int)pvVar6 + 0x518) + 0x18);
          if (*(int *)((int)pvVar6 + 0x518) == 0) {
            FUN_004128f0((int)pvVar6);
          }
          OffsetRect(&local_130,0,
                     (*(int *)((int)pvVar6 + 0x5a4) / *(int *)(*(int *)((int)pvVar6 + 0x518) + 0x18)
                     ) * local_120);
          FUN_004137f0(pvVar6,param_1,local_130.left,local_130.top,local_130.right,local_130.bottom,
                       param_2 + 0x1f0,param_3 + 0x1c,iVar9 + param_2 + 0x1f0,
                       iVar2 / iVar4 + param_3 + 0x1c,'\0','\0','\0');
          iVar9 = *(int *)((int)this + 0x288);
          if (*(int *)(iVar9 + 0x518) == 0) {
            FUN_004128f0(iVar9);
          }
          pvVar7 = (void *)(*(int *)(*(int *)(iVar9 + 0x518) + 0x18) + -1);
          if ((int)pvVar7 <= *(int *)((int)this + 0x28c)) break;
          if (DAT_00452241 == '\0') {
            pvVar7 = (void *)(*(uint *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94) & 0x80000001);
            if ((int)pvVar7 < 0) {
              pvVar7 = (void *)(((int)pvVar7 - 1U | 0xfffffffe) + 1);
            }
            if (pvVar7 != (void *)0x0) break;
          }
          else {
            pvVar7 = *(void **)(DAT_00451d10 + 0x1c4);
            uVar5 = *(uint *)((int)pvVar7 + 0x94) & 0x80000003;
            bVar10 = uVar5 == 0;
            if ((int)uVar5 < 0) {
              bVar10 = (uVar5 - 1 | 0xfffffffc) == 0xffffffff;
            }
            if (!bVar10) break;
          }
          *(int *)((int)this + 0x28c) = *(int *)((int)this + 0x28c) + 1;
          break;
        }
        iVar9 = iVar9 + 1;
        pvVar7 = extraout_ECX_05;
      } while (iVar9 < (int)pvVar6);
    }
    pvVar6 = local_11c;
    iVar9 = 0;
    if (0 < (int)local_11c) {
      do {
        uVar5 = FUN_00440b27(pvVar7,(int)(char)local_100[iVar9]);
        if (uVar5 == 0x42) {
          local_120 = *(int *)((int)this + 0x294);
          local_100[iVar9] = 0x20;
          pvVar6 = *(void **)((int)this + 0x290);
          iVar9 = *(int *)((int)pvVar6 + 0x5a0);
          if (*(int *)((int)pvVar6 + 0x518) == 0) {
            FUN_004128f0((int)pvVar6);
          }
          local_104 = *(int *)((int)pvVar6 + 0x5a4) / *(int *)(*(int *)((int)pvVar6 + 0x518) + 0x18)
                      + param_3 + 0x1c;
          local_130.right = *(int *)((int)pvVar6 + 0x5a0);
          local_130.left = 0;
          local_130.top = 0;
          if (*(int *)((int)pvVar6 + 0x518) == 0) {
            FUN_004128f0((int)pvVar6);
          }
          local_130.bottom =
               *(int *)((int)pvVar6 + 0x5a4) / *(int *)(*(int *)((int)pvVar6 + 0x518) + 0x18);
          if (*(int *)((int)pvVar6 + 0x518) == 0) {
            FUN_004128f0((int)pvVar6);
          }
          OffsetRect(&local_130,0,
                     (*(int *)((int)pvVar6 + 0x5a4) / *(int *)(*(int *)((int)pvVar6 + 0x518) + 0x18)
                     ) * local_120);
          FUN_004137f0(pvVar6,param_1,local_130.left,local_130.top,local_130.right,local_130.bottom,
                       param_2 + 0x21c,param_3 + 0x1c,iVar9 + param_2 + 0x21c,local_104,'\0','\0',
                       '\0');
          iVar9 = *(int *)((int)this + 0x290);
          if (*(int *)(iVar9 + 0x518) == 0) {
            FUN_004128f0(iVar9);
          }
          pvVar7 = (void *)(*(int *)(*(int *)(iVar9 + 0x518) + 0x18) + -1);
          if ((int)pvVar7 <= *(int *)((int)this + 0x294)) break;
          if (DAT_00452241 == '\0') {
            pvVar7 = (void *)(*(uint *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94) & 0x80000001);
            if ((int)pvVar7 < 0) {
              pvVar7 = (void *)(((int)pvVar7 - 1U | 0xfffffffe) + 1);
            }
            if (pvVar7 != (void *)0x0) break;
          }
          else {
            pvVar7 = *(void **)(DAT_00451d10 + 0x1c4);
            uVar5 = *(uint *)((int)pvVar7 + 0x94) & 0x80000003;
            bVar10 = uVar5 == 0;
            if ((int)uVar5 < 0) {
              bVar10 = (uVar5 - 1 | 0xfffffffc) == 0xffffffff;
            }
            if (!bVar10) break;
          }
          *(int *)((int)this + 0x294) = *(int *)((int)this + 0x294) + 1;
          break;
        }
        iVar9 = iVar9 + 1;
        pvVar7 = extraout_ECX_06;
      } while (iVar9 < (int)pvVar6);
    }
    pvVar6 = local_11c;
    iVar9 = 0;
    if (0 < (int)local_11c) {
      while (uVar5 = FUN_00440b27(pvVar7,(int)(char)local_100[iVar9]), uVar5 != 0x50) {
        iVar9 = iVar9 + 1;
        pvVar7 = extraout_ECX_07;
        if ((int)pvVar6 <= iVar9) {
          return;
        }
      }
      local_120 = *(int *)((int)this + 0x29c);
      local_100[iVar9] = 0x20;
      pvVar6 = *(void **)((int)this + 0x298);
      local_118 = param_3 + 0x1c;
      iVar9 = *(int *)((int)pvVar6 + 0x5a0);
      if (*(int *)((int)pvVar6 + 0x518) == 0) {
        FUN_004128f0((int)pvVar6);
      }
      local_104 = *(int *)((int)pvVar6 + 0x5a4) / *(int *)(*(int *)((int)pvVar6 + 0x518) + 0x18) +
                  local_118;
      local_130.right = *(int *)((int)pvVar6 + 0x5a0);
      local_130.left = 0;
      local_130.top = 0;
      if (*(int *)((int)pvVar6 + 0x518) == 0) {
        FUN_004128f0((int)pvVar6);
      }
      local_130.bottom =
           *(int *)((int)pvVar6 + 0x5a4) / *(int *)(*(int *)((int)pvVar6 + 0x518) + 0x18);
      if (*(int *)((int)pvVar6 + 0x518) == 0) {
        FUN_004128f0((int)pvVar6);
      }
      OffsetRect(&local_130,0,
                 (*(int *)((int)pvVar6 + 0x5a4) / *(int *)(*(int *)((int)pvVar6 + 0x518) + 0x18)) *
                 local_120);
      FUN_004137f0(pvVar6,param_1,local_130.left,local_130.top,local_130.right,local_130.bottom,
                   param_2 + 0x234,local_118,iVar9 + param_2 + 0x234,local_104,'\0','\0','\0');
      iVar9 = *(int *)((int)this + 0x298);
      if (*(int *)(iVar9 + 0x518) == 0) {
        FUN_004128f0(iVar9);
      }
      if (*(int *)((int)this + 0x29c) < *(int *)(*(int *)(iVar9 + 0x518) + 0x18) + -1) {
        if (DAT_00452241 == '\0') {
          uVar5 = *(uint *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94) & 0x80000001;
          bVar10 = uVar5 == 0;
          if ((int)uVar5 < 0) {
            bVar10 = (uVar5 - 1 | 0xfffffffe) == 0xffffffff;
          }
          if (!bVar10) {
            return;
          }
        }
        else {
          uVar5 = *(uint *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94) & 0x80000003;
          bVar10 = uVar5 == 0;
          if ((int)uVar5 < 0) {
            bVar10 = (uVar5 - 1 | 0xfffffffc) == 0xffffffff;
          }
          if (!bVar10) {
            return;
          }
        }
        *(int *)((int)this + 0x29c) = *(int *)((int)this + 0x29c) + 1;
      }
    }
  }
  return;
}


