
/* ==== FUN_00447bc2 @ 00447bc2 ==== 
 * signature: int __stdcall FUN_00447bc2(void)
 * body: 00447bc2-00447bd5
 */

int FUN_00447bc2(void)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_00445fba();
  if (DAT_004545e4 != '\0') {
    iVar4 = 0;
    iVar2 = 3;
    if (3 < DAT_004557e0) {
      do {
        pFVar1 = *(FILE **)(DAT_004547d0 + iVar2 * 4);
        if (pFVar1 != (FILE *)0x0) {
          if ((pFVar1->_flag & 0x83) != 0) {
            iVar3 = FUN_00442027(pFVar1);
            if (iVar3 != -1) {
              iVar4 = iVar4 + 1;
            }
          }
          if (0x13 < iVar2) {
            FUN_00440bf3(*(LPVOID *)(DAT_004547d0 + iVar2 * 4));
            *(undefined4 *)(DAT_004547d0 + iVar2 * 4) = 0;
          }
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < DAT_004557e0);
    }
    return iVar4;
  }
  return iVar2;
}


