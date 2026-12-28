
/* ==== FUN_0040e340 @ 0040e340 ==== 
 * signature: uint __fastcall FUN_0040e340(int param_1, undefined4 param_2, byte param_3, byte param_4, byte param_5)
 * body: 0040e340-0040e38c
 */

uint __fastcall FUN_0040e340(int param_1,undefined4 param_2,byte param_3,byte param_4,byte param_5)

{
  undefined3 uVar1;
  uint uVar2;
  byte bVar3;
  
  if (*(int *)(param_1 + 0x20) == 0xcaca) {
    uVar2 = (uint)(param_3 >> 3) << 5;
    bVar3 = param_4 >> 3;
  }
  else {
    uVar2 = CONCAT22((short)((uint)*(int *)(param_1 + 0x20) >> 0x10),(ushort)(param_3 >> 3)) << 6;
    bVar3 = param_4 >> 2;
  }
  uVar1 = (undefined3)((uint)param_2 >> 8);
  return (uVar2 | CONCAT31(uVar1,bVar3) & 0xffff00ff) << 5 |
         CONCAT31(uVar1,param_5 >> 3) & 0xffff00ff;
}


