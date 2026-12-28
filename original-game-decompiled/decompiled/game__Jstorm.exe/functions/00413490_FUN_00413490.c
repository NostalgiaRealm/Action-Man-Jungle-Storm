
/* ==== FUN_00413490 @ 00413490 ==== 
 * signature: uint __fastcall FUN_00413490(undefined4 param_1, undefined4 param_2, int param_3, byte param_4, byte param_5, byte param_6)
 * body: 00413490-004134db
 */

uint __fastcall
FUN_00413490(undefined4 param_1,undefined4 param_2,int param_3,byte param_4,byte param_5,
            byte param_6)

{
  undefined3 uVar1;
  uint uVar2;
  byte bVar3;
  
  if (param_3 == 0xcaca) {
    uVar2 = (uint)(param_4 >> 3) << 5;
    bVar3 = param_5 >> 3;
  }
  else {
    uVar2 = CONCAT22((short)((uint)param_3 >> 0x10),(ushort)(param_4 >> 3)) << 6;
    bVar3 = param_5 >> 2;
  }
  uVar1 = (undefined3)((uint)param_2 >> 8);
  return (uVar2 | CONCAT31(uVar1,bVar3) & 0xffff00ff) << 5 |
         CONCAT31(uVar1,param_6 >> 3) & 0xffff00ff;
}


