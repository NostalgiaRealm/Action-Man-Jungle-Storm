
/* ==== FUN_0042e540 @ 0042e540 ==== 
 * signature: undefined __fastcall FUN_0042e540(int param_1)
 * body: 0042e540-0042e5b6
 */

void __fastcall FUN_0042e540(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  if ((int)((uint)(*(char *)(param_1 + 0x3c) != '\0') + *(int *)(param_1 + 0x38) +
           *(int *)(param_1 + 0x34)) < *(int *)(param_1 + 0x4c) + *(int *)(param_1 + 0x48)) {
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
    uVar1 = FUN_004403f3();
    if ((int)uVar1 % 3 == 1) {
      uVar2 = 0xa414;
    }
    else if ((int)uVar1 % 3 == 2) {
      uVar2 = 0xa415;
    }
    else {
      uVar2 = 0xa413;
    }
    FUN_0040f530(&DAT_00452480,uVar2,0x80,0,0,0x1ae,0x244,1,0,0,1);
  }
  return;
}


