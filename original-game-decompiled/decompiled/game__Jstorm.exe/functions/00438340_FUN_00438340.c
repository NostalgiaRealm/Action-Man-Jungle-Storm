
/* ==== FUN_00438340 @ 00438340 ==== 
 * signature: undefined __fastcall FUN_00438340(int param_1)
 * body: 00438340-004383fc
 */

void __fastcall FUN_00438340(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x540);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x24))(piVar1);
  }
  piVar1 = *(int **)(param_1 + 0x548);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x4c))(piVar1,0);
    (**(code **)(**(int **)(param_1 + 0x548) + 0x74))(*(int **)(param_1 + 0x548),0);
    piVar1 = *(int **)(param_1 + 0x548);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    *(undefined4 *)(param_1 + 0x548) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x538);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = *(int **)(param_1 + 0x53c);
  *(undefined4 *)(param_1 + 0x538) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = *(int **)(param_1 + 0x540);
  *(undefined4 *)(param_1 + 0x53c) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = *(int **)(param_1 + 0x544);
  *(undefined4 *)(param_1 + 0x540) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(param_1 + 0x538) = 0;
  *(undefined4 *)(param_1 + 0x53c) = 0;
  *(undefined4 *)(param_1 + 0x540) = 0;
  *(undefined4 *)(param_1 + 0x544) = 0;
  *(undefined4 *)(param_1 + 0x548) = 0;
  return;
}


