
/* ==== FUN_004107c0 @ 004107c0 ==== 
 * signature: undefined __fastcall FUN_004107c0(LARGE_INTEGER * param_1)
 * body: 004107c0-00410904
 */

void __fastcall FUN_004107c0(LARGE_INTEGER *param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  
  if (param_1[7].s.LowPart == 0) {
    FUN_00411780(param_1,'\x01');
    return;
  }
  FUN_00410910(param_1);
  if (DAT_00452241 == '\0') {
LAB_004107f8:
    iVar4 = *(int *)((int)param_1 + 0x94);
    if (DAT_00452241 != '\0') {
      iVar4 = iVar4 / 2;
    }
    iVar1 = *(int *)(param_1[7].s.LowPart + 0x18);
    if ((iVar1 != 0) && (iVar1 < iVar4)) {
      *(undefined1 *)((int)param_1 + 0x34) = 1;
    }
    (**(code **)(**(int **)(param_1 + 5) + 8))();
  }
  else {
    uVar3 = *(uint *)((int)param_1 + 0x94) & 0x80000001;
    bVar6 = uVar3 == 0;
    if ((int)uVar3 < 0) {
      bVar6 = (uVar3 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (!bVar6) goto LAB_004107f8;
  }
  (**(code **)(**(int **)(DAT_00451d10 + 0x1c0) + 0xc))();
  FUN_00410c00((int)param_1);
  FUN_00416d70((void *)param_1[7].s.LowPart);
  FUN_00439870(*(int *)(DAT_00451d10 + 0x120));
  FUN_00411b90(*(void **)(DAT_00451d10 + 0x1c0),*(int **)(*(int *)(DAT_00451d10 + 0x120) + 0x1c));
  FUN_00411c50(*(void **)(DAT_00451d10 + 0x1c0),*(int **)(*(int *)(DAT_00451d10 + 0x120) + 0x1c),
               '\0');
  FUN_0043a6b0(*(int *)(DAT_00451d10 + 0x120));
  FUN_00439800(*(int *)(DAT_00451d10 + 0x120));
  if (DAT_00452241 != '\0') {
    uVar3 = *(uint *)((int)param_1 + 0x94) & 0x80000001;
    bVar6 = uVar3 == 0;
    if ((int)uVar3 < 0) {
      bVar6 = (uVar3 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (bVar6) goto LAB_004108e1;
  }
  cVar2 = FUN_00401640();
  if ((cVar2 != '\0') || (*(char *)((int)param_1 + 0x34) != '\0')) {
    FUN_00411780(param_1,'\0');
  }
LAB_004108e1:
  piVar5 = (int *)((int)param_1 + 0x3c);
  iVar4 = 0x14;
  do {
    if ((undefined4 *)*piVar5 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar5)(1);
      *piVar5 = 0;
    }
    piVar5 = piVar5 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}


