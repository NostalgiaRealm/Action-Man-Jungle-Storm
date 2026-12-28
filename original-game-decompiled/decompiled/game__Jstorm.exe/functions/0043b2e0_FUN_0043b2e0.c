
/* ==== FUN_0043b2e0 @ 0043b2e0 ==== 
 * signature: undefined __fastcall FUN_0043b2e0(int param_1)
 * body: 0043b2e0-0043b311
 */

void __fastcall FUN_0043b2e0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0x58c8) = 0;
  puVar1 = (undefined4 *)(param_1 + 0x6b8c);
  puVar2 = (undefined4 *)(param_1 + 0x58d0);
  iVar3 = 400;
  do {
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar1[-400] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}


