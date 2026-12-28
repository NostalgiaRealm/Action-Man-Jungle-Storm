
/* ==== FUN_00403903 @ 00403903 ==== 
 * signature: uint __cdecl FUN_00403903(int param_1)
 * body: 00403903-0040392d
 */

uint __cdecl FUN_00403903(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_00406684;
  while( true ) {
    if (DAT_00406684 + DAT_00406680 * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}


