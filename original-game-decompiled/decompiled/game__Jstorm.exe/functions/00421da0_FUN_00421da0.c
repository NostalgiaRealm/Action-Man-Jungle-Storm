
/* ==== FUN_00421da0 @ 00421da0 ==== 
 * signature: undefined __fastcall FUN_00421da0(int param_1)
 * body: 00421da0-00421df9
 */

void __fastcall FUN_00421da0(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  do {
    bVar1 = false;
    iVar2 = *(int *)(param_1 + 0x1c);
    if (*(int *)(param_1 + 0x1c) == 0) {
      return;
    }
    do {
      iVar3 = *(int *)(iVar2 + 4);
      if ((iVar3 != 0) && (*(byte *)(iVar3 + 0x3e) < *(byte *)(iVar2 + 0x3e))) {
        bVar1 = true;
        if (*(int *)(iVar2 + 8) == 0) {
          *(int *)(param_1 + 0x1c) = iVar3;
        }
        else {
          *(int *)(*(int *)(iVar2 + 8) + 4) = iVar3;
        }
        *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar3 + 4);
        *(int *)(iVar3 + 4) = iVar2;
        *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar2 + 8);
        *(int *)(iVar2 + 8) = iVar3;
        iVar3 = iVar2;
        if (*(int *)(iVar2 + 4) != 0) {
          *(int *)(*(int *)(iVar2 + 4) + 8) = iVar2;
        }
      }
      iVar2 = iVar3;
    } while (iVar3 != 0);
  } while (bVar1);
  return;
}


