
/* ==== FUN_00432630 @ 00432630 ==== 
 * signature: undefined __fastcall FUN_00432630(int param_1)
 * body: 00432630-0043269f
 */

void __fastcall FUN_00432630(int param_1)

{
  uint uVar1;
  
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 4) != 0)) {
    uVar1 = 0;
    if (*(int *)(param_1 + 8) != 0) {
      do {
        FUN_00440bf3((LPVOID)**(undefined4 **)(*(int *)(param_1 + 4) + uVar1 * 4));
        FUN_00440bf3(*(LPVOID *)(*(int *)(*(int *)(param_1 + 4) + uVar1 * 4) + 4));
        FUN_004403de(*(LPVOID *)(*(int *)(param_1 + 4) + uVar1 * 4));
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)(param_1 + 8));
    }
    FUN_00440bf3(*(LPVOID *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


