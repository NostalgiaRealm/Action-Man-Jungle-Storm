
/* ==== FUN_0040e390 @ 0040e390 ==== 
 * signature: undefined __stdcall FUN_0040e390(int * param_1, int param_2)
 * body: 0040e390-0040e46d
 */

void FUN_0040e390(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iStack_88;
  int local_7c [4];
  int iStack_6c;
  ushort *puStack_58;
  
  piVar3 = local_7c;
  for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  local_7c[0] = 0x7c;
  do {
    iVar2 = (**(code **)(*param_1 + 100))(param_1,0,local_7c,0x800,0);
    if (iVar2 == 0) {
      if (local_7c[2] != 0) {
        iStack_88 = local_7c[2];
        iVar2 = local_7c[3];
        do {
          for (; iVar1 = param_2, iVar2 != 0; iVar2 = iVar2 + -1) {
            for (; iVar1 != 0; iVar1 = iVar1 + -1) {
              *puStack_58 = (DAT_00452474 & *puStack_58) >> 1;
            }
            puStack_58 = puStack_58 + 1;
          }
          puStack_58 = puStack_58 + (iStack_6c / 2 - local_7c[3]);
          iStack_88 = iStack_88 + -1;
          iVar2 = local_7c[3];
        } while (iStack_88 != 0);
      }
      (**(code **)(*param_1 + 0x80))(param_1,0);
      return;
    }
  } while (iVar2 == -0x7789fde4);
  return;
}


