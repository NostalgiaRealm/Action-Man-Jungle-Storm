
/* ==== FUN_0043b640 @ 0043b640 ==== 
 * signature: undefined __fastcall FUN_0043b640(int param_1)
 * body: 0043b640-0043b685
 */

void __fastcall FUN_0043b640(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0x4f68);
  *(undefined4 *)(param_1 + 0x4f54) = 0;
  *(undefined4 *)(param_1 + 0x4f58) = 0;
  *(undefined4 *)(param_1 + 0x4f5c) = 0;
  *(undefined4 *)(param_1 + 0x4f60) = 0;
  iVar2 = 100;
  do {
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[299] = 0;
    puVar1[300] = 0;
    puVar1[0x12d] = 0;
    puVar1 = puVar1 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


