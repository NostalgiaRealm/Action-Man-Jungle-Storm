
/* ==== FUN_0041fd70 @ 0041fd70 ==== 
 * signature: undefined4 __thiscall FUN_0041fd70(void * this)
 * body: 0041fd70-004213fb
 */

undefined4 __thiscall FUN_0041fd70(void *this)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  BOOL BVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  bool bVar11;
  uint in_stack_00000010;
  RECT local_10;
  
  if (*(char *)((int)this + 0x3d) != '\0') {
    return 0;
  }
  uVar3 = in_stack_00000010 >> 0x10;
  uVar8 = in_stack_00000010 & 0xffff;
  if ((*(int *)((int)this + 0x40) == 0) ||
     (BVar4 = PtInRect((RECT *)((int)this + 400),
                       (POINT)(CONCAT44(uVar3,in_stack_00000010) & 0xffffffff0000ffff)), BVar4 == 0)
     ) {
    if (DAT_00450b10 != '\0') {
      iVar5 = *(int *)((int)this + 0x174);
      local_10.left = *(int *)((int)this + 0x17c);
      local_10.top = *(int *)((int)this + 0x180);
      local_10.right = *(LONG *)((int)this + 0x184);
      local_10.bottom = *(LONG *)((int)this + 0x188);
      BVar4 = PtInRect(&local_10,(POINT)(CONCAT44(uVar3,in_stack_00000010) & 0xffffffff0000ffff));
      if ((BVar4 != 0) &&
         (3 < *(byte *)(*(int *)(iVar5 + 0x5a0) * (uVar3 - local_10.top) + *(int *)(iVar5 + 0x510) +
                       (uVar8 - local_10.left)))) {
        FUN_0040f530(&DAT_00452480,0x5e,0,2,0,0x1ae,0x244,0,0,0,1);
        FUN_0041f8e0(this);
        return 0;
      }
    }
    BVar4 = PtInRect((RECT *)((int)this + 0x1a4),
                     (POINT)(CONCAT44(uVar3,in_stack_00000010) & 0xffffffff0000ffff));
    if (BVar4 != 0) {
      FUN_0040f530(&DAT_00452480,0x5e,0,2,0,0x1ae,0x244,0,0,0,1);
      FUN_0041fc40((int)this);
      return 0;
    }
    switch(*(undefined4 *)((int)this + 0x40)) {
    case 0:
      if (*(char *)((int)this + 0x68) != '\0') {
        BVar4 = PtInRect((RECT *)((int)this + 0x220),
                         (POINT)(CONCAT44(uVar3,in_stack_00000010) & 0xffffffff0000ffff));
        if (BVar4 != 0) {
          FUN_0040f530(&DAT_00452480,0x5e,0,2,0,0x1ae,0x244,0,0,0,1);
          FUN_00408890(*(void **)((int)this + 0x21c),((RECT *)((int)this + 0x220))->left,
                       *(int *)((int)this + 0x224),*(int *)((int)this + 0x228),
                       *(int *)((int)this + 0x22c),0,(int *)0x0,'\0','\0');
          FUN_0043a390(*(void **)(DAT_00451d10 + 0x120),'\0');
          Sleep(100);
          *(undefined4 *)((int)this + 0x40) = 1;
          goto LAB_00420158;
        }
      }
      if (*(char *)((int)this + 0x69) != '\0') {
        BVar4 = PtInRect((RECT *)((int)this + 0x238),
                         (POINT)(CONCAT44(uVar3,in_stack_00000010) & 0xffffffff0000ffff));
        if (BVar4 != 0) {
          FUN_0040f530(&DAT_00452480,0x5e,0,2,0,0x1ae,0x244,0,0,0,1);
          FUN_00408890(*(void **)((int)this + 0x234),((RECT *)((int)this + 0x238))->left,
                       *(int *)((int)this + 0x23c),*(int *)((int)this + 0x240),
                       *(int *)((int)this + 0x244),0,(int *)0x0,'\0','\0');
          FUN_0043a390(*(void **)(DAT_00451d10 + 0x120),'\0');
          Sleep(100);
          *(undefined4 *)((int)this + 0x40) = 3;
          goto LAB_00420158;
        }
      }
      if (*(char *)((int)this + 0x6a) != '\0') {
        BVar4 = PtInRect((RECT *)((int)this + 0x250),
                         (POINT)(CONCAT44(uVar3,in_stack_00000010) & 0xffffffff0000ffff));
        if (BVar4 != 0) {
          FUN_0040f530(&DAT_00452480,0x5e,0,2,0,0x1ae,0x244,0,0,0,1);
          FUN_00408890(*(void **)((int)this + 0x24c),((RECT *)((int)this + 0x250))->left,
                       *(int *)((int)this + 0x254),*(int *)((int)this + 600),
                       *(int *)((int)this + 0x25c),0,(int *)0x0,'\0','\0');
          FUN_0043a390(*(void **)(DAT_00451d10 + 0x120),'\0');
          Sleep(100);
          *(undefined4 *)((int)this + 0x40) = 5;
          goto LAB_00420158;
        }
      }
      if (*(char *)((int)this + 0x6b) != '\0') {
        BVar4 = PtInRect((RECT *)((int)this + 0x268),
                         (POINT)(CONCAT44(uVar3,in_stack_00000010) & 0xffffffff0000ffff));
        if (BVar4 != 0) {
          FUN_0040f530(&DAT_00452480,0x5e,0,2,0,0x1ae,0x244,0,0,0,1);
          FUN_00408890(*(void **)((int)this + 0x264),((RECT *)((int)this + 0x268))->left,
                       *(int *)((int)this + 0x26c),*(int *)((int)this + 0x270),
                       *(int *)((int)this + 0x274),0,(int *)0x0,'\0','\0');
          FUN_0043a390(*(void **)(DAT_00451d10 + 0x120),'\0');
          Sleep(100);
          *(undefined4 *)((int)this + 0x40) = 7;
LAB_00420158:
          FUN_0041a6e0((int)this);
          InvalidateRect(*(HWND *)((int)this + 8),(RECT *)0x0,0);
          return 0;
        }
      }
      break;
    case 1:
      iVar5 = 0;
      pbVar10 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
      do {
        pbVar6 = &DAT_004508f0;
        pbVar9 = pbVar10;
        do {
          bVar2 = *pbVar6;
          bVar11 = bVar2 < *pbVar9;
          if (bVar2 != *pbVar9) {
LAB_00420252:
            iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            goto LAB_00420257;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar6[1];
          bVar11 = bVar2 < pbVar9[1];
          if (bVar2 != pbVar9[1]) goto LAB_00420252;
          pbVar6 = pbVar6 + 2;
          pbVar9 = pbVar9 + 2;
        } while (bVar2 != 0);
        iVar7 = 0;
LAB_00420257:
        if (iVar7 == 0) goto LAB_0042026b;
        iVar5 = iVar5 + 1;
        pbVar10 = pbVar10 + 8;
      } while (iVar5 < 0x16);
      iVar5 = -1;
LAB_0042026b:
      if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar5) != '\0') {
        local_10.left = *(int *)((int)this + 0x310);
        iVar5 = *(int *)((int)this + 0x30c);
        local_10.top = *(int *)((int)this + 0x314);
        local_10.right = *(LONG *)((int)this + 0x318);
        local_10.bottom = *(LONG *)((int)this + 0x31c);
        BVar4 = PtInRect(&local_10,(POINT)(CONCAT44(uVar3,in_stack_00000010) & 0xffffffff0000ffff));
        if ((BVar4 != 0) &&
           (3 < *(byte *)(*(int *)(iVar5 + 0x5a0) * (uVar3 - local_10.top) + *(int *)(iVar5 + 0x510)
                         + (uVar8 - local_10.left)))) {
          FUN_0041f690(this,&DAT_004508f0);
          return 0;
        }
      }
      iVar5 = 0;
      pbVar10 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
      do {
        pbVar6 = &DAT_00450acc;
        pbVar9 = pbVar10;
        do {
          bVar2 = *pbVar6;
          bVar11 = bVar2 < *pbVar9;
          if (bVar2 != *pbVar9) {
LAB_00420348:
            iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            goto LAB_0042034d;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar6[1];
          bVar11 = bVar2 < pbVar9[1];
          if (bVar2 != pbVar9[1]) goto LAB_00420348;
          pbVar6 = pbVar6 + 2;
          pbVar9 = pbVar9 + 2;
        } while (bVar2 != 0);
        iVar7 = 0;
LAB_0042034d:
        if (iVar7 == 0) goto LAB_00420361;
        iVar5 = iVar5 + 1;
        pbVar10 = pbVar10 + 8;
      } while (iVar5 < 0x16);
      iVar5 = -1;
LAB_00420361:
      if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar5) != '\0') {
        local_10.left = *(int *)((int)this + 0x360);
        iVar5 = *(int *)((int)this + 0x35c);
        local_10.top = *(int *)((int)this + 0x364);
        local_10.right = *(LONG *)((int)this + 0x368);
        local_10.bottom = *(LONG *)((int)this + 0x36c);
        BVar4 = PtInRect(&local_10,(POINT)(CONCAT44(uVar3,in_stack_00000010) & 0xffffffff0000ffff));
        if ((BVar4 != 0) &&
           (3 < *(byte *)(*(int *)(iVar5 + 0x5a0) * (uVar3 - local_10.top) + *(int *)(iVar5 + 0x510)
                         + (uVar8 - local_10.left)))) {
          FUN_0041f690(this,&DAT_00450acc);
          return 0;
        }
      }
      iVar5 = 0;
      pbVar10 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
      do {
        pbVar6 = &DAT_00450adc;
        pbVar9 = pbVar10;
        do {
          bVar2 = *pbVar6;
          bVar11 = bVar2 < *pbVar9;
          if (bVar2 != *pbVar9) {
LAB_0042043e:
            iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            goto LAB_00420443;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar6[1];
          bVar11 = bVar2 < pbVar9[1];
          if (bVar2 != pbVar9[1]) goto LAB_0042043e;
          pbVar6 = pbVar6 + 2;
          pbVar9 = pbVar9 + 2;
        } while (bVar2 != 0);
        iVar7 = 0;
LAB_00420443:
        if (iVar7 == 0) goto LAB_00420457;
        iVar5 = iVar5 + 1;
        pbVar10 = pbVar10 + 8;
      } while (iVar5 < 0x16);
      iVar5 = -1;
LAB_00420457:
      if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar5) != '\0') {
        iVar5 = *(int *)((int)this + 800);
        local_10.left = *(int *)((int)this + 0x324);
        local_10.top = *(int *)((int)this + 0x328);
        local_10.right = *(LONG *)((int)this + 0x32c);
        local_10.bottom = *(LONG *)((int)this + 0x330);
        BVar4 = PtInRect(&local_10,(POINT)(CONCAT44(uVar3,in_stack_00000010) & 0xffffffff0000ffff));
        if ((BVar4 != 0) &&
           (3 < *(byte *)(*(int *)(iVar5 + 0x5a0) * (uVar3 - local_10.top) + *(int *)(iVar5 + 0x510)
                         + (uVar8 - local_10.left)))) {
          FUN_0041f690(this,&DAT_00450adc);
          return 0;
        }
      }
      iVar5 = 0;
      pbVar10 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
      do {
        pbVar6 = &DAT_00450ad4;
        pbVar9 = pbVar10;
        do {
          bVar2 = *pbVar6;
          bVar11 = bVar2 < *pbVar9;
          if (bVar2 != *pbVar9) {
LAB_0042052c:
            iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            goto LAB_00420531;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar6[1];
          bVar11 = bVar2 < pbVar9[1];
          if (bVar2 != pbVar9[1]) goto LAB_0042052c;
          pbVar6 = pbVar6 + 2;
          pbVar9 = pbVar9 + 2;
        } while (bVar2 != 0);
        iVar7 = 0;
LAB_00420531:
        if (iVar7 == 0) goto LAB_00420545;
        iVar5 = iVar5 + 1;
        pbVar10 = pbVar10 + 8;
      } while (iVar5 < 0x16);
      iVar5 = -1;
LAB_00420545:
      if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar5) != '\0') {
        iVar5 = *(int *)((int)this + 0x334);
        local_10.left = *(int *)((int)this + 0x338);
        local_10.top = *(int *)((int)this + 0x33c);
        local_10.right = *(LONG *)((int)this + 0x340);
        local_10.bottom = *(LONG *)((int)this + 0x344);
        BVar4 = PtInRect(&local_10,(POINT)(CONCAT44(uVar3,in_stack_00000010) & 0xffffffff0000ffff));
        if ((BVar4 != 0) &&
           (3 < *(byte *)(*(int *)(iVar5 + 0x5a0) * (uVar3 - local_10.top) + *(int *)(iVar5 + 0x510)
                         + (uVar8 - local_10.left)))) {
          FUN_0041f690(this,&DAT_00450ad4);
          return 0;
        }
      }
      iVar5 = 0;
      pbVar10 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
      do {
        pbVar6 = &DAT_004508e8;
        pbVar9 = pbVar10;
        do {
          bVar2 = *pbVar6;
          bVar11 = bVar2 < *pbVar9;
          if (bVar2 != *pbVar9) {
LAB_0042061a:
            iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            goto LAB_0042061f;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar6[1];
          bVar11 = bVar2 < pbVar9[1];
          if (bVar2 != pbVar9[1]) goto LAB_0042061a;
          pbVar6 = pbVar6 + 2;
          pbVar9 = pbVar9 + 2;
        } while (bVar2 != 0);
        iVar7 = 0;
LAB_0042061f:
        if (iVar7 == 0) goto LAB_00420633;
        iVar5 = iVar5 + 1;
        pbVar10 = pbVar10 + 8;
      } while (iVar5 < 0x16);
      iVar5 = -1;
LAB_00420633:
      if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar5) != '\0') {
        iVar5 = *(int *)((int)this + 0x348);
        local_10.left = *(int *)((int)this + 0x34c);
        local_10.top = *(int *)((int)this + 0x350);
        local_10.right = *(LONG *)((int)this + 0x354);
        local_10.bottom = *(LONG *)((int)this + 0x358);
        BVar4 = PtInRect(&local_10,(POINT)(CONCAT44(uVar3,in_stack_00000010) & 0xffffffff0000ffff));
        if ((BVar4 != 0) &&
           (3 < *(byte *)(*(int *)(iVar5 + 0x5a0) * (uVar3 - local_10.top) + *(int *)(iVar5 + 0x510)
                         + (uVar8 - local_10.left)))) {
          FUN_0041f690(this,&DAT_004508e8);
          return 0;
        }
      }
      break;
    case 3:
      iVar5 = 0;
      pbVar10 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
      do {
        pbVar6 = &DAT_00450ac4;
        pbVar9 = pbVar10;
        do {
          bVar2 = *pbVar6;
          bVar11 = bVar2 < *pbVar9;
          if (bVar2 != *pbVar9) {
LAB_00420710:
            iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            goto LAB_00420715;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar6[1];
          bVar11 = bVar2 < pbVar9[1];
          if (bVar2 != pbVar9[1]) goto LAB_00420710;
          pbVar6 = pbVar6 + 2;
          pbVar9 = pbVar9 + 2;
        } while (bVar2 != 0);
        iVar7 = 0;
LAB_00420715:
        if (iVar7 == 0) goto LAB_00420729;
        iVar5 = iVar5 + 1;
        pbVar10 = pbVar10 + 8;
      } while (iVar5 < 0x16);
      iVar5 = -1;
LAB_00420729:
      if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar5) != '\0') {
        local_10.left = *(int *)((int)this + 0x378);
        iVar5 = *(int *)((int)this + 0x374);
        local_10.top = *(int *)((int)this + 0x37c);
        local_10.right = *(LONG *)((int)this + 0x380);
        local_10.bottom = *(LONG *)((int)this + 900);
        BVar4 = PtInRect(&local_10,(POINT)(CONCAT44(uVar3,in_stack_00000010) & 0xffffffff0000ffff));
        if ((BVar4 != 0) &&
           (3 < *(byte *)(*(int *)(iVar5 + 0x5a0) * (uVar3 - local_10.top) + *(int *)(iVar5 + 0x510)
                         + (uVar8 - local_10.left)))) {
          FUN_0041f690(this,&DAT_00450ac4);
          return 0;
        }
      }
      iVar5 = 0;
      pbVar10 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
      do {
        pbVar6 = &DAT_00450abc;
        pbVar9 = pbVar10;
        do {
          bVar2 = *pbVar6;
          bVar11 = bVar2 < *pbVar9;
          if (bVar2 != *pbVar9) {
LAB_00420806:
            iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            goto LAB_0042080b;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar6[1];
          bVar11 = bVar2 < pbVar9[1];
          if (bVar2 != pbVar9[1]) goto LAB_00420806;
          pbVar6 = pbVar6 + 2;
          pbVar9 = pbVar9 + 2;
        } while (bVar2 != 0);
        iVar7 = 0;
LAB_0042080b:
        if (iVar7 == 0) goto LAB_0042081f;
        iVar5 = iVar5 + 1;
        pbVar10 = pbVar10 + 8;
      } while (iVar5 < 0x16);
      iVar5 = -1;
LAB_0042081f:
      if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar5) != '\0') {
        iVar5 = *(int *)((int)this + 0x388);
        local_10.left = *(int *)((int)this + 0x324);
        local_10.top = *(int *)((int)this + 0x328);
        local_10.right = *(LONG *)((int)this + 0x32c);
        local_10.bottom = *(LONG *)((int)this + 0x330);
        BVar4 = PtInRect(&local_10,(POINT)(CONCAT44(uVar3,in_stack_00000010) & 0xffffffff0000ffff));
        if ((BVar4 != 0) &&
           (3 < *(byte *)(*(int *)(iVar5 + 0x5a0) * (uVar3 - local_10.top) + *(int *)(iVar5 + 0x510)
                         + (uVar8 - local_10.left)))) {
          FUN_0041f690(this,&DAT_00450abc);
          return 0;
        }
      }
      iVar5 = 0;
      pbVar10 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
      do {
        pbVar6 = &DAT_00450ab4;
        pbVar9 = pbVar10;
        do {
          bVar2 = *pbVar6;
          bVar11 = bVar2 < *pbVar9;
          if (bVar2 != *pbVar9) {
LAB_004208f4:
            iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            goto LAB_004208f9;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar6[1];
          bVar11 = bVar2 < pbVar9[1];
          if (bVar2 != pbVar9[1]) goto LAB_004208f4;
          pbVar6 = pbVar6 + 2;
          pbVar9 = pbVar9 + 2;
        } while (bVar2 != 0);
        iVar7 = 0;
LAB_004208f9:
        if (iVar7 == 0) goto LAB_0042090d;
        iVar5 = iVar5 + 1;
        pbVar10 = pbVar10 + 8;
      } while (iVar5 < 0x16);
      iVar5 = -1;
LAB_0042090d:
      if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar5) != '\0') {
        iVar5 = *(int *)((int)this + 0x39c);
        local_10.left = *(int *)((int)this + 0x3a0);
        local_10.top = *(int *)((int)this + 0x3a4);
        local_10.right = *(LONG *)((int)this + 0x3a8);
        local_10.bottom = *(LONG *)((int)this + 0x3ac);
        BVar4 = PtInRect(&local_10,(POINT)(CONCAT44(uVar3,in_stack_00000010) & 0xffffffff0000ffff));
        if ((BVar4 != 0) &&
           (3 < *(byte *)(*(int *)(iVar5 + 0x5a0) * (uVar3 - local_10.top) + *(int *)(iVar5 + 0x510)
                         + (uVar8 - local_10.left)))) {
          FUN_0041f690(this,&DAT_00450ab4);
          return 0;
        }
      }
      iVar5 = 0;
      pbVar10 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
      do {
        pbVar6 = &DAT_00450aac;
        pbVar9 = pbVar10;
        do {
          bVar2 = *pbVar6;
          bVar11 = bVar2 < *pbVar9;
          if (bVar2 != *pbVar9) {
LAB_004209e2:
            iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            goto LAB_004209e7;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar6[1];
          bVar11 = bVar2 < pbVar9[1];
          if (bVar2 != pbVar9[1]) goto LAB_004209e2;
          pbVar6 = pbVar6 + 2;
          pbVar9 = pbVar9 + 2;
        } while (bVar2 != 0);
        iVar7 = 0;
LAB_004209e7:
        if (iVar7 == 0) goto LAB_004209fb;
        iVar5 = iVar5 + 1;
        pbVar10 = pbVar10 + 8;
      } while (iVar5 < 0x16);
      iVar5 = -1;
LAB_004209fb:
      if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar5) != '\0') {
        iVar5 = *(int *)((int)this + 0x3b0);
        local_10.left = *(int *)((int)this + 0x3b4);
        local_10.top = *(int *)((int)this + 0x3b8);
        local_10.right = *(LONG *)((int)this + 0x3bc);
        local_10.bottom = *(LONG *)((int)this + 0x3c0);
        BVar4 = PtInRect(&local_10,(POINT)(CONCAT44(uVar3,in_stack_00000010) & 0xffffffff0000ffff));
        if ((BVar4 != 0) &&
           (3 < *(byte *)(*(int *)(iVar5 + 0x5a0) * (uVar3 - local_10.top) + *(int *)(iVar5 + 0x510)
                         + (uVar8 - local_10.left)))) {
          FUN_0041f690(this,&DAT_00450aac);
          return 0;
        }
      }
      iVar5 = 0;
      pbVar10 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
      do {
        pbVar6 = &DAT_004508e0;
        pbVar9 = pbVar10;
        do {
          bVar2 = *pbVar6;
          bVar11 = bVar2 < *pbVar9;
          if (bVar2 != *pbVar9) {
LAB_00420ad0:
            iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            goto LAB_00420ad5;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar6[1];
          bVar11 = bVar2 < pbVar9[1];
          if (bVar2 != pbVar9[1]) goto LAB_00420ad0;
          pbVar6 = pbVar6 + 2;
          pbVar9 = pbVar9 + 2;
        } while (bVar2 != 0);
        iVar7 = 0;
LAB_00420ad5:
        if (iVar7 == 0) goto LAB_00420ae9;
        iVar5 = iVar5 + 1;
        pbVar10 = pbVar10 + 8;
      } while (iVar5 < 0x16);
      iVar5 = -1;
LAB_00420ae9:
      if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar5) != '\0') {
        iVar5 = *(int *)((int)this + 0x3c4);
        local_10.left = *(int *)((int)this + 0x3c8);
        local_10.top = *(int *)((int)this + 0x3cc);
        local_10.right = *(LONG *)((int)this + 0x3d0);
        local_10.bottom = *(LONG *)((int)this + 0x3d4);
        BVar4 = PtInRect(&local_10,(POINT)(CONCAT44(uVar3,in_stack_00000010) & 0xffffffff0000ffff));
        if ((BVar4 != 0) &&
           (3 < *(byte *)(*(int *)(iVar5 + 0x5a0) * (uVar3 - local_10.top) + *(int *)(iVar5 + 0x510)
                         + (uVar8 - local_10.left)))) {
          FUN_0041f690(this,&DAT_004508e0);
          return 0;
        }
      }
      break;
    case 5:
      iVar5 = 0;
      pbVar10 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
      do {
        pbVar6 = &DAT_00450aa4;
        pbVar9 = pbVar10;
        do {
          bVar2 = *pbVar6;
          bVar11 = bVar2 < *pbVar9;
          if (bVar2 != *pbVar9) {
LAB_00420bc6:
            iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            goto LAB_00420bcb;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar6[1];
          bVar11 = bVar2 < pbVar9[1];
          if (bVar2 != pbVar9[1]) goto LAB_00420bc6;
          pbVar6 = pbVar6 + 2;
          pbVar9 = pbVar9 + 2;
        } while (bVar2 != 0);
        iVar7 = 0;
LAB_00420bcb:
        if (iVar7 == 0) goto LAB_00420bdf;
        iVar5 = iVar5 + 1;
        pbVar10 = pbVar10 + 8;
      } while (iVar5 < 0x16);
      iVar5 = -1;
LAB_00420bdf:
      if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar5) != '\0') {
        local_10.left = *(int *)((int)this + 0x3e0);
        iVar5 = *(int *)((int)this + 0x3dc);
        local_10.top = *(int *)((int)this + 0x3e4);
        local_10.right = *(LONG *)((int)this + 1000);
        local_10.bottom = *(LONG *)((int)this + 0x3ec);
        BVar4 = PtInRect(&local_10,(POINT)(CONCAT44(uVar3,in_stack_00000010) & 0xffffffff0000ffff));
        if ((BVar4 != 0) &&
           (3 < *(byte *)(*(int *)(iVar5 + 0x5a0) * (uVar3 - local_10.top) + *(int *)(iVar5 + 0x510)
                         + (uVar8 - local_10.left)))) {
          FUN_0041f690(this,&DAT_00450aa4);
          return 0;
        }
      }
      iVar5 = 0;
      pbVar10 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
      do {
        pbVar6 = &DAT_00450a9c;
        pbVar9 = pbVar10;
        do {
          bVar2 = *pbVar6;
          bVar11 = bVar2 < *pbVar9;
          if (bVar2 != *pbVar9) {
LAB_00420cbc:
            iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            goto LAB_00420cc1;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar6[1];
          bVar11 = bVar2 < pbVar9[1];
          if (bVar2 != pbVar9[1]) goto LAB_00420cbc;
          pbVar6 = pbVar6 + 2;
          pbVar9 = pbVar9 + 2;
        } while (bVar2 != 0);
        iVar7 = 0;
LAB_00420cc1:
        if (iVar7 == 0) goto LAB_00420cd5;
        iVar5 = iVar5 + 1;
        pbVar10 = pbVar10 + 8;
      } while (iVar5 < 0x16);
      iVar5 = -1;
LAB_00420cd5:
      if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar5) != '\0') {
        iVar5 = *(int *)((int)this + 0x3f0);
        local_10.left = *(int *)((int)this + 0x3f4);
        local_10.top = *(int *)((int)this + 0x3f8);
        local_10.right = *(LONG *)((int)this + 0x3fc);
        local_10.bottom = *(LONG *)((int)this + 0x400);
        BVar4 = PtInRect(&local_10,(POINT)(CONCAT44(uVar3,in_stack_00000010) & 0xffffffff0000ffff));
        if ((BVar4 != 0) &&
           (3 < *(byte *)(*(int *)(iVar5 + 0x5a0) * (uVar3 - local_10.top) + *(int *)(iVar5 + 0x510)
                         + (uVar8 - local_10.left)))) {
          FUN_0041f690(this,&DAT_00450a9c);
          return 0;
        }
      }
      iVar5 = 0;
      pbVar10 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
      do {
        pbVar6 = &DAT_00450a94;
        pbVar9 = pbVar10;
        do {
          bVar2 = *pbVar6;
          bVar11 = bVar2 < *pbVar9;
          if (bVar2 != *pbVar9) {
LAB_00420daa:
            iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            goto LAB_00420daf;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar6[1];
          bVar11 = bVar2 < pbVar9[1];
          if (bVar2 != pbVar9[1]) goto LAB_00420daa;
          pbVar6 = pbVar6 + 2;
          pbVar9 = pbVar9 + 2;
        } while (bVar2 != 0);
        iVar7 = 0;
LAB_00420daf:
        if (iVar7 == 0) goto LAB_00420dc3;
        iVar5 = iVar5 + 1;
        pbVar10 = pbVar10 + 8;
      } while (iVar5 < 0x16);
      iVar5 = -1;
LAB_00420dc3:
      if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar5) != '\0') {
        iVar5 = *(int *)((int)this + 0x404);
        local_10.left = *(int *)((int)this + 0x408);
        local_10.top = *(int *)((int)this + 0x40c);
        local_10.right = *(LONG *)((int)this + 0x410);
        local_10.bottom = *(LONG *)((int)this + 0x414);
        BVar4 = PtInRect(&local_10,(POINT)(CONCAT44(uVar3,in_stack_00000010) & 0xffffffff0000ffff));
        if ((BVar4 != 0) &&
           (3 < *(byte *)(*(int *)(iVar5 + 0x5a0) * (uVar3 - local_10.top) + *(int *)(iVar5 + 0x510)
                         + (uVar8 - local_10.left)))) {
          FUN_0041f690(this,&DAT_00450a94);
          return 0;
        }
      }
      iVar5 = 0;
      pbVar10 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
      do {
        pbVar6 = &DAT_004508d8;
        pbVar9 = pbVar10;
        do {
          bVar2 = *pbVar6;
          bVar11 = bVar2 < *pbVar9;
          if (bVar2 != *pbVar9) {
LAB_00420e98:
            iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            goto LAB_00420e9d;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar6[1];
          bVar11 = bVar2 < pbVar9[1];
          if (bVar2 != pbVar9[1]) goto LAB_00420e98;
          pbVar6 = pbVar6 + 2;
          pbVar9 = pbVar9 + 2;
        } while (bVar2 != 0);
        iVar7 = 0;
LAB_00420e9d:
        if (iVar7 == 0) goto LAB_00420eb1;
        iVar5 = iVar5 + 1;
        pbVar10 = pbVar10 + 8;
      } while (iVar5 < 0x16);
      iVar5 = -1;
LAB_00420eb1:
      if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar5) != '\0') {
        iVar5 = *(int *)((int)this + 0x418);
        local_10.left = *(int *)((int)this + 0x41c);
        local_10.top = *(int *)((int)this + 0x420);
        local_10.right = *(LONG *)((int)this + 0x424);
        local_10.bottom = *(LONG *)((int)this + 0x428);
        BVar4 = PtInRect(&local_10,(POINT)(CONCAT44(uVar3,in_stack_00000010) & 0xffffffff0000ffff));
        if ((BVar4 != 0) &&
           (3 < *(byte *)(*(int *)(iVar5 + 0x5a0) * (uVar3 - local_10.top) + *(int *)(iVar5 + 0x510)
                         + (uVar8 - local_10.left)))) {
          FUN_0041f690(this,&DAT_004508d8);
          return 0;
        }
      }
      iVar5 = 0;
      pbVar10 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
      do {
        pbVar6 = &DAT_00450a8c;
        pbVar9 = pbVar10;
        do {
          bVar2 = *pbVar6;
          bVar11 = bVar2 < *pbVar9;
          if (bVar2 != *pbVar9) {
LAB_00420f86:
            iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            goto LAB_00420f8b;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar6[1];
          bVar11 = bVar2 < pbVar9[1];
          if (bVar2 != pbVar9[1]) goto LAB_00420f86;
          pbVar6 = pbVar6 + 2;
          pbVar9 = pbVar9 + 2;
        } while (bVar2 != 0);
        iVar7 = 0;
LAB_00420f8b:
        if (iVar7 == 0) goto LAB_00420f9f;
        iVar5 = iVar5 + 1;
        pbVar10 = pbVar10 + 8;
      } while (iVar5 < 0x16);
      iVar5 = -1;
LAB_00420f9f:
      if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x370 + iVar5) != '\0') {
        iVar5 = *(int *)((int)this + 0x42c);
        local_10.left = *(int *)((int)this + 0x430);
        local_10.top = *(int *)((int)this + 0x434);
        local_10.right = *(LONG *)((int)this + 0x438);
        local_10.bottom = *(LONG *)((int)this + 0x43c);
        BVar4 = PtInRect(&local_10,(POINT)(CONCAT44(uVar3,in_stack_00000010) & 0xffffffff0000ffff));
        if ((BVar4 != 0) &&
           (3 < *(byte *)(*(int *)(iVar5 + 0x5a0) * (uVar3 - local_10.top) + *(int *)(iVar5 + 0x510)
                         + (uVar8 - local_10.left)))) {
          FUN_0041f690(this,&DAT_00450a8c);
          return 0;
        }
      }
      break;
    case 7:
      iVar5 = 0;
      pbVar10 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
      do {
        pbVar6 = &DAT_00450a84;
        pbVar9 = pbVar10;
        do {
          bVar2 = *pbVar6;
          bVar11 = bVar2 < *pbVar9;
          if (bVar2 != *pbVar9) {
LAB_0042107c:
            iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            goto LAB_00421081;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar6[1];
          bVar11 = bVar2 < pbVar9[1];
          if (bVar2 != pbVar9[1]) goto LAB_0042107c;
          pbVar6 = pbVar6 + 2;
          pbVar9 = pbVar9 + 2;
        } while (bVar2 != 0);
        iVar7 = 0;
LAB_00421081:
        if (iVar7 == 0) goto LAB_00421095;
        iVar5 = iVar5 + 1;
        pbVar10 = pbVar10 + 8;
      } while (iVar5 < 0x16);
      iVar5 = -1;
LAB_00421095:
      if (*(char *)(iVar5 + 0x370 + *(int *)(DAT_00451d10 + 0x1cc)) != '\0') {
        local_10.left = *(int *)((int)this + 0x448);
        iVar5 = *(int *)((int)this + 0x444);
        local_10.top = *(int *)((int)this + 0x44c);
        local_10.right = *(LONG *)((int)this + 0x450);
        local_10.bottom = *(LONG *)((int)this + 0x454);
        BVar4 = PtInRect(&local_10,(POINT)(CONCAT44(uVar3,in_stack_00000010) & 0xffffffff0000ffff));
        if ((BVar4 != 0) &&
           (3 < *(byte *)(*(int *)(iVar5 + 0x5a0) * (uVar3 - local_10.top) + *(int *)(iVar5 + 0x510)
                         + (uVar8 - local_10.left)))) {
          FUN_0041f690(this,&DAT_00450a84);
          return 0;
        }
      }
      iVar5 = 0;
      pbVar10 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
      do {
        pbVar6 = &DAT_00450a7c;
        pbVar9 = pbVar10;
        do {
          bVar2 = *pbVar6;
          bVar11 = bVar2 < *pbVar9;
          if (bVar2 != *pbVar9) {
LAB_00421172:
            iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            goto LAB_00421177;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar6[1];
          bVar11 = bVar2 < pbVar9[1];
          if (bVar2 != pbVar9[1]) goto LAB_00421172;
          pbVar6 = pbVar6 + 2;
          pbVar9 = pbVar9 + 2;
        } while (bVar2 != 0);
        iVar7 = 0;
LAB_00421177:
        if (iVar7 == 0) goto LAB_0042118b;
        iVar5 = iVar5 + 1;
        pbVar10 = pbVar10 + 8;
      } while (iVar5 < 0x16);
      iVar5 = -1;
LAB_0042118b:
      if (*(char *)(iVar5 + 0x370 + *(int *)(DAT_00451d10 + 0x1cc)) != '\0') {
        iVar5 = *(int *)((int)this + 0x458);
        local_10.left = *(int *)((int)this + 0x45c);
        local_10.top = *(int *)((int)this + 0x460);
        local_10.right = *(LONG *)((int)this + 0x464);
        local_10.bottom = *(LONG *)((int)this + 0x468);
        BVar4 = PtInRect(&local_10,(POINT)(CONCAT44(uVar3,in_stack_00000010) & 0xffffffff0000ffff));
        if ((BVar4 != 0) &&
           (3 < *(byte *)(*(int *)(iVar5 + 0x5a0) * (uVar3 - local_10.top) + *(int *)(iVar5 + 0x510)
                         + (uVar8 - local_10.left)))) {
          FUN_0041f690(this,&DAT_00450a7c);
          return 0;
        }
      }
      iVar5 = 0;
      pbVar10 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
      do {
        pbVar6 = &DAT_00450a74;
        pbVar9 = pbVar10;
        do {
          bVar2 = *pbVar6;
          bVar11 = bVar2 < *pbVar9;
          if (bVar2 != *pbVar9) {
LAB_00421260:
            iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            goto LAB_00421265;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar6[1];
          bVar11 = bVar2 < pbVar9[1];
          if (bVar2 != pbVar9[1]) goto LAB_00421260;
          pbVar6 = pbVar6 + 2;
          pbVar9 = pbVar9 + 2;
        } while (bVar2 != 0);
        iVar7 = 0;
LAB_00421265:
        if (iVar7 == 0) goto LAB_00421279;
        iVar5 = iVar5 + 1;
        pbVar10 = pbVar10 + 8;
      } while (iVar5 < 0x16);
      iVar5 = -1;
LAB_00421279:
      if (*(char *)(iVar5 + 0x370 + *(int *)(DAT_00451d10 + 0x1cc)) != '\0') {
        iVar5 = *(int *)((int)this + 0x46c);
        local_10.left = *(int *)((int)this + 0x470);
        local_10.top = *(int *)((int)this + 0x474);
        local_10.right = *(LONG *)((int)this + 0x478);
        local_10.bottom = *(LONG *)((int)this + 0x47c);
        BVar4 = PtInRect(&local_10,(POINT)(CONCAT44(uVar3,in_stack_00000010) & 0xffffffff0000ffff));
        if ((BVar4 != 0) &&
           (3 < *(byte *)(*(int *)(iVar5 + 0x5a0) * (uVar3 - local_10.top) + *(int *)(iVar5 + 0x510)
                         + (uVar8 - local_10.left)))) {
          FUN_0041f690(this,&DAT_00450a74);
          return 0;
        }
      }
      iVar5 = 0;
      pbVar10 = (byte *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x58);
      do {
        pbVar6 = &DAT_004508d0;
        pbVar9 = pbVar10;
        do {
          bVar2 = *pbVar6;
          bVar11 = bVar2 < *pbVar9;
          if (bVar2 != *pbVar9) {
LAB_0042134e:
            iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            goto LAB_00421353;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar6[1];
          bVar11 = bVar2 < pbVar9[1];
          if (bVar2 != pbVar9[1]) goto LAB_0042134e;
          pbVar6 = pbVar6 + 2;
          pbVar9 = pbVar9 + 2;
        } while (bVar2 != 0);
        iVar7 = 0;
LAB_00421353:
        if (iVar7 == 0) goto LAB_00421367;
        iVar5 = iVar5 + 1;
        pbVar10 = pbVar10 + 8;
      } while (iVar5 < 0x16);
      iVar5 = -1;
LAB_00421367:
      if (*(char *)(iVar5 + 0x370 + *(int *)(DAT_00451d10 + 0x1cc)) != '\0') {
        iVar5 = *(int *)((int)this + 0x480);
        local_10.left = *(int *)((int)this + 0x484);
        local_10.top = *(int *)((int)this + 0x488);
        local_10.right = *(LONG *)((int)this + 0x48c);
        local_10.bottom = *(LONG *)((int)this + 0x490);
        BVar4 = PtInRect(&local_10,(POINT)(CONCAT44(uVar3,in_stack_00000010) & 0xffffffff0000ffff));
        if ((BVar4 != 0) &&
           (3 < *(byte *)(*(int *)(iVar5 + 0x5a0) * (uVar3 - local_10.top) + *(int *)(iVar5 + 0x510)
                         + (uVar8 - local_10.left)))) {
          FUN_0041f690(this,&DAT_004508d0);
        }
      }
    }
    return 0;
  }
  FUN_0040f530(&DAT_00452480,0x5f,0,2,0,0x1ae,0x244,0,0,0,1);
  iVar5 = *(int *)((int)this + 0x40) + 1;
  if (8 < iVar5) {
    iVar5 = 0;
  }
  if (iVar5 == 3) {
    cVar1 = *(char *)((int)this + 0x69);
  }
  else if (iVar5 == 5) {
    cVar1 = *(char *)((int)this + 0x6a);
  }
  else {
    if (iVar5 != 7) goto LAB_0041fe1e;
    cVar1 = *(char *)((int)this + 0x6b);
  }
  if (cVar1 == '\0') {
    iVar5 = 0;
  }
LAB_0041fe1e:
  *(int *)((int)this + 0x40) = iVar5;
  switch(iVar5) {
  case 2:
  case 4:
  case 6:
  case 8:
    if (DAT_00450b10 != '\0') {
      FUN_0040f530(&DAT_00452480,0x7d04,0,0,0,0x1ae,0x244,0,0,0,1);
    }
  }
  FUN_0041a6e0((int)this);
  InvalidateRect(*(HWND *)((int)this + 8),(RECT *)0x0,0);
  return 0;
}


