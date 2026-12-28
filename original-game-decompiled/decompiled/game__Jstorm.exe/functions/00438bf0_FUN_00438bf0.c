
/* ==== FUN_00438bf0 @ 00438bf0 ==== 
 * signature: undefined __fastcall FUN_00438bf0(int param_1)
 * body: 00438bf0-00438c23
 */

void __fastcall FUN_00438bf0(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x41);
  *(byte *)(param_1 + 0x41) = bVar1 | 8;
  if ((bVar1 & 1) == 1) {
    *(byte *)(param_1 + 0x41) = bVar1 & 0xfe | 8;
    (**(code **)(**(int **)(param_1 + 0x20) + 0x48))(*(int **)(param_1 + 0x20));
    (**(code **)(**(int **)(param_1 + 0x20) + 0x30))(*(int **)(param_1 + 0x20),0,0,0);
  }
  return;
}


