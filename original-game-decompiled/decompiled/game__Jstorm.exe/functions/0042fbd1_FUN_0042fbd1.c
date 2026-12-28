
/* ==== FUN_0042fbd1 @ 0042fbd1 ==== 
 * signature: undefined __fastcall FUN_0042fbd1(undefined4 param_1, int param_2)
 * body: 0042fbd1-0042fbd3
 */

void __fastcall FUN_0042fbd1(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 in_EAX;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  int unaff_EBX;
  int unaff_EDI;
  
  cRam4e0042fa = cRam4e0042fa + (char)param_2 + '\x01';
  *(char *)(unaff_EDI + -0x3fffbd06) = *(char *)(unaff_EDI + -0x3fffbd06) + (char)in_EAX;
  iVar4 = CONCAT31((int3)((uint)param_1 >> 8),(char)param_1 + (char)((uint)unaff_EBX >> 8));
  pcVar5 = (char *)(param_2 + 4);
  *pcVar5 = *pcVar5 + (char)((uint)pcVar5 >> 8);
  *(char *)(unaff_EDI + -5) = *(char *)(unaff_EDI + -5) + (char)((uint)in_EAX >> 8);
  pcVar5 = (char *)(unaff_EBX + -0x6f6fffbe + unaff_EDI * 8);
  *pcVar5 = *pcVar5 + (char)unaff_EBX;
  switch(*(undefined4 *)(iVar4 + 0x2a4)) {
  case 1:
    iVar1 = *(int *)(iVar4 + 600);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    if (*(int *)(*(int *)(iVar1 + 0x518) + 0x18) + -1 <= *(int *)(iVar4 + 0x25c)) {
LAB_0042ffac:
      *(undefined4 *)(iVar4 + 0x25c) = 0;
      *(undefined4 *)(iVar4 + 0x264) = 0;
      *(int *)(iVar4 + 0x2a4) = *(int *)(iVar4 + 0x2a4) + -1;
      *(undefined4 *)(iVar4 + 0x26c) = 0;
      *(undefined4 *)(iVar4 + 0x274) = 0;
      *(undefined4 *)(iVar4 + 0x27c) = 0;
      *(undefined4 *)(iVar4 + 0x284) = 0;
      *(undefined4 *)(iVar4 + 0x28c) = 0;
      *(undefined4 *)(iVar4 + 0x294) = 0;
      *(undefined4 *)(iVar4 + 0x29c) = 0;
      return;
    }
    break;
  case 2:
    iVar1 = *(int *)(iVar4 + 600);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    if (*(int *)(*(int *)(iVar1 + 0x518) + 0x18) + -1 <= *(int *)(iVar4 + 0x25c)) {
      uVar2 = FUN_0040f530(&DAT_00452480,0xa412,0x80,0,0,0x1ae,0x244,1,0,0,1);
      *(undefined2 *)(iVar4 + 0x2ac) = uVar2;
      goto LAB_0042ffac;
    }
    break;
  case 3:
    iVar1 = *(int *)(iVar4 + 600);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    if (*(int *)(*(int *)(iVar1 + 0x518) + 0x18) / 3 <= *(int *)(iVar4 + 0x25c)) {
      *(int *)(iVar4 + 0x2a4) = *(int *)(iVar4 + 0x2a4) + -1;
      return;
    }
    break;
  case 4:
    if (0 < *(int *)(iVar4 + 0x264)) {
      *(undefined4 *)(iVar4 + 0x25c) = 0;
      *(undefined4 *)(iVar4 + 0x2a4) = 3;
      return;
    }
    break;
  case 5:
    if (0 < *(int *)(iVar4 + 0x26c)) {
      *(undefined4 *)(iVar4 + 0x264) = 0;
      *(undefined4 *)(iVar4 + 0x2a4) = 4;
      return;
    }
    break;
  case 6:
    if (0 < *(int *)(iVar4 + 0x274)) {
      *(undefined4 *)(iVar4 + 0x26c) = 0;
      *(undefined4 *)(iVar4 + 0x2a4) = 5;
      return;
    }
    break;
  case 7:
    if (0 < *(int *)(iVar4 + 0x27c)) {
      *(undefined4 *)(iVar4 + 0x274) = 0;
      *(undefined4 *)(iVar4 + 0x2a4) = 6;
      return;
    }
    break;
  case 8:
    if (0 < *(int *)(iVar4 + 0x284)) {
      *(undefined4 *)(iVar4 + 0x27c) = 0;
      *(undefined4 *)(iVar4 + 0x2a4) = 7;
      return;
    }
    break;
  case 9:
    if (0 < *(int *)(iVar4 + 0x28c)) {
      *(undefined4 *)(iVar4 + 0x284) = 0;
      *(undefined4 *)(iVar4 + 0x2a4) = 8;
      return;
    }
    break;
  case 10:
    if (0 < *(int *)(iVar4 + 0x294)) {
      *(undefined4 *)(iVar4 + 0x28c) = 0;
      *(undefined4 *)(iVar4 + 0x2a4) = 9;
      return;
    }
    break;
  case 0xb:
    if (0 < *(int *)(iVar4 + 0x29c)) {
      *(undefined4 *)(iVar4 + 0x294) = 0;
      *(undefined4 *)(iVar4 + 0x2a4) = 10;
      return;
    }
    break;
  case 0xc:
    if (0 < *(int *)(iVar4 + 0x294)) {
      *(undefined4 *)(iVar4 + 0x29c) = 0;
      *(undefined4 *)(iVar4 + 0x2a4) = 0xb;
      return;
    }
    break;
  case 0xd:
    if (0 < *(int *)(iVar4 + 0x28c)) {
      *(undefined4 *)(iVar4 + 0x294) = 0;
      *(undefined4 *)(iVar4 + 0x2a4) = 0xc;
      return;
    }
    break;
  case 0xe:
    if (0 < *(int *)(iVar4 + 0x284)) {
      *(undefined4 *)(iVar4 + 0x28c) = 0;
      *(undefined4 *)(iVar4 + 0x2a4) = 0xd;
      return;
    }
    break;
  case 0xf:
    if (0 < *(int *)(iVar4 + 0x27c)) {
      *(undefined4 *)(iVar4 + 0x284) = 0;
      *(undefined4 *)(iVar4 + 0x2a4) = 0xe;
      return;
    }
    break;
  case 0x10:
    if (0 < *(int *)(iVar4 + 0x274)) {
      *(undefined4 *)(iVar4 + 0x27c) = 0;
      *(undefined4 *)(iVar4 + 0x2a4) = 0xf;
      return;
    }
    break;
  case 0x11:
    if (0 < *(int *)(iVar4 + 0x26c)) {
      *(undefined4 *)(iVar4 + 0x274) = 0;
      *(undefined4 *)(iVar4 + 0x2a4) = 0x10;
      return;
    }
    break;
  case 0x12:
    if (0 < *(int *)(iVar4 + 0x264)) {
      *(undefined4 *)(iVar4 + 0x26c) = 0;
      *(undefined4 *)(iVar4 + 0x2a4) = 0x11;
      return;
    }
    break;
  case 0x13:
    if (0 < *(int *)(iVar4 + 0x25c)) {
      *(undefined4 *)(iVar4 + 0x264) = 0;
      *(undefined4 *)(iVar4 + 0x2a4) = 0x12;
      return;
    }
    break;
  case 0x14:
    iVar1 = *(int *)(iVar4 + 600);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    if (*(int *)(*(int *)(iVar1 + 0x518) + 0x18) + -1 <= *(int *)(iVar4 + 0x25c)) {
      *(undefined4 *)(iVar4 + 0x25c) = 0;
      *(int *)(iVar4 + 0x2a4) = *(int *)(iVar4 + 0x2a4) + -1;
      return;
    }
    break;
  default:
    if ((*(short *)(iVar4 + 0x2ac) != 0) &&
       (uVar3 = FUN_0040fb80(&DAT_00452480,*(short *)(iVar4 + 0x2ac)), (char)uVar3 == '\0')) {
      *(undefined2 *)(iVar4 + 0x2ac) = 0;
    }
    if (*(short *)(iVar4 + 0x2ac) == 0) {
      *(undefined1 *)(iVar4 + 0x2a0) = 0;
    }
  }
  return;
}


