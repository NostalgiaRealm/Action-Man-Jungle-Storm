
/* ==== FUN_00402189 @ 00402189 ==== 
 * signature: undefined4 __cdecl FUN_00402189(byte param_1, uint param_2, byte param_3)
 * body: 00402189-004021b9
 */

undefined4 __cdecl FUN_00402189(byte param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((*(byte *)((int)&DAT_004057c0 + param_1 + 1) & param_3) == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_004052da + (uint)param_1 * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}


