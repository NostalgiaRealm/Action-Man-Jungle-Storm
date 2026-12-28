
/* ==== FUN_00402af5 @ 00402af5 ==== 
 * signature: undefined4 __stdcall FUN_00402af5(void)
 * body: 00402af5-00402b32
 */

undefined4 FUN_00402af5(void)

{
  DAT_0040569c = HeapAlloc(DAT_004058c8,0,0x140);
  if (DAT_0040569c == (LPVOID)0x0) {
    return 0;
  }
  DAT_00405694 = 0;
  DAT_00405698 = 0;
  DAT_00405690 = DAT_0040569c;
  DAT_00405688 = 0x10;
  return 1;
}


