
/* ==== FUN_00416d70 @ 00416d70 ==== 
 * signature: undefined __fastcall FUN_00416d70(void * param_1)
 * body: 00416d70-00416dbb
 */

void __fastcall FUN_00416d70(void *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  FUN_00416ef0((int)param_1);
  piVar3 = (int *)((int)param_1 + 0x9c);
  iVar2 = 0x20;
  do {
    iVar1 = *piVar3;
    if ((iVar1 != 0) && ((DAT_004500a0 < 2 || ((*(byte *)(iVar1 + 0x38) & 0x10) != 0x10)))) {
      FUN_00421c90(iVar1);
    }
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (*(void **)((int)param_1 + 0x238) != (void *)0x0) {
    FUN_00437980(*(void **)((int)param_1 + 0x238),param_1);
  }
  return;
}


