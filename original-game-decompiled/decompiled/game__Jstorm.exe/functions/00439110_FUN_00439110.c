
/* ==== FUN_00439110 @ 00439110 ==== 
 * signature: bool __fastcall FUN_00439110(int param_1)
 * body: 00439110-004391b4
 */

bool __fastcall FUN_00439110(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (((*(byte *)(param_1 + 0x41) & 4) == 4) &&
     (piVar1 = *(int **)(param_1 + 0x20), piVar1 != (int *)0x0)) {
    iVar3 = (**(code **)(*piVar1 + 0x40))(piVar1,*(undefined4 *)(param_1 + 0x28));
  }
  if ((*(byte *)(param_1 + 0x41) & 8) != 8) {
    iVar2 = *(int *)(param_1 + 0x2c);
    if ((*(byte *)(param_1 + 0x41) & 0x10) == 0x10) {
      iVar2 = iVar2 - DAT_004500a8;
      piVar1 = *(int **)(param_1 + 0x20);
      if (piVar1 == (int *)0x0) goto LAB_004391ad;
      if (0 < iVar2) {
        *(undefined4 *)(param_1 + 0x24) = 0;
        (**(code **)(*piVar1 + 0x3c))(piVar1,0);
        return iVar3 == 0;
      }
    }
    else {
      piVar1 = *(int **)(param_1 + 0x20);
      if (piVar1 == (int *)0x0) goto LAB_004391ad;
      if (0 < iVar2) {
        *(undefined4 *)(param_1 + 0x24) = 0;
        (**(code **)(*piVar1 + 0x3c))(piVar1,0);
        return iVar3 == 0;
      }
    }
    if (iVar2 < -10000) {
      iVar2 = -10000;
    }
    *(int *)(param_1 + 0x24) = iVar2;
    (**(code **)(*piVar1 + 0x3c))(piVar1,iVar2);
  }
LAB_004391ad:
  return iVar3 == 0;
}


