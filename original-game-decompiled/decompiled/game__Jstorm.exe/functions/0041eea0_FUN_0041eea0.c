
/* ==== FUN_0041eea0 @ 0041eea0 ==== 
 * signature: undefined __thiscall FUN_0041eea0(void * this, int * param_1)
 * body: 0041eea0-0041f684
 */

void __thiscall FUN_0041eea0(void *this,int *param_1)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  int iVar4;
  undefined3 extraout_var;
  int iVar6;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  bool bVar10;
  void *pvVar11;
  int iVar12;
  int iVar13;
  int iVar5;
  undefined3 extraout_var_00;
  
  if (*(int *)((int)this + 0x40) == 8) {
    pvVar11 = *(void **)((int)this + 0x494);
    FUN_00408890(pvVar11,0xbe,0xf,*(int *)((int)pvVar11 + 0x5a0) + 0xbe,
                 *(int *)((int)pvVar11 + 0x5a4) + 0xf,0,param_1,'\0','\0');
    iVar7 = 0;
    pvVar11 = *(void **)(DAT_00451d10 + 0x1cc);
    pbVar9 = (byte *)((int)pvVar11 + 0x58);
    do {
      pbVar3 = &DAT_004508d0;
      pbVar8 = pbVar9;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041ef36:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0041ef3b;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041ef36;
        pbVar3 = pbVar3 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0041ef3b:
      if (iVar4 == 0) goto LAB_0041ef4b;
      iVar7 = iVar7 + 1;
      pbVar9 = pbVar9 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041ef4b:
    if (*(char *)((int)pvVar11 + iVar7 + 0x370) == '\0') {
LAB_0041f641:
      FUN_00408890(*(void **)((int)this + 0x27c),*(int *)((int)this + 0x280),
                   *(int *)((int)this + 0x284),*(int *)((int)this + 0x288),
                   *(int *)((int)this + 0x28c),3,param_1,'\0','\0');
      return;
    }
    cVar2 = FUN_004196b0(pvVar11,4);
    iVar5 = CONCAT31(extraout_var,cVar2);
    cVar2 = FUN_004190a0(*(void **)(DAT_00451d10 + 0x1cc),4);
    iVar6 = CONCAT31(extraout_var_00,cVar2);
    iVar7 = *(int *)((int)this + 0x2f0);
    iVar4 = *(int *)((int)this + 0x2f4);
    iVar12 = *(int *)((int)this + 0x2f8);
    iVar13 = *(int *)((int)this + 0x2fc);
    pvVar11 = *(void **)((int)this + iVar5 * 4 + 0x2e0);
  }
  else {
    iVar7 = 0;
    pbVar9 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar3 = &DAT_00450a84;
      pbVar8 = pbVar9;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041eff5:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0041effa;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041eff5;
        pbVar3 = pbVar3 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0041effa:
      if (iVar4 == 0) goto LAB_0041f00e;
      iVar7 = iVar7 + 1;
      pbVar9 = pbVar9 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041f00e:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) != '\0') {
      FUN_00408890(*(void **)((int)this + 0x444),*(int *)((int)this + 0x448),
                   *(int *)((int)this + 0x44c),*(int *)((int)this + 0x450),
                   *(int *)((int)this + 0x454),0,param_1,'\0','\0');
    }
    iVar7 = 0;
    pbVar9 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar3 = &DAT_00450a7c;
      pbVar8 = pbVar9;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041f0a2:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0041f0a7;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041f0a2;
        pbVar3 = pbVar3 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0041f0a7:
      if (iVar4 == 0) goto LAB_0041f0bb;
      iVar7 = iVar7 + 1;
      pbVar9 = pbVar9 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041f0bb:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) != '\0') {
      FUN_00408890(*(void **)((int)this + 0x458),*(int *)((int)this + 0x45c),
                   *(int *)((int)this + 0x460),*(int *)((int)this + 0x464),
                   *(int *)((int)this + 0x468),0,param_1,'\0','\0');
    }
    iVar7 = 0;
    pbVar9 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar3 = &DAT_00450a74;
      pbVar8 = pbVar9;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041f145:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0041f14a;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041f145;
        pbVar3 = pbVar3 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0041f14a:
      if (iVar4 == 0) goto LAB_0041f15e;
      iVar7 = iVar7 + 1;
      pbVar9 = pbVar9 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041f15e:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) != '\0') {
      FUN_00408890(*(void **)((int)this + 0x46c),*(int *)((int)this + 0x470),
                   *(int *)((int)this + 0x474),*(int *)((int)this + 0x478),
                   *(int *)((int)this + 0x47c),0,param_1,'\0','\0');
    }
    iVar7 = 0;
    pbVar9 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar3 = &DAT_004508d0;
      pbVar8 = pbVar9;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041f1e7:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0041f1ec;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041f1e7;
        pbVar3 = pbVar3 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0041f1ec:
      if (iVar4 == 0) goto LAB_0041f200;
      iVar7 = iVar7 + 1;
      pbVar9 = pbVar9 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041f200:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) != '\0') {
      FUN_00408890(*(void **)((int)this + 0x480),*(int *)((int)this + 0x484),
                   *(int *)((int)this + 0x488),*(int *)((int)this + 0x48c),
                   *(int *)((int)this + 0x490),0,param_1,'\0','\0');
    }
    iVar7 = 0;
    pbVar9 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar3 = &DAT_00450a84;
      pbVar8 = pbVar9;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041f28a:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0041f28f;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041f28a;
        pbVar3 = pbVar3 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0041f28f:
      if (iVar4 == 0) goto LAB_0041f2a3;
      iVar7 = iVar7 + 1;
      pbVar9 = pbVar9 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041f2a3:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) != '\0') {
      FUN_0041cd60(this,0x10);
      FUN_0041d000(this,0x10);
    }
    iVar7 = 0;
    pbVar9 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar3 = &DAT_00450a7c;
      pbVar8 = pbVar9;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041f34a:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0041f34f;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041f34a;
        pbVar3 = pbVar3 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0041f34f:
      if (iVar4 == 0) goto LAB_0041f363;
      iVar7 = iVar7 + 1;
      pbVar9 = pbVar9 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041f363:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) != '\0') {
      FUN_0041cd60(this,0x11);
      FUN_0041d000(this,0x11);
    }
    iVar7 = 0;
    pbVar9 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar3 = &DAT_00450a74;
      pbVar8 = pbVar9;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041f412:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0041f417;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041f412;
        pbVar3 = pbVar3 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0041f417:
      if (iVar4 == 0) goto LAB_0041f42b;
      iVar7 = iVar7 + 1;
      pbVar9 = pbVar9 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041f42b:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) != '\0') {
      FUN_0041cd60(this,0x12);
      FUN_0041d000(this,0x12);
    }
    iVar7 = 0;
    pbVar9 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar3 = &DAT_004508d0;
      pbVar8 = pbVar9;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041f4d3:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0041f4d8;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041f4d3;
        pbVar3 = pbVar3 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0041f4d8:
      if (iVar4 == 0) goto LAB_0041f4ec;
      iVar7 = iVar7 + 1;
      pbVar9 = pbVar9 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041f4ec:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) == '\0') goto LAB_0041f641;
    FUN_0041cd60(this,0x15);
    FUN_0041d000(this,0x15);
    cVar2 = FUN_004196b0(*(void **)(DAT_00451d10 + 0x1cc),4);
    iVar5 = CONCAT31(extraout_var_01,cVar2);
    cVar2 = FUN_004190a0(*(void **)(DAT_00451d10 + 0x1cc),4);
    iVar6 = CONCAT31(extraout_var_02,cVar2);
    iVar7 = *(int *)((int)this + 0x2f0);
    iVar4 = *(int *)((int)this + 0x2f4);
    iVar12 = *(int *)((int)this + 0x2f8);
    iVar13 = *(int *)((int)this + 0x2fc);
    pvVar11 = *(void **)((int)this + iVar5 * 4 + 0x2e0);
  }
  FUN_00408890(pvVar11,iVar7,iVar4,iVar12,iVar13,0,param_1,'\0','\0');
  if (iVar6 == 0) {
    return;
  }
  iVar7 = *(int *)((int)this + iVar5 * 4 + 0x2fc);
  iVar4 = *(int *)(iVar7 + 0x5a0);
  if (*(int *)(iVar7 + 0x518) == 0) {
    FUN_004128f0(iVar7);
  }
  FUN_00408890(*(void **)((int)this + iVar5 * 4 + 0x2fc),0x10,0x80,iVar4 + 0x10,
               *(int *)(iVar7 + 0x5a4) / *(int *)(*(int *)(iVar7 + 0x518) + 0x18) + 0x80,iVar6 + -1,
               param_1,'\0','\0');
  return;
}


