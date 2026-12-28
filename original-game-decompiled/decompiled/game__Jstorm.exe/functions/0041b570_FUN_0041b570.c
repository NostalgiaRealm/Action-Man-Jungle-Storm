
/* ==== FUN_0041b570 @ 0041b570 ==== 
 * signature: undefined __fastcall FUN_0041b570(int param_1)
 * body: 0041b570-0041b5aa
 */

void __fastcall FUN_0041b570(int param_1)

{
  int *piVar1;
  
  *(undefined4 *)(param_1 + 0x40) = 0;
  FUN_00408ec0(0);
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)(param_1 + 0x16c) = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  FUN_0041b430(param_1);
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}


