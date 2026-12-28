
/* ==== FUN_00407820 @ 00407820 ==== 
 * signature: undefined __fastcall FUN_00407820(int * param_1)
 * body: 00407820-004078f0
 */

void __fastcall FUN_00407820(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_1[0x2c7] != 0) {
    iVar2 = param_1[1];
    if (iVar2 <= param_1[0x2c8]) {
      param_1[0x2c8] = 0;
    }
    iVar6 = param_1[0x2c8];
    iVar1 = iVar6 + 10;
    if (iVar6 < iVar2) {
      iVar5 = iVar6 * 0x14;
      while (iVar6 < iVar1) {
        if ((((*(int *)(*param_1 + iVar5 + 0x10) == 0) &&
             (iVar3 = *(int *)(*param_1 + iVar5 + 4), iVar3 != 0)) && (*(int *)(iVar3 + 0x5b0) != 0)
            ) && (*(int *)(iVar3 + 0x5b0) + param_1[0x2c7] <
                  *(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94))) {
          piVar4 = *(int **)(iVar3 + 0x51c);
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 8))(piVar4);
            *(undefined4 *)(iVar3 + 0x51c) = 0;
          }
          *(undefined1 *)(iVar3 + 0x59c) = 0;
          *(undefined4 *)(iVar3 + 0x5b0) = 0;
          param_1[0x2c8] = iVar6 + 1;
          return;
        }
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 0x14;
        if (iVar2 <= iVar6) {
          return;
        }
      }
    }
  }
  return;
}


