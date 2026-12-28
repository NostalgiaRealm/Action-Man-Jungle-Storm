
/* ==== FUN_0042e5c0 @ 0042e5c0 ==== 
 * signature: undefined __fastcall FUN_0042e5c0(int param_1)
 * body: 0042e5c0-0042e729
 */

void __fastcall FUN_0042e5c0(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *_Dest;
  undefined4 *puVar4;
  
  if (*(short *)(param_1 + 0x84) != 0) {
    uVar2 = FUN_0040fb80(&DAT_00452480,*(short *)(param_1 + 0x84));
    if ((char)uVar2 != '\0') {
      FUN_0040fe80(&DAT_00452480,*(short *)(param_1 + 0x84));
    }
  }
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined1 *)(param_1 + 0x7c) = 0;
  _Dest = (char *)(param_1 + 0x92);
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined2 *)(param_1 + 0x84) = 0;
  *(undefined1 *)(param_1 + 0x86) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined1 *)(param_1 + 0x90) = 100;
  *(undefined1 *)(param_1 + 0x91) = 100;
  _strncpy(_Dest,s__00450c78,0x100);
  uVar2 = 0xffffffff;
  *_Dest = '\0';
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *_Dest;
    _Dest = _Dest + 1;
  } while (cVar1 != '\0');
  *(undefined1 *)(param_1 + 0x198) = 0;
  *(uint *)(param_1 + 0x194) = ~uVar2 - 1;
  *(undefined1 *)(param_1 + 0x199) = 0;
  *(undefined2 *)(param_1 + 0x19a) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined2 *)(param_1 + 0x1a4) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  _strncpy((char *)(param_1 + 0xb),(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 5),7);
  puVar4 = (undefined4 *)(param_1 + 0x50);
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(param_1 + 0x25c) = 0;
  *(undefined4 *)(param_1 + 0x264) = 0;
  *(undefined4 *)(param_1 + 0x26c) = 0;
  *(undefined4 *)(param_1 + 0x274) = 0;
  *(undefined4 *)(param_1 + 0x27c) = 0;
  *(undefined4 *)(param_1 + 0x284) = 0;
  *(undefined4 *)(param_1 + 0x28c) = 0;
  *(undefined4 *)(param_1 + 0x294) = 0;
  *(undefined4 *)(param_1 + 0x29c) = 0;
  *(undefined1 *)(param_1 + 0x2a0) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)(param_1 + 0x2a1) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}


