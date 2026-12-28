
/* ==== FUN_00439800 @ 00439800 ==== 
 * signature: undefined4 * __fastcall FUN_00439800(int param_1)
 * body: 00439800-00439864
 */

undefined4 * __fastcall FUN_00439800(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    return (undefined4 *)0x0;
  }
  if (*(char *)(param_1 + 0x9c) != '\0') {
    return (undefined4 *)(param_1 + 0x20);
  }
  puVar1 = (undefined4 *)(param_1 + 0x20);
  puVar3 = puVar1;
  for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *puVar1 = 0x7c;
  do {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x1c) + 100))
                      (*(int **)(param_1 + 0x1c),0,puVar1,0x800,0);
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x9c) = 1;
      return puVar1;
    }
  } while (iVar2 == -0x7789fde4);
  return (undefined4 *)0x0;
}


