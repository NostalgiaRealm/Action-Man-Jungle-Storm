
/* ==== FUN_00439e70 @ 00439e70 ==== 
 * signature: undefined __fastcall FUN_00439e70(int param_1)
 * body: 00439e70-00439ebc
 */

void __fastcall FUN_00439e70(int param_1)

{
  if (*(char *)(param_1 + 0xb8) != '\0') {
    FUN_00438590(*(int *)(param_1 + 0xa0));
    *(undefined1 *)(param_1 + 0xb8) = 0;
    *(undefined1 *)(param_1 + 0x19) = 0;
    (**(code **)(*DAT_00451d10 + 100))(DAT_00451d10[0x51],0);
  }
  FUN_0040f0d0(&DAT_00452480);
  FUN_0040eff0(0x452480);
  return;
}


