
/* ==== FUN_004438db @ 004438db ==== 
 * signature: uint __cdecl FUN_004438db(int param_1)
 * body: 004438db-00443905
 */

uint __cdecl FUN_004438db(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_00455b3c;
  while( true ) {
    if (DAT_00455b3c + DAT_00455b38 * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}


