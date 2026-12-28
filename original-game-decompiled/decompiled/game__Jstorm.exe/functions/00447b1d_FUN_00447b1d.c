
/* ==== FUN_00447b1d @ 00447b1d ==== 
 * signature: undefined __stdcall FUN_00447b1d(void)
 * body: 00447b1d-00447bc1
 */

void FUN_00447b1d(void)

{
  int iVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar1 = 0x14;
  if (DAT_004557e0 == 0) {
    iVar1 = 0x200;
  }
  else if (0x13 < DAT_004557e0) goto LAB_00447b3c;
  DAT_004557e0 = iVar1;
LAB_00447b3c:
  DAT_004547d0 = FUN_00448d8a(DAT_004557e0,4);
  if (DAT_004547d0 == (int *)0x0) {
    DAT_004557e0 = 0x14;
    DAT_004547d0 = FUN_00448d8a(0x14,4);
    if (DAT_004547d0 == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar1 = 0;
  ppuVar2 = &PTR_DAT_00451798;
  do {
    *(undefined ***)(iVar1 + (int)DAT_004547d0) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar1 = iVar1 + 4;
  } while ((int)ppuVar2 < 0x451a18);
  uVar4 = 0;
  puVar3 = &DAT_004517a8;
  do {
    iVar1 = *(int *)((&DAT_00455800)[(int)uVar4 >> 5] + (uVar4 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar3 = 0xffffffff;
    }
    puVar3 = puVar3 + 8;
    uVar4 = uVar4 + 1;
  } while ((int)puVar3 < 0x451808);
  return;
}


