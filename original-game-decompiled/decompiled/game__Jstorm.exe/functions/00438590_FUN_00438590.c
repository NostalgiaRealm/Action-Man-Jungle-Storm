
/* ==== FUN_00438590 @ 00438590 ==== 
 * signature: undefined __fastcall FUN_00438590(int param_1)
 * body: 00438590-00438617
 */

void __fastcall FUN_00438590(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x54c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x1c))(piVar1,0);
  }
  piVar1 = *(int **)(param_1 + 0x55c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x55c) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x558);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x558) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x554);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x554) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x54c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x54c) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x550);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x550) = 0;
  }
  return;
}


