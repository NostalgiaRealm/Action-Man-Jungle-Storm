
/* ==== FUN_00438ad0 @ 00438ad0 ==== 
 * signature: undefined __fastcall FUN_00438ad0(int param_1)
 * body: 00438ad0-00438b3e
 */

void __fastcall FUN_00438ad0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if ((*(byte *)(param_1 + 0x41) & 0x10) == 0x10) {
    piVar2 = *(int **)(param_1 + 0x20);
    piVar1 = (int *)(param_1 + 0x24);
    *piVar1 = 0;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x18))(piVar2,piVar1);
    }
    iVar3 = *piVar1 + DAT_004500a8;
    piVar2 = *(int **)(param_1 + 0x20);
    if (piVar2 != (int *)0x0) {
      if (0 < iVar3) {
        *piVar1 = 0;
        (**(code **)(*piVar2 + 0x3c))(piVar2,0);
        *(byte *)(param_1 + 0x41) = *(byte *)(param_1 + 0x41) & 0xef;
        return;
      }
      if (iVar3 < -10000) {
        iVar3 = -10000;
      }
      *piVar1 = iVar3;
      (**(code **)(*piVar2 + 0x3c))(piVar2,iVar3);
    }
    *(byte *)(param_1 + 0x41) = *(byte *)(param_1 + 0x41) & 0xef;
  }
  return;
}


