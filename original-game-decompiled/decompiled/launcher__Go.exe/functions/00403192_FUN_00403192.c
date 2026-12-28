
/* ==== FUN_00403192 @ 00403192 ==== 
 * signature: undefined4 * __stdcall FUN_00403192(void)
 * body: 00403192-00403242
 */

undefined4 * FUN_00403192(void)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  if (DAT_00405698 == DAT_00405688) {
    pvVar2 = HeapReAlloc(DAT_004058c8,0,DAT_0040569c,(DAT_00405688 * 5 + 0x50) * 4);
    if (pvVar2 == (LPVOID)0x0) {
      return (undefined4 *)0x0;
    }
    DAT_00405688 = DAT_00405688 + 0x10;
    DAT_0040569c = pvVar2;
  }
  puVar1 = (undefined4 *)((int)DAT_0040569c + DAT_00405698 * 0x14);
  pvVar2 = HeapAlloc(DAT_004058c8,8,0x41c4);
  puVar1[4] = pvVar2;
  if (pvVar2 != (LPVOID)0x0) {
    pvVar2 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
    puVar1[3] = pvVar2;
    if (pvVar2 != (LPVOID)0x0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_00405698 = DAT_00405698 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    HeapFree(DAT_004058c8,0,(LPVOID)puVar1[4]);
  }
  return (undefined4 *)0x0;
}


