
/* ==== FUN_00438a40 @ 00438a40 ==== 
 * signature: undefined4 __fastcall FUN_00438a40(int param_1)
 * body: 00438a40-00438a5b
 */

undefined4 __fastcall FUN_00438a40(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0x24);
  piVar2 = *(int **)(param_1 + 0x20);
  *puVar1 = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x18))(piVar2,puVar1);
  }
  return *puVar1;
}


