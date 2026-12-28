
/* ==== FUN_00401360 @ 00401360 ==== 
 * signature: undefined4 __stdcall FUN_00401360(int param_1)
 * body: 00401360-0040139f
 */

undefined4 FUN_00401360(int param_1)

{
  undefined4 in_EAX;
  int iVar1;
  
  if ((param_1 != 0) && (*(short *)(param_1 + 0x14) == 0x15a)) {
    iVar1 = FUN_00417d60(*(void **)(*(int *)(DAT_00451d10 + 0x1c4) + 0x38),0x29,0x17,0);
    in_EAX = 0;
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x65) = *(undefined1 *)(iVar1 + 0x65);
      in_EAX = CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 100));
      *(undefined1 *)(param_1 + 100) = *(undefined1 *)(iVar1 + 100);
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}


