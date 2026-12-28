
/* ==== FUN_00425da0 @ 00425da0 ==== 
 * signature: undefined __fastcall FUN_00425da0(void * param_1)
 * body: 00425da0-004261d2
 */

void __fastcall FUN_00425da0(void *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  BOOL BVar7;
  int iVar8;
  char *pcVar9;
  bool bVar10;
  tagPOINT local_8;
  
  if (*(int *)((int)param_1 + 0x40) != 0) {
    if (*(char *)(*(int *)(DAT_00451d10 + 0x120) + 0xb8) != '\0') {
      return;
    }
    InvalidateRect(*(HWND *)((int)param_1 + 8),(RECT *)0x0,0);
    return;
  }
  if (*(char *)((int)param_1 + 0x3e) != '\0') {
    return;
  }
  if (*(short *)((int)param_1 + 0x4a) == 0) {
    iVar3 = FUN_004197e0(*(int *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x10));
    if ((char)iVar3 == '\0') {
      if ((*(short *)((int)param_1 + 0x4a) == 0) && (*(char *)((int)param_1 + 0x3e) == '\0')) {
        FUN_00410020(*(int *)(DAT_00451d10 + 0x1bc));
      }
    }
    else {
      uVar2 = FUN_0040f530(&DAT_00452480,0x53,0,2,1,0x1ae,0x244,0,0,0,1);
      *(undefined2 *)((int)param_1 + 0x4a) = uVar2;
    }
  }
  if ((*(short *)((int)param_1 + 0x44) != 0) &&
     (uVar4 = FUN_0040fb80(&DAT_00452480,*(short *)((int)param_1 + 0x44)), (char)uVar4 == '\0')) {
    *(undefined2 *)((int)param_1 + 0x44) = 0;
  }
  if ((*(short *)((int)param_1 + 0x46) != 0) &&
     (uVar4 = FUN_0040fb80(&DAT_00452480,*(short *)((int)param_1 + 0x46)), (char)uVar4 == '\0')) {
    *(undefined2 *)((int)param_1 + 0x46) = 0;
  }
  if ((*(char *)((int)param_1 + 0x3c) == '\0') || (*(int *)((int)param_1 + 0x1cc) == 0))
  goto LAB_004261ad;
  if ((*(char *)((int)param_1 + 0x1bc) != '\0') && (*(int *)((int)param_1 + 0x1b8) == 0)) {
    pcVar9 = s_ACTIONMBP_00450af4;
    pbVar5 = (byte *)(*(int *)(DAT_00451d10 + 0x1c8) + 0x92);
    do {
      bVar1 = *pbVar5;
      bVar10 = bVar1 < (byte)*pcVar9;
      if (bVar1 != *pcVar9) {
LAB_00425edc:
        iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_00425ee1;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar10 = bVar1 < (byte)pcVar9[1];
      if (bVar1 != pcVar9[1]) goto LAB_00425edc;
      pbVar5 = pbVar5 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_00425ee1:
    if (iVar3 == 0) {
      FUN_00430080(*(int *)(DAT_00451d10 + 0x1c8));
      *(undefined4 *)((int)param_1 + 0x1b8) = 1;
    }
    else {
      *(undefined4 *)((int)param_1 + 0x1b8) = 0x96;
    }
  }
  if (DAT_00452241 == '\0') {
    iVar3 = *(int *)(DAT_00451d10 + 0x1c4);
    iVar8 = *(int *)(iVar3 + 0x94) + 1;
  }
  else {
    iVar3 = *(int *)(DAT_00451d10 + 0x1c4);
    iVar8 = *(int *)(iVar3 + 0x94) + 3;
  }
  *(int *)(iVar3 + 0x94) = iVar8;
  iVar3 = *(int *)((int)param_1 + 0x1b8);
  if ((iVar3 != 0) && (iVar3 < 0xab)) {
    *(int *)((int)param_1 + 0x1b8) = iVar3 + 1;
  }
  if (*(int *)((int)param_1 + 0x50) < 1) {
    if (*(int *)((int)param_1 + 0x1b8) < 0xa1) goto LAB_0042613e;
    if (((*(char *)((int)param_1 + 0x130) == '\0') && (*(char *)((int)param_1 + 0x150) == '\0')) &&
       (*(int *)(*(int *)(DAT_00451d10 + 0x1c8) + 0x4c) +
        *(int *)(*(int *)(DAT_00451d10 + 0x1c8) + 0x48) != 0)) {
      iVar3 = *(int *)((int)param_1 + 0xf8);
      if (*(int *)(iVar3 + 0x518) == 0) {
        FUN_004128f0(iVar3);
      }
      if (((((*(int *)(*(int *)(iVar3 + 0x518) + 0x18) <= *(int *)((int)param_1 + 0x10c)) &&
            (iVar3 = *(int *)(DAT_00451d10 + 0x1c8), *(int *)(iVar3 + 0x20) == 0)) &&
           ((*(char *)(iVar3 + 0x3c) == '\0' &&
            ((*(char *)(iVar3 + 0x86) == '\0' && (*(char *)(iVar3 + 0x7c) == '\0')))))) &&
          ((5 < *(int *)(iVar3 + 0x44) ||
           ((0 < *(int *)(iVar3 + 0x38) || (*(int *)(iVar3 + 0x4c) < 10)))))) &&
         ((*(int *)(iVar3 + 0x78) == 0 && (*(char *)(iVar3 + 0x2a0) == '\0')))) {
        if ((((*(short *)((int)param_1 + 0x44) == 0) && (*(short *)((int)param_1 + 0x48) != 0)) &&
            (uVar4 = FUN_0040fb80(&DAT_00452480,*(short *)((int)param_1 + 0x48)),
            (char)uVar4 == '\0')) &&
           (iVar3 = FUN_00431380(*(int *)(DAT_00451d10 + 0x1c8)), iVar3 == 2)) {
          *(undefined4 *)((int)param_1 + 0x10c) = 0;
          *(undefined4 *)((int)param_1 + 0x110) = 2;
        }
        goto LAB_0042613e;
      }
    }
    if ((*(short *)((int)param_1 + 0x48) == 0) ||
       (uVar4 = FUN_0040fb80(&DAT_00452480,*(short *)((int)param_1 + 0x48)), (char)uVar4 != '\0'))
    goto LAB_0042613e;
    iVar3 = FUN_00418e00(*(void **)(DAT_00451d10 + 0x1cc),-1);
    iVar3 = *(int *)((int)*(void **)(DAT_00451d10 + 0x1cc) + iVar3 * 4 + 0x2c0);
    uVar6 = FUN_00418e00(*(void **)(DAT_00451d10 + 0x1cc),-1);
    iVar8 = FUN_00418fb0(*(void **)(DAT_00451d10 + 0x1cc),uVar6);
    if ((*(int *)((int)param_1 + 0x54) + (iVar8 - iVar3) == 0) ||
       (*(char *)((int)param_1 + 0x130) != '\0')) goto LAB_0042613e;
    if (*(char *)((int)param_1 + 0x150) == '\0') {
      if ((*(int *)(*(int *)(DAT_00451d10 + 0x1c8) + 0x4c) +
           *(int *)(*(int *)(DAT_00451d10 + 0x1c8) + 0x48) == 0) &&
         (iVar3 = FUN_004197e0(*(int *)(*(int *)(DAT_00451d10 + 0x1cc) + 0x10)), (char)iVar3 != '\0'
         )) {
        *(undefined1 *)((int)param_1 + 0x130) = 1;
        *(undefined4 *)((int)param_1 + 300) = 3;
        *(undefined4 *)((int)param_1 + 0x128) = 0;
        FUN_0040f530(&DAT_00452480,0x51,0,2,0,0x1ae,0x244,0,0,0,1);
      }
      goto LAB_0042613e;
    }
LAB_00426146:
    iVar3 = *(int *)((int)param_1 + 0x134);
    if (*(int *)(iVar3 + 0x518) == 0) {
      FUN_004128f0(iVar3);
    }
    if (((*(int *)(*(int *)(iVar3 + 0x518) + 0x18) + -1 <= *(int *)((int)param_1 + 0x148)) &&
        (*(char *)((int)param_1 + 0x22c) == '\0')) &&
       (uVar4 = FUN_004403f3(), (int)uVar4 % 0x1f5 < 5)) {
      *(undefined1 *)((int)param_1 + 0x22c) = 1;
      *(undefined4 *)((int)param_1 + 0x220) = 0;
      *(undefined1 *)((int)param_1 + 0x240) = 1;
      *(undefined4 *)((int)param_1 + 0x228) = 0;
    }
  }
  else {
    *(int *)((int)param_1 + 0x50) = *(int *)((int)param_1 + 0x50) + -1;
LAB_0042613e:
    if (*(char *)((int)param_1 + 0x150) != '\0') goto LAB_00426146;
  }
  FUN_004263a0(param_1);
LAB_004261ad:
  BVar7 = GetCursorPos(&local_8);
  if (BVar7 != 0) {
    FUN_00429020(param_1,local_8.x,local_8.y);
  }
  return;
}


