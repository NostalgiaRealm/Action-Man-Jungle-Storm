
/* ==== FUN_00440340 @ 00440340 ==== 
 * signature: undefined4 __fastcall FUN_00440340(int param_1)
 * body: 00440340-004403b9
 */

undefined4 __fastcall FUN_00440340(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 1) == '\0') {
    FUN_00401600();
  }
  puVar2 = (undefined4 *)(param_1 + 0x330);
  iVar3 = 99;
  do {
    if ((LPVOID)*puVar2 != (LPVOID)0x0) {
      FUN_004403de((LPVOID)*puVar2);
      *puVar2 = 0;
    }
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar2 = (undefined4 *)(param_1 + 0xc);
  iVar3 = 100;
  do {
    uVar1 = 0;
    if ((FILE *)*puVar2 != (FILE *)0x0) {
      uVar1 = FUN_00442027((FILE *)*puVar2);
      *puVar2 = 0;
    }
    puVar2[100] = 0;
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined1 *)(param_1 + 1) = 0;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


