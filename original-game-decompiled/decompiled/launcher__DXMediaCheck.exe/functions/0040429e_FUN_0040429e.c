
/* ==== FUN_0040429e @ 0040429e ==== 
 * signature: undefined4 __cdecl FUN_0040429e(int param_1)
 * body: 0040429e-004043ca
 */

undefined4 __cdecl FUN_0040429e(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  
  iVar2 = param_1;
  if (param_1 == 2) {
    puVar3 = &DAT_0040662c;
    pcVar6 = DAT_0040662c;
  }
  else if (((param_1 == 4) || (param_1 == 8)) || (param_1 == 0xb)) {
    puVar3 = FUN_004043cb(param_1);
    pcVar6 = (code *)puVar3[2];
    puVar3 = puVar3 + 2;
  }
  else if (param_1 == 0xf) {
    puVar3 = &DAT_00406638;
    pcVar6 = DAT_00406638;
  }
  else if (param_1 == 0x15) {
    puVar3 = &DAT_00406630;
    pcVar6 = DAT_00406630;
  }
  else {
    if (param_1 != 0x16) {
      return 0xffffffff;
    }
    puVar3 = &DAT_00406634;
    pcVar6 = DAT_00406634;
  }
  iVar1 = DAT_00406508;
  iVar4 = DAT_004060dc;
  if (pcVar6 == (code *)0x1) {
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((param_1 == 8) || (param_1 == 0xb)) || (iVar5 = param_1, param_1 == 4)) {
    DAT_00406508 = 0;
    iVar5 = iVar1;
    if (param_1 == 8) {
      DAT_004060dc = 0x8c;
      param_1 = iVar4;
      goto LAB_00404362;
    }
LAB_0040438e:
    *puVar3 = 0;
    if (iVar2 != 8) {
      (*pcVar6)(iVar2);
      if ((iVar2 != 0xb) && (iVar2 != 4)) {
        return 0;
      }
      goto LAB_004043b1;
    }
  }
  else {
LAB_00404362:
    if (iVar2 != 8) goto LAB_0040438e;
    if (DAT_004060d0 < DAT_004060d4 + DAT_004060d0) {
      iVar4 = (DAT_004060d4 + DAT_004060d0) - DAT_004060d0;
      puVar3 = (undefined4 *)(DAT_004060d0 * 0xc + 0x406060);
      do {
        *puVar3 = 0;
        puVar3 = puVar3 + 3;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  (*pcVar6)(8,DAT_004060dc);
LAB_004043b1:
  if (iVar2 == 8) {
    DAT_004060dc = param_1;
  }
  DAT_00406508 = iVar5;
  return 0;
}


