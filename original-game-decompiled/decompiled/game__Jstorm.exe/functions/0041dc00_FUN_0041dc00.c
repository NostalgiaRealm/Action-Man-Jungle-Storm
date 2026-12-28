
/* ==== FUN_0041dc00 @ 0041dc00 ==== 
 * signature: undefined __thiscall FUN_0041dc00(void * this, int * param_1)
 * body: 0041dc00-0041e540
 */

void __thiscall FUN_0041dc00(void *this,int *param_1)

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
  
  if (*(int *)((int)this + 0x40) == 4) {
    pvVar11 = *(void **)((int)this + 0x3d8);
    FUN_00408890(pvVar11,0xbe,0xf,*(int *)((int)pvVar11 + 0x5a0) + 0xbe,
                 *(int *)((int)pvVar11 + 0x5a4) + 0xf,0,param_1,'\0','\0');
    iVar7 = 0;
    pvVar11 = *(void **)(DAT_00451d10 + 0x1cc);
    pbVar9 = (byte *)((int)pvVar11 + 0x58);
    do {
      pbVar3 = &DAT_004508e0;
      pbVar8 = pbVar9;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041dc96:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0041dc9b;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041dc96;
        pbVar3 = pbVar3 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0041dc9b:
      if (iVar4 == 0) goto LAB_0041dcab;
      iVar7 = iVar7 + 1;
      pbVar9 = pbVar9 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041dcab:
    if (*(char *)((int)pvVar11 + iVar7 + 0x370) == '\0') {
LAB_0041e4fd:
      FUN_00408890(*(void **)((int)this + 0x27c),*(int *)((int)this + 0x280),
                   *(int *)((int)this + 0x284),*(int *)((int)this + 0x288),
                   *(int *)((int)this + 0x28c),1,param_1,'\0','\0');
      return;
    }
    cVar2 = FUN_004196b0(pvVar11,2);
    iVar5 = CONCAT31(extraout_var,cVar2);
    cVar2 = FUN_004190a0(*(void **)(DAT_00451d10 + 0x1cc),2);
    iVar6 = CONCAT31(extraout_var_00,cVar2);
    iVar7 = *(int *)((int)this + 0x2b8);
    iVar4 = *(int *)((int)this + 700);
    iVar12 = *(int *)((int)this + 0x2c0);
    iVar13 = *(int *)((int)this + 0x2c4);
    pvVar11 = *(void **)((int)this + iVar5 * 4 + 0x2a8);
  }
  else {
    iVar7 = 0;
    pbVar9 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar3 = &DAT_00450ac4;
      pbVar8 = pbVar9;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041dd55:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0041dd5a;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041dd55;
        pbVar3 = pbVar3 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0041dd5a:
      if (iVar4 == 0) goto LAB_0041dd6e;
      iVar7 = iVar7 + 1;
      pbVar9 = pbVar9 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041dd6e:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) != '\0') {
      FUN_00408890(*(void **)((int)this + 0x374),*(int *)((int)this + 0x378),
                   *(int *)((int)this + 0x37c),*(int *)((int)this + 0x380),*(int *)((int)this + 900)
                   ,0,param_1,'\0','\0');
    }
    iVar7 = 0;
    pbVar9 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar3 = &DAT_00450abc;
      pbVar8 = pbVar9;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041de02:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0041de07;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041de02;
        pbVar3 = pbVar3 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0041de07:
      if (iVar4 == 0) goto LAB_0041de1b;
      iVar7 = iVar7 + 1;
      pbVar9 = pbVar9 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041de1b:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) != '\0') {
      FUN_00408890(*(void **)((int)this + 0x388),*(int *)((int)this + 0x38c),
                   *(int *)((int)this + 0x390),*(int *)((int)this + 0x394),
                   *(int *)((int)this + 0x398),0,param_1,'\0','\0');
    }
    iVar7 = 0;
    pbVar9 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar3 = &DAT_00450ab4;
      pbVar8 = pbVar9;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041dea5:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0041deaa;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041dea5;
        pbVar3 = pbVar3 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0041deaa:
      if (iVar4 == 0) goto LAB_0041debe;
      iVar7 = iVar7 + 1;
      pbVar9 = pbVar9 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041debe:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) != '\0') {
      FUN_00408890(*(void **)((int)this + 0x39c),*(int *)((int)this + 0x3a0),
                   *(int *)((int)this + 0x3a4),*(int *)((int)this + 0x3a8),
                   *(int *)((int)this + 0x3ac),0,param_1,'\0','\0');
    }
    iVar7 = 0;
    pbVar9 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar3 = &DAT_00450aac;
      pbVar8 = pbVar9;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041df47:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0041df4c;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041df47;
        pbVar3 = pbVar3 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0041df4c:
      if (iVar4 == 0) goto LAB_0041df60;
      iVar7 = iVar7 + 1;
      pbVar9 = pbVar9 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041df60:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) != '\0') {
      FUN_00408890(*(void **)((int)this + 0x3b0),*(int *)((int)this + 0x3b4),
                   *(int *)((int)this + 0x3b8),*(int *)((int)this + 0x3bc),
                   *(int *)((int)this + 0x3c0),0,param_1,'\0','\0');
    }
    iVar7 = 0;
    pbVar9 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar3 = &DAT_004508e0;
      pbVar8 = pbVar9;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041dfea:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0041dfef;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041dfea;
        pbVar3 = pbVar3 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0041dfef:
      if (iVar4 == 0) goto LAB_0041e003;
      iVar7 = iVar7 + 1;
      pbVar9 = pbVar9 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041e003:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) != '\0') {
      FUN_00408890(*(void **)((int)this + 0x3c4),*(int *)((int)this + 0x3c8),
                   *(int *)((int)this + 0x3cc),*(int *)((int)this + 0x3d0),
                   *(int *)((int)this + 0x3d4),0,param_1,'\0','\0');
    }
    iVar7 = 0;
    pbVar9 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar3 = &DAT_00450ac4;
      pbVar8 = pbVar9;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041e08c:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0041e091;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041e08c;
        pbVar3 = pbVar3 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0041e091:
      if (iVar4 == 0) goto LAB_0041e0a5;
      iVar7 = iVar7 + 1;
      pbVar9 = pbVar9 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041e0a5:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) != '\0') {
      FUN_0041cd60(this,6);
      FUN_0041d000(this,6);
    }
    iVar7 = 0;
    pbVar9 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar3 = &DAT_00450abc;
      pbVar8 = pbVar9;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041e14d:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0041e152;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041e14d;
        pbVar3 = pbVar3 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0041e152:
      if (iVar4 == 0) goto LAB_0041e166;
      iVar7 = iVar7 + 1;
      pbVar9 = pbVar9 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041e166:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) != '\0') {
      FUN_0041cd60(this,7);
      FUN_0041d000(this,7);
    }
    iVar7 = 0;
    pbVar9 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar3 = &DAT_00450ab4;
      pbVar8 = pbVar9;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041e20e:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0041e213;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041e20e;
        pbVar3 = pbVar3 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0041e213:
      if (iVar4 == 0) goto LAB_0041e227;
      iVar7 = iVar7 + 1;
      pbVar9 = pbVar9 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041e227:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) != '\0') {
      FUN_0041cd60(this,8);
      FUN_0041d000(this,8);
    }
    iVar7 = 0;
    pbVar9 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar3 = &DAT_00450aac;
      pbVar8 = pbVar9;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041e2ce:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0041e2d3;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041e2ce;
        pbVar3 = pbVar3 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0041e2d3:
      if (iVar4 == 0) goto LAB_0041e2e7;
      iVar7 = iVar7 + 1;
      pbVar9 = pbVar9 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041e2e7:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) != '\0') {
      FUN_0041cd60(this,9);
      FUN_0041d000(this,9);
    }
    iVar7 = 0;
    pbVar9 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
    do {
      pbVar3 = &DAT_004508e0;
      pbVar8 = pbVar9;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0041e38f:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0041e394;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0041e38f;
        pbVar3 = pbVar3 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0041e394:
      if (iVar4 == 0) goto LAB_0041e3a8;
      iVar7 = iVar7 + 1;
      pbVar9 = pbVar9 + 8;
    } while (iVar7 < 0x16);
    iVar7 = -1;
LAB_0041e3a8:
    if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar7) == '\0') goto LAB_0041e4fd;
    FUN_0041cd60(this,10);
    FUN_0041d000(this,10);
    cVar2 = FUN_004196b0(*(void **)(DAT_00451d10 + 0x1cc),2);
    iVar5 = CONCAT31(extraout_var_01,cVar2);
    cVar2 = FUN_004190a0(*(void **)(DAT_00451d10 + 0x1cc),2);
    iVar6 = CONCAT31(extraout_var_02,cVar2);
    iVar7 = *(int *)((int)this + 0x2b8);
    iVar4 = *(int *)((int)this + 700);
    iVar12 = *(int *)((int)this + 0x2c0);
    iVar13 = *(int *)((int)this + 0x2c4);
    pvVar11 = *(void **)((int)this + iVar5 * 4 + 0x2a8);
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


