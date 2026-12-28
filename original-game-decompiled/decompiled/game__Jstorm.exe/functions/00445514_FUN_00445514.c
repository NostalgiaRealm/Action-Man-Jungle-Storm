
/* ==== FUN_00445514 @ 00445514 ==== 
 * signature: undefined4 __cdecl FUN_00445514(int param_1)
 * body: 00445514-00445640
 */

undefined4 __cdecl FUN_00445514(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  
  iVar2 = param_1;
  if (param_1 == 2) {
    puVar3 = &DAT_00454648;
    pcVar6 = DAT_00454648;
  }
  else if (((param_1 == 4) || (param_1 == 8)) || (param_1 == 0xb)) {
    puVar3 = FUN_00445641(param_1);
    pcVar6 = (code *)puVar3[2];
    puVar3 = puVar3 + 2;
  }
  else if (param_1 == 0xf) {
    puVar3 = &DAT_00454654;
    pcVar6 = DAT_00454654;
  }
  else if (param_1 == 0x15) {
    puVar3 = &DAT_0045464c;
    pcVar6 = DAT_0045464c;
  }
  else {
    if (param_1 != 0x16) {
      return 0xffffffff;
    }
    puVar3 = &DAT_00454650;
    pcVar6 = DAT_00454650;
  }
  iVar1 = DAT_0045466c;
  iVar4 = DAT_00451794;
  if (pcVar6 == (code *)0x1) {
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((param_1 == 8) || (param_1 == 0xb)) || (iVar5 = param_1, param_1 == 4)) {
    DAT_0045466c = 0;
    iVar5 = iVar1;
    if (param_1 == 8) {
      DAT_00451794 = 0x8c;
      param_1 = iVar4;
      goto LAB_004455d8;
    }
LAB_00445604:
    *puVar3 = 0;
    if (iVar2 != 8) {
      (*pcVar6)(iVar2);
      if ((iVar2 != 0xb) && (iVar2 != 4)) {
        return 0;
      }
      goto LAB_00445627;
    }
  }
  else {
LAB_004455d8:
    if (iVar2 != 8) goto LAB_00445604;
    if (DAT_00451788 < DAT_0045178c + DAT_00451788) {
      iVar4 = (DAT_0045178c + DAT_00451788) - DAT_00451788;
      puVar3 = (undefined4 *)(DAT_00451788 * 0xc + 0x451718);
      do {
        *puVar3 = 0;
        puVar3 = puVar3 + 3;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  (*pcVar6)(8,DAT_00451794);
LAB_00445627:
  if (iVar2 == 8) {
    DAT_00451794 = param_1;
  }
  DAT_0045466c = iVar5;
  return 0;
}


