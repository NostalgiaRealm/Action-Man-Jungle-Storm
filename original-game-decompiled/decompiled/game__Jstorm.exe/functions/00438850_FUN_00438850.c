
/* ==== FUN_00438850 @ 00438850 ==== 
 * signature: undefined __fastcall FUN_00438850(int param_1)
 * body: 00438850-0043890c
 */

void __fastcall FUN_00438850(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    if ((*(byte *)(param_1 + 0x41) & 4) == 4) {
      (**(code **)(*piVar1 + 0x48))(piVar1);
      (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),0);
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
          if (iVar3 < 1) {
            if (iVar3 < -10000) {
              iVar3 = -10000;
            }
          }
          else {
            iVar3 = 0;
          }
          *piVar1 = iVar3;
          (**(code **)(*piVar2 + 0x3c))(piVar2,iVar3);
        }
        *(byte *)(param_1 + 0x41) = *(byte *)(param_1 + 0x41) & 0xef;
      }
      piVar1 = *(int **)(param_1 + 0x20);
      *(byte *)(param_1 + 0x41) = *(byte *)(param_1 + 0x41) & 0xf3;
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x24) = 0;
        (**(code **)(*piVar1 + 0x3c))(piVar1,0);
      }
      *(byte *)(param_1 + 0x41) = *(byte *)(param_1 + 0x41) & 0xfe;
    }
    (**(code **)(**(int **)(param_1 + 0x20) + 8))(*(int **)(param_1 + 0x20));
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}


