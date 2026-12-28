
/* ==== FUN_00438040 @ 00438040 ==== 
 * signature: undefined __fastcall FUN_00438040(int param_1)
 * body: 00438040-00438097
 */

void __fastcall FUN_00438040(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x4c);
  uVar1 = (int)*(uint *)(param_1 + 0x70) >> 0x1f;
  uVar2 = (int)*(uint *)(param_1 + 0x68) >> 0x1f;
  if ((int)((*(uint *)(param_1 + 0x68) ^ uVar2) - uVar2) <
      (int)((*(uint *)(param_1 + 0x70) ^ uVar1) - uVar1)) {
    *(undefined1 *)(param_1 + 0x14) = 1;
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x50);
  }
  uVar1 = (int)*(uint *)(param_1 + 0x74) >> 0x1f;
  uVar2 = (int)*(uint *)(param_1 + 0x6c) >> 0x1f;
  if ((int)((*(uint *)(param_1 + 0x6c) ^ uVar2) - uVar2) <
      (int)((*(uint *)(param_1 + 0x74) ^ uVar1) - uVar1)) {
    *(undefined1 *)(param_1 + 0x15) = 1;
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x54);
  }
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  return;
}


