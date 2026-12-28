
/* ==== FUN_004041b0 @ 004041b0 ==== 
 * signature: undefined __fastcall FUN_004041b0(int param_1)
 * body: 004041b0-004041e0
 */

void __fastcall FUN_004041b0(int param_1)

{
  LPVOID pvVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(param_1 + 0x28);
  iVar2 = 0x3c;
  do {
    pvVar1 = (LPVOID)*puVar3;
    if (pvVar1 != (LPVOID)0x0) {
      FUN_00401600();
      FUN_004403de(pvVar1);
      *puVar3 = 0;
    }
    puVar3 = puVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


