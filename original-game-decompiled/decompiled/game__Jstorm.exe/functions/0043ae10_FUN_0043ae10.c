
/* ==== FUN_0043ae10 @ 0043ae10 ==== 
 * signature: undefined __fastcall FUN_0043ae10(int param_1)
 * body: 0043ae10-0043ae51
 */

void __fastcall FUN_0043ae10(int param_1)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_1 + 0x4f44) = 0;
  puVar1 = (undefined1 *)(param_1 + 0x4cec);
  puVar2 = (undefined4 *)(param_1 + 0x4264);
  do {
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar1[-300] = 0;
    *puVar1 = 0;
    puVar1[300] = 0;
    puVar2 = puVar2 + 2;
    puVar1 = puVar1 + 1;
  } while ((int)(puVar1 + (-0x4cec - param_1)) < 300);
  return;
}


