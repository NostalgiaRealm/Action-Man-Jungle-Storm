
/* ==== FUN_0042fc00 @ 0042fc00 ==== 
 * signature: undefined __fastcall FUN_0042fc00(int param_1)
 * body: 0042fc00-0043002d
 */

void __fastcall FUN_0042fc00(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  
  switch(*(undefined4 *)(param_1 + 0x2a4)) {
  case 1:
    iVar1 = *(int *)(param_1 + 600);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    if (*(int *)(*(int *)(iVar1 + 0x518) + 0x18) + -1 <= *(int *)(param_1 + 0x25c)) {
LAB_0042ffac:
      *(undefined4 *)(param_1 + 0x25c) = 0;
      *(undefined4 *)(param_1 + 0x264) = 0;
      *(int *)(param_1 + 0x2a4) = *(int *)(param_1 + 0x2a4) + -1;
      *(undefined4 *)(param_1 + 0x26c) = 0;
      *(undefined4 *)(param_1 + 0x274) = 0;
      *(undefined4 *)(param_1 + 0x27c) = 0;
      *(undefined4 *)(param_1 + 0x284) = 0;
      *(undefined4 *)(param_1 + 0x28c) = 0;
      *(undefined4 *)(param_1 + 0x294) = 0;
      *(undefined4 *)(param_1 + 0x29c) = 0;
      return;
    }
    break;
  case 2:
    iVar1 = *(int *)(param_1 + 600);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    if (*(int *)(*(int *)(iVar1 + 0x518) + 0x18) + -1 <= *(int *)(param_1 + 0x25c)) {
      uVar2 = FUN_0040f530(&DAT_00452480,0xa412,0x80,0,0,0x1ae,0x244,1,0,0,1);
      *(undefined2 *)(param_1 + 0x2ac) = uVar2;
      goto LAB_0042ffac;
    }
    break;
  case 3:
    iVar1 = *(int *)(param_1 + 600);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    if (*(int *)(*(int *)(iVar1 + 0x518) + 0x18) / 3 <= *(int *)(param_1 + 0x25c)) {
      *(int *)(param_1 + 0x2a4) = *(int *)(param_1 + 0x2a4) + -1;
      return;
    }
    break;
  case 4:
    if (0 < *(int *)(param_1 + 0x264)) {
      *(undefined4 *)(param_1 + 0x25c) = 0;
      *(undefined4 *)(param_1 + 0x2a4) = 3;
      return;
    }
    break;
  case 5:
    if (0 < *(int *)(param_1 + 0x26c)) {
      *(undefined4 *)(param_1 + 0x264) = 0;
      *(undefined4 *)(param_1 + 0x2a4) = 4;
      return;
    }
    break;
  case 6:
    if (0 < *(int *)(param_1 + 0x274)) {
      *(undefined4 *)(param_1 + 0x26c) = 0;
      *(undefined4 *)(param_1 + 0x2a4) = 5;
      return;
    }
    break;
  case 7:
    if (0 < *(int *)(param_1 + 0x27c)) {
      *(undefined4 *)(param_1 + 0x274) = 0;
      *(undefined4 *)(param_1 + 0x2a4) = 6;
      return;
    }
    break;
  case 8:
    if (0 < *(int *)(param_1 + 0x284)) {
      *(undefined4 *)(param_1 + 0x27c) = 0;
      *(undefined4 *)(param_1 + 0x2a4) = 7;
      return;
    }
    break;
  case 9:
    if (0 < *(int *)(param_1 + 0x28c)) {
      *(undefined4 *)(param_1 + 0x284) = 0;
      *(undefined4 *)(param_1 + 0x2a4) = 8;
      return;
    }
    break;
  case 10:
    if (0 < *(int *)(param_1 + 0x294)) {
      *(undefined4 *)(param_1 + 0x28c) = 0;
      *(undefined4 *)(param_1 + 0x2a4) = 9;
      return;
    }
    break;
  case 0xb:
    if (0 < *(int *)(param_1 + 0x29c)) {
      *(undefined4 *)(param_1 + 0x294) = 0;
      *(undefined4 *)(param_1 + 0x2a4) = 10;
      return;
    }
    break;
  case 0xc:
    if (0 < *(int *)(param_1 + 0x294)) {
      *(undefined4 *)(param_1 + 0x29c) = 0;
      *(undefined4 *)(param_1 + 0x2a4) = 0xb;
      return;
    }
    break;
  case 0xd:
    if (0 < *(int *)(param_1 + 0x28c)) {
      *(undefined4 *)(param_1 + 0x294) = 0;
      *(undefined4 *)(param_1 + 0x2a4) = 0xc;
      return;
    }
    break;
  case 0xe:
    if (0 < *(int *)(param_1 + 0x284)) {
      *(undefined4 *)(param_1 + 0x28c) = 0;
      *(undefined4 *)(param_1 + 0x2a4) = 0xd;
      return;
    }
    break;
  case 0xf:
    if (0 < *(int *)(param_1 + 0x27c)) {
      *(undefined4 *)(param_1 + 0x284) = 0;
      *(undefined4 *)(param_1 + 0x2a4) = 0xe;
      return;
    }
    break;
  case 0x10:
    if (0 < *(int *)(param_1 + 0x274)) {
      *(undefined4 *)(param_1 + 0x27c) = 0;
      *(undefined4 *)(param_1 + 0x2a4) = 0xf;
      return;
    }
    break;
  case 0x11:
    if (0 < *(int *)(param_1 + 0x26c)) {
      *(undefined4 *)(param_1 + 0x274) = 0;
      *(undefined4 *)(param_1 + 0x2a4) = 0x10;
      return;
    }
    break;
  case 0x12:
    if (0 < *(int *)(param_1 + 0x264)) {
      *(undefined4 *)(param_1 + 0x26c) = 0;
      *(undefined4 *)(param_1 + 0x2a4) = 0x11;
      return;
    }
    break;
  case 0x13:
    if (0 < *(int *)(param_1 + 0x25c)) {
      *(undefined4 *)(param_1 + 0x264) = 0;
      *(undefined4 *)(param_1 + 0x2a4) = 0x12;
      return;
    }
    break;
  case 0x14:
    iVar1 = *(int *)(param_1 + 600);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    if (*(int *)(*(int *)(iVar1 + 0x518) + 0x18) + -1 <= *(int *)(param_1 + 0x25c)) {
      *(undefined4 *)(param_1 + 0x25c) = 0;
      *(int *)(param_1 + 0x2a4) = *(int *)(param_1 + 0x2a4) + -1;
      return;
    }
    break;
  default:
    if ((*(short *)(param_1 + 0x2ac) != 0) &&
       (uVar3 = FUN_0040fb80(&DAT_00452480,*(short *)(param_1 + 0x2ac)), (char)uVar3 == '\0')) {
      *(undefined2 *)(param_1 + 0x2ac) = 0;
    }
    if (*(short *)(param_1 + 0x2ac) == 0) {
      *(undefined1 *)(param_1 + 0x2a0) = 0;
    }
  }
  return;
}


