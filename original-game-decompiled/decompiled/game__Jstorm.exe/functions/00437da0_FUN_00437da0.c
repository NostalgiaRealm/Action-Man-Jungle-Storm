
/* ==== FUN_00437da0 @ 00437da0 ==== 
 * signature: undefined __fastcall FUN_00437da0(int param_1)
 * body: 00437da0-00437def
 */

void __fastcall FUN_00437da0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)((*(byte *)(param_1 + 0xc) & 0x80) == 0x80);
  if (*(int *)(param_1 + 0x20) < 1) {
    *(uint *)(param_1 + 0x20) = uVar2;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x48);
    if (iVar1 <= *(int *)(param_1 + 0x20)) {
      *(uint *)(param_1 + 0x20) = iVar1 - uVar2;
    }
  }
  if (*(int *)(param_1 + 0x24) < 1) {
    *(uint *)(param_1 + 0x24) = uVar2;
    return;
  }
  iVar1 = *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x4c);
  if (iVar1 <= *(int *)(param_1 + 0x24)) {
    *(uint *)(param_1 + 0x24) = iVar1 - uVar2;
  }
  return;
}


