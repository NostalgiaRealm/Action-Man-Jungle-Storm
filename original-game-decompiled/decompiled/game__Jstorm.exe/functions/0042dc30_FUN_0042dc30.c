
/* ==== FUN_0042dc30 @ 0042dc30 ==== 
 * signature: undefined4 __fastcall FUN_0042dc30(int param_1)
 * body: 0042dc30-0042dcfd
 */

undefined4 __fastcall FUN_0042dc30(int param_1)

{
  byte bVar1;
  undefined4 in_EAX;
  undefined3 uVar3;
  uint uVar2;
  longlong lVar4;
  
  bVar1 = *(byte *)(*(int *)(param_1 + 0x18) + 0x10);
  uVar3 = (undefined3)((uint)in_EAX >> 8);
  if ((bVar1 & 4) != 4) {
    uVar2 = CONCAT31(uVar3,bVar1) & 0xffffff40;
    if ((char)uVar2 == '@') {
      if (*(char *)(param_1 + 0x51) == '\0') {
        *(undefined1 *)(param_1 + 0x51) = 1;
      }
      if (*(char *)(param_1 + 0x42) == '\0') {
        *(undefined1 *)(param_1 + 0x50) = 0x7f;
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
      lVar4 = __ftol();
      uVar2 = (uint)lVar4;
      *(char *)(param_1 + 0x50) = (char)lVar4;
    }
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  if (*(char *)(param_1 + 0x51) == '\0') {
    *(undefined1 *)(param_1 + 0x51) = 1;
  }
  if (*(char *)(param_1 + 0x41) == '\0') {
    *(undefined1 *)(param_1 + 0x50) = 0x7f;
    return CONCAT31(uVar3,1);
  }
  lVar4 = __ftol();
  *(char *)(param_1 + 0x50) = (char)lVar4;
  return CONCAT31((int3)((ulonglong)lVar4 >> 8),1);
}


