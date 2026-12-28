
/* ==== FUN_00448e07 @ 00448e07 ==== 
 * signature: undefined FUN_00448e07(void)
 * body: 00448e07-00448e5e
 */

int FUN_00448e07(void)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = 3;
  if (3 < DAT_004557e0) {
    do {
      pFVar1 = *(FILE **)(DAT_004547d0 + iVar3 * 4);
      if (pFVar1 != (FILE *)0x0) {
        if ((pFVar1->_flag & 0x83) != 0) {
          iVar2 = FUN_00442027(pFVar1);
          if (iVar2 != -1) {
            iVar4 = iVar4 + 1;
          }
        }
        if (0x13 < iVar3) {
          FUN_00440bf3(*(LPVOID *)(DAT_004547d0 + iVar3 * 4));
          *(undefined4 *)(DAT_004547d0 + iVar3 * 4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_004557e0);
  }
  return iVar4;
}


