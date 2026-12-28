
/* ==== FUN_00439770 @ 00439770 ==== 
 * signature: undefined __fastcall FUN_00439770(int param_1)
 * body: 00439770-004397f7
 */

void __fastcall FUN_00439770(int param_1)

{
  undefined4 *puVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar1 = FUN_0040ea80(&DAT_00452268,0x280,0x1e0);
    *(undefined4 **)(param_1 + 0x1c) = puVar1;
  }
  FUN_0040eaf0(*(int **)(param_1 + 0x1c),0);
  if (*(int *)(param_1 + 0x14) == 0) {
    puVar1 = FUN_0040ea80(&DAT_00452268,0x80,0x80);
    *(undefined4 **)(param_1 + 0x14) = puVar1;
  }
  FUN_0040eaf0(*(int **)(param_1 + 0x14),0);
  if (*(int *)(param_1 + 0xa4) == 0) {
    puVar1 = FUN_0040ea80(&DAT_00452268,DAT_004522ac,DAT_004522b0);
    *(undefined4 **)(param_1 + 0xa4) = puVar1;
  }
  return;
}


