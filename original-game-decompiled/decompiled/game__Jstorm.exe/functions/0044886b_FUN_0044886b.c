
/* ==== FUN_0044886b @ 0044886b ==== 
 * signature: undefined4 __cdecl FUN_0044886b(byte param_1, uint param_2, byte param_3)
 * body: 0044886b-0044889b
 */

undefined4 __cdecl FUN_0044886b(byte param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((*(byte *)((int)&DAT_00455a20 + param_1 + 1) & param_3) == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_004510c2 + (uint)param_1 * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}


