
/* ==== FUN_0041d290 @ 0041d290 ==== 
 * signature: undefined __thiscall FUN_0041d290(void * this, int * param_1)
 * body: 0041d290-0041dbf4
 */

void __thiscall FUN_0041d290(void *this,int *param_1)

{
  byte bVar1;
  void *pvVar2;
  int iVar3;
  char cVar4;
  byte *pbVar5;
  int iVar6;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  bool bVar11;
  
  if (*(int *)((int)this + 0x40) == 2) {
    pvVar2 = *(void **)((int)this + 0x370);
    FUN_00408890(pvVar2,0xbe,0xf,*(int *)((int)pvVar2 + 0x5a0) + 0xbe,
                 *(int *)((int)pvVar2 + 0x5a4) + 0xf,0,param_1,'\0','\0');
    iVar7 = 0;
    pvVar2 = *(void **)(DAT_00451d10 + 0x1cc);
    pbVar10 = (byte *)((int)pvVar2 + 0x58);
    do {
      pbVar5 = &DAT_00450acc;
      pbVar8 = pbVar10;
      do {
        bVar1 = *pbVar5;
        bVar11 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041d326:
          iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_0041d32b;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar11 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041d326;
        pbVar5 = pbVar5 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar6 = 0;
LAB_0041d32b:
      if (iVar6 == 0) goto LAB_0041d33f;
      iVar7 = iVar7 + 1;
      pbVar10 = pbVar10 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041d33f:
    if (*(char *)((int)pvVar2 + iVar7 + 0x370) != '\0') {
      cVar4 = FUN_004196b0(pvVar2,1);
      iVar7 = CONCAT31(extraout_var,cVar4);
      cVar4 = FUN_004190a0(*(void **)(DAT_00451d10 + 0x1cc),1);
      iVar6 = CONCAT31(extraout_var_00,cVar4);
      FUN_00408890(*(void **)((int)this + iVar7 * 4 + 0x28c),*(int *)((int)this + 0x29c),
                   *(int *)((int)this + 0x2a0),*(int *)((int)this + 0x2a4),
                   *(int *)((int)this + 0x2a8),0,param_1,'\0','\0');
      if (iVar6 == 0) {
        return;
      }
      iVar9 = *(int *)((int)this + iVar7 * 4 + 0x2fc);
LAB_0041db3d:
      iVar3 = *(int *)(iVar9 + 0x5a0);
      if (*(int *)(iVar9 + 0x518) == 0) {
        FUN_004128f0(iVar9);
      }
      FUN_00408890(*(void **)((int)this + iVar7 * 4 + 0x2fc),0x10,0x80,iVar3 + 0x10,
                   *(int *)(iVar9 + 0x5a4) / *(int *)(*(int *)(iVar9 + 0x518) + 0x18) + 0x80,
                   iVar6 + -1,param_1,'\0','\0');
      return;
    }
  }
  else {
    iVar7 = 0;
    pbVar10 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar5 = &DAT_004508f0;
      pbVar8 = pbVar10;
      do {
        bVar1 = *pbVar5;
        bVar11 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041d404:
          iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_0041d409;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar11 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041d404;
        pbVar5 = pbVar5 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar6 = 0;
LAB_0041d409:
      if (iVar6 == 0) goto LAB_0041d41d;
      iVar7 = iVar7 + 1;
      pbVar10 = pbVar10 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041d41d:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) != '\0') {
      FUN_00408890(*(void **)((int)this + 0x30c),*(int *)((int)this + 0x310),
                   *(int *)((int)this + 0x314),*(int *)((int)this + 0x318),
                   *(int *)((int)this + 0x31c),0,param_1,'\0','\0');
    }
    iVar7 = 0;
    pbVar10 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar5 = &DAT_00450adc;
      pbVar8 = pbVar10;
      do {
        bVar1 = *pbVar5;
        bVar11 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041d4b1:
          iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_0041d4b6;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar11 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041d4b1;
        pbVar5 = pbVar5 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar6 = 0;
LAB_0041d4b6:
      if (iVar6 == 0) goto LAB_0041d4ca;
      iVar7 = iVar7 + 1;
      pbVar10 = pbVar10 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041d4ca:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) != '\0') {
      FUN_00408890(*(void **)((int)this + 800),*(int *)((int)this + 0x324),
                   *(int *)((int)this + 0x328),*(int *)((int)this + 0x32c),
                   *(int *)((int)this + 0x330),0,param_1,'\0','\0');
    }
    iVar7 = 0;
    pbVar10 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar5 = &DAT_00450ad4;
      pbVar8 = pbVar10;
      do {
        bVar1 = *pbVar5;
        bVar11 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041d554:
          iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_0041d559;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar11 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041d554;
        pbVar5 = pbVar5 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar6 = 0;
LAB_0041d559:
      if (iVar6 == 0) goto LAB_0041d56d;
      iVar7 = iVar7 + 1;
      pbVar10 = pbVar10 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041d56d:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) != '\0') {
      FUN_00408890(*(void **)((int)this + 0x334),*(int *)((int)this + 0x338),
                   *(int *)((int)this + 0x33c),*(int *)((int)this + 0x340),
                   *(int *)((int)this + 0x344),0,param_1,'\0','\0');
    }
    iVar7 = 0;
    pbVar10 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar5 = &DAT_004508e8;
      pbVar8 = pbVar10;
      do {
        bVar1 = *pbVar5;
        bVar11 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041d5f6:
          iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_0041d5fb;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar11 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041d5f6;
        pbVar5 = pbVar5 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar6 = 0;
LAB_0041d5fb:
      if (iVar6 == 0) goto LAB_0041d60f;
      iVar7 = iVar7 + 1;
      pbVar10 = pbVar10 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041d60f:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) != '\0') {
      FUN_00408890(*(void **)((int)this + 0x348),*(int *)((int)this + 0x34c),
                   *(int *)((int)this + 0x350),*(int *)((int)this + 0x354),
                   *(int *)((int)this + 0x358),0,param_1,'\0','\0');
    }
    iVar7 = 0;
    pbVar10 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar5 = &DAT_00450acc;
      pbVar8 = pbVar10;
      do {
        bVar1 = *pbVar5;
        bVar11 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041d699:
          iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_0041d69e;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar11 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041d699;
        pbVar5 = pbVar5 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar6 = 0;
LAB_0041d69e:
      if (iVar6 == 0) goto LAB_0041d6b2;
      iVar7 = iVar7 + 1;
      pbVar10 = pbVar10 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041d6b2:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) != '\0') {
      FUN_00408890(*(void **)((int)this + 0x35c),*(int *)((int)this + 0x360),
                   *(int *)((int)this + 0x364),*(int *)((int)this + 0x368),
                   *(int *)((int)this + 0x36c),0,param_1,'\0','\0');
    }
    iVar7 = 0;
    pbVar10 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar5 = &DAT_004508f0;
      pbVar8 = pbVar10;
      do {
        bVar1 = *pbVar5;
        bVar11 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041d73b:
          iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_0041d740;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar11 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041d73b;
        pbVar5 = pbVar5 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar6 = 0;
LAB_0041d740:
      if (iVar6 == 0) goto LAB_0041d754;
      iVar7 = iVar7 + 1;
      pbVar10 = pbVar10 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041d754:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) != '\0') {
      FUN_0041cd60(this,1);
      FUN_0041d000(this,1);
    }
    iVar7 = 0;
    pbVar10 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar5 = &DAT_00450adc;
      pbVar8 = pbVar10;
      do {
        bVar1 = *pbVar5;
        bVar11 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041d7fc:
          iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_0041d801;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar11 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041d7fc;
        pbVar5 = pbVar5 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar6 = 0;
LAB_0041d801:
      if (iVar6 == 0) goto LAB_0041d815;
      iVar7 = iVar7 + 1;
      pbVar10 = pbVar10 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041d815:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) != '\0') {
      FUN_0041cd60(this,2);
      FUN_0041d000(this,2);
    }
    iVar7 = 0;
    pbVar10 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar5 = &DAT_00450ad4;
      pbVar8 = pbVar10;
      do {
        bVar1 = *pbVar5;
        bVar11 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041d8c4:
          iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_0041d8c9;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar11 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041d8c4;
        pbVar5 = pbVar5 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar6 = 0;
LAB_0041d8c9:
      if (iVar6 == 0) goto LAB_0041d8dd;
      iVar7 = iVar7 + 1;
      pbVar10 = pbVar10 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041d8dd:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) != '\0') {
      FUN_0041cd60(this,3);
      FUN_0041d000(this,3);
    }
    iVar7 = 0;
    pbVar10 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar5 = &DAT_004508e8;
      pbVar8 = pbVar10;
      do {
        bVar1 = *pbVar5;
        bVar11 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041d985:
          iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_0041d98a;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar11 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041d985;
        pbVar5 = pbVar5 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar6 = 0;
LAB_0041d98a:
      if (iVar6 == 0) goto LAB_0041d99e;
      iVar7 = iVar7 + 1;
      pbVar10 = pbVar10 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041d99e:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) != '\0') {
      FUN_0041cd60(this,4);
      FUN_0041d000(this,4);
    }
    iVar7 = 0;
    pbVar10 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar5 = &DAT_00450acc;
      pbVar8 = pbVar10;
      do {
        bVar1 = *pbVar5;
        bVar11 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041da46:
          iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_0041da4b;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar11 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041da46;
        pbVar5 = pbVar5 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar6 = 0;
LAB_0041da4b:
      if (iVar6 == 0) goto LAB_0041da5f;
      iVar7 = iVar7 + 1;
      pbVar10 = pbVar10 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041da5f:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) != '\0') {
      FUN_0041cd60(this,5);
      FUN_0041d000(this,5);
      cVar4 = FUN_004196b0(*(void **)(DAT_00451d10 + 0x1cc),1);
      iVar7 = CONCAT31(extraout_var_01,cVar4);
      cVar4 = FUN_004190a0(*(void **)(DAT_00451d10 + 0x1cc),1);
      iVar6 = CONCAT31(extraout_var_02,cVar4);
      FUN_00408890(*(void **)((int)this + iVar7 * 4 + 0x28c),*(int *)((int)this + 0x29c),
                   *(int *)((int)this + 0x2a0),*(int *)((int)this + 0x2a4),
                   *(int *)((int)this + 0x2a8),0,param_1,'\0','\0');
      if (iVar6 == 0) {
        return;
      }
      iVar9 = *(int *)((int)this + iVar7 * 4 + 0x2fc);
      goto LAB_0041db3d;
    }
  }
  FUN_00408890(*(void **)((int)this + 0x27c),*(int *)((int)this + 0x280),*(int *)((int)this + 0x284)
               ,*(int *)((int)this + 0x288),*(int *)((int)this + 0x28c),0,param_1,'\0','\0');
  return;
}


