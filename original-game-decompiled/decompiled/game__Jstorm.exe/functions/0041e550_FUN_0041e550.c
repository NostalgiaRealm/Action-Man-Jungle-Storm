
/* ==== FUN_0041e550 @ 0041e550 ==== 
 * signature: undefined __thiscall FUN_0041e550(void * this, int * param_1)
 * body: 0041e550-0041ee90
 */

void __thiscall FUN_0041e550(void *this,int *param_1)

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
  
  if (*(int *)((int)this + 0x40) == 6) {
    pvVar11 = *(void **)((int)this + 0x440);
    FUN_00408890(pvVar11,0xbe,0xf,*(int *)((int)pvVar11 + 0x5a0) + 0xbe,
                 *(int *)((int)pvVar11 + 0x5a4) + 0xf,0,param_1,'\0','\0');
    iVar7 = 0;
    pvVar11 = *(void **)(DAT_00451d10 + 0x1cc);
    pbVar9 = (byte *)((int)pvVar11 + 0x58);
    do {
      pbVar3 = &DAT_00450a8c;
      pbVar8 = pbVar9;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041e5e6:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0041e5eb;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041e5e6;
        pbVar3 = pbVar3 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0041e5eb:
      if (iVar4 == 0) goto LAB_0041e5fb;
      iVar7 = iVar7 + 1;
      pbVar9 = pbVar9 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041e5fb:
    if (*(char *)((int)pvVar11 + iVar7 + 0x370) == '\0') {
LAB_0041ee4d:
      FUN_00408890(*(void **)((int)this + 0x27c),*(int *)((int)this + 0x280),
                   *(int *)((int)this + 0x284),*(int *)((int)this + 0x288),
                   *(int *)((int)this + 0x28c),2,param_1,'\0','\0');
      return;
    }
    cVar2 = FUN_004196b0(pvVar11,3);
    iVar5 = CONCAT31(extraout_var,cVar2);
    cVar2 = FUN_004190a0(*(void **)(DAT_00451d10 + 0x1cc),3);
    iVar6 = CONCAT31(extraout_var_00,cVar2);
    iVar7 = *(int *)((int)this + 0x2d4);
    iVar4 = *(int *)((int)this + 0x2d8);
    iVar12 = *(int *)((int)this + 0x2dc);
    iVar13 = *(int *)((int)this + 0x2e0);
    pvVar11 = *(void **)((int)this + iVar5 * 4 + 0x2c4);
  }
  else {
    iVar7 = 0;
    pbVar9 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar3 = &DAT_00450aa4;
      pbVar8 = pbVar9;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041e6a5:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0041e6aa;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041e6a5;
        pbVar3 = pbVar3 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0041e6aa:
      if (iVar4 == 0) goto LAB_0041e6be;
      iVar7 = iVar7 + 1;
      pbVar9 = pbVar9 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041e6be:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) != '\0') {
      FUN_00408890(*(void **)((int)this + 0x3dc),*(int *)((int)this + 0x3e0),
                   *(int *)((int)this + 0x3e4),*(int *)((int)this + 1000),
                   *(int *)((int)this + 0x3ec),0,param_1,'\0','\0');
    }
    iVar7 = 0;
    pbVar9 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar3 = &DAT_00450a9c;
      pbVar8 = pbVar9;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041e752:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0041e757;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041e752;
        pbVar3 = pbVar3 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0041e757:
      if (iVar4 == 0) goto LAB_0041e76b;
      iVar7 = iVar7 + 1;
      pbVar9 = pbVar9 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041e76b:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) != '\0') {
      FUN_00408890(*(void **)((int)this + 0x3f0),*(int *)((int)this + 0x3f4),
                   *(int *)((int)this + 0x3f8),*(int *)((int)this + 0x3fc),
                   *(int *)((int)this + 0x400),0,param_1,'\0','\0');
    }
    iVar7 = 0;
    pbVar9 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar3 = &DAT_00450a94;
      pbVar8 = pbVar9;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041e7f5:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0041e7fa;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041e7f5;
        pbVar3 = pbVar3 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0041e7fa:
      if (iVar4 == 0) goto LAB_0041e80e;
      iVar7 = iVar7 + 1;
      pbVar9 = pbVar9 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041e80e:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) != '\0') {
      FUN_00408890(*(void **)((int)this + 0x404),*(int *)((int)this + 0x408),
                   *(int *)((int)this + 0x40c),*(int *)((int)this + 0x410),
                   *(int *)((int)this + 0x414),0,param_1,'\0','\0');
    }
    iVar7 = 0;
    pbVar9 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar3 = &DAT_004508d8;
      pbVar8 = pbVar9;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041e897:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0041e89c;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041e897;
        pbVar3 = pbVar3 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0041e89c:
      if (iVar4 == 0) goto LAB_0041e8b0;
      iVar7 = iVar7 + 1;
      pbVar9 = pbVar9 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041e8b0:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) != '\0') {
      FUN_00408890(*(void **)((int)this + 0x418),*(int *)((int)this + 0x41c),
                   *(int *)((int)this + 0x420),*(int *)((int)this + 0x424),
                   *(int *)((int)this + 0x428),0,param_1,'\0','\0');
    }
    iVar7 = 0;
    pbVar9 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar3 = &DAT_00450a8c;
      pbVar8 = pbVar9;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041e93a:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0041e93f;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041e93a;
        pbVar3 = pbVar3 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0041e93f:
      if (iVar4 == 0) goto LAB_0041e953;
      iVar7 = iVar7 + 1;
      pbVar9 = pbVar9 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041e953:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) != '\0') {
      FUN_00408890(*(void **)((int)this + 0x42c),*(int *)((int)this + 0x430),
                   *(int *)((int)this + 0x434),*(int *)((int)this + 0x438),
                   *(int *)((int)this + 0x43c),0,param_1,'\0','\0');
    }
    iVar7 = 0;
    pbVar9 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar3 = &DAT_00450aa4;
      pbVar8 = pbVar9;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041e9dc:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0041e9e1;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041e9dc;
        pbVar3 = pbVar3 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0041e9e1:
      if (iVar4 == 0) goto LAB_0041e9f5;
      iVar7 = iVar7 + 1;
      pbVar9 = pbVar9 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041e9f5:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) != '\0') {
      FUN_0041cd60(this,0xb);
      FUN_0041d000(this,0xb);
    }
    iVar7 = 0;
    pbVar9 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar3 = &DAT_00450a9c;
      pbVar8 = pbVar9;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041ea9d:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0041eaa2;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041ea9d;
        pbVar3 = pbVar3 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0041eaa2:
      if (iVar4 == 0) goto LAB_0041eab6;
      iVar7 = iVar7 + 1;
      pbVar9 = pbVar9 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041eab6:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) != '\0') {
      FUN_0041cd60(this,0xc);
      FUN_0041d000(this,0xc);
    }
    iVar7 = 0;
    pbVar9 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar3 = &DAT_00450a94;
      pbVar8 = pbVar9;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041eb5e:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0041eb63;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041eb5e;
        pbVar3 = pbVar3 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0041eb63:
      if (iVar4 == 0) goto LAB_0041eb77;
      iVar7 = iVar7 + 1;
      pbVar9 = pbVar9 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041eb77:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) != '\0') {
      FUN_0041cd60(this,0xd);
      FUN_0041d000(this,0xd);
    }
    iVar7 = 0;
    pbVar9 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar3 = &DAT_004508d8;
      pbVar8 = pbVar9;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041ec1e:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0041ec23;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041ec1e;
        pbVar3 = pbVar3 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0041ec23:
      if (iVar4 == 0) goto LAB_0041ec37;
      iVar7 = iVar7 + 1;
      pbVar9 = pbVar9 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041ec37:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) != '\0') {
      FUN_0041cd60(this,0xe);
      FUN_0041d000(this,0xe);
    }
    iVar7 = 0;
    pbVar9 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar3 = &DAT_00450a8c;
      pbVar8 = pbVar9;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041ecdf:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0041ece4;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041ecdf;
        pbVar3 = pbVar3 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0041ece4:
      if (iVar4 == 0) goto LAB_0041ecf8;
      iVar7 = iVar7 + 1;
      pbVar9 = pbVar9 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041ecf8:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) == '\0') goto LAB_0041ee4d;
    FUN_0041cd60(this,0xf);
    FUN_0041d000(this,0xf);
    cVar2 = FUN_004196b0(*(void **)(DAT_00451d10 + 0x1cc),3);
    iVar5 = CONCAT31(extraout_var_01,cVar2);
    cVar2 = FUN_004190a0(*(void **)(DAT_00451d10 + 0x1cc),3);
    iVar6 = CONCAT31(extraout_var_02,cVar2);
    iVar7 = *(int *)((int)this + 0x2d4);
    iVar4 = *(int *)((int)this + 0x2d8);
    iVar12 = *(int *)((int)this + 0x2dc);
    iVar13 = *(int *)((int)this + 0x2e0);
    pvVar11 = *(void **)((int)this + iVar5 * 4 + 0x2c4);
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


