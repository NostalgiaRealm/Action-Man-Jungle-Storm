
/* ==== FUN_00439320 @ 00439320 ==== 
 * signature: undefined4 __stdcall FUN_00439320(int * param_1, int param_2, int * param_3, int param_4)
 * body: 00439320-0043942f
 */

undefined4 FUN_00439320(int *param_1,int param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  int local_14 [5];
  
  uVar1 = 0;
  piVar5 = (int *)*param_1;
  if (piVar5 == (int *)0x0) {
    return 0xffffffff;
  }
  if (param_4 == 0x10) {
    if (&stack0x00000000 != (undefined1 *)0x14) {
      local_14[0] = *piVar5;
      local_14[1] = piVar5[1];
    }
    *param_1 = (int)(piVar5 + 2);
    iVar4 = 8;
    bVar6 = local_14[0] == *param_3;
    if (!bVar6) {
      do {
        if (param_2 <= iVar4) break;
        if ((*param_1 == 0) || (local_14[1] < 1)) {
          iVar2 = 0;
        }
        else {
          *param_1 = *param_1 + local_14[1];
          iVar2 = local_14[1];
        }
        piVar5 = (int *)*param_1;
        if (piVar5 == (int *)0x0) {
          iVar3 = 0;
        }
        else {
          if (&stack0x00000000 != (undefined1 *)0x14) {
            local_14[0] = *piVar5;
            local_14[1] = piVar5[1];
          }
          *param_1 = (int)(piVar5 + 2);
          iVar3 = 8;
        }
        iVar4 = iVar4 + iVar2 + iVar3;
      } while (local_14[0] != *param_3);
      bVar6 = local_14[0] == *param_3;
    }
    if (bVar6) {
      piVar5 = local_14;
      for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
        *param_3 = *piVar5;
        piVar5 = piVar5 + 1;
        param_3 = param_3 + 1;
      }
      return 0;
    }
    uVar1 = 0x109;
  }
  else if ((param_4 != 0x20) && (param_4 != 0x40)) {
    if (param_3 != (int *)0x0) {
      *param_3 = *piVar5;
      param_3[1] = piVar5[1];
      param_3[2] = piVar5[2];
    }
    *param_1 = *param_1 + 0xc;
    return uVar1;
  }
  return uVar1;
}


