
/* ==== FUN_00405e90 @ 00405e90 ==== 
 * signature: undefined __fastcall FUN_00405e90(int param_1)
 * body: 00405e90-00405eb4
 */

void __fastcall FUN_00405e90(int param_1)

{
  if (*(int **)(param_1 + 0x134) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x134) + 0xc))();
  }
  if (*(void **)(param_1 + 0x120) != (void *)0x0) {
    FUN_0043a390(*(void **)(param_1 + 0x120),'\0');
  }
  return;
}


