
/* ==== FUN_004384e0 @ 004384e0 ==== 
 * signature: undefined1 __fastcall FUN_004384e0(int param_1)
 * body: 004384e0-0043858b
 */

undefined1 __fastcall FUN_004384e0(int param_1)

{
  int iVar1;
  int unaff_ESI;
  int local_4;
  
  if (*(int *)(param_1 + 0x55c) == 0) {
    return 0;
  }
  local_4 = param_1;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x54c) + 0x18))(*(int **)(param_1 + 0x54c),&local_4);
  if (iVar1 == 0) {
    if (unaff_ESI == 1) {
LAB_00438564:
      iVar1 = (**(code **)(**(int **)(param_1 + 0x55c) + 0x18))(*(int **)(param_1 + 0x55c),0,0,0,0);
      if (iVar1 != 0) {
        return 0;
      }
      *(int *)(param_1 + 0x534) = *(int *)(param_1 + 0x534) + 1;
      return 1;
    }
    Sleep(1);
    (**(code **)(**(int **)(param_1 + 0x54c) + 0x1c))(*(int **)(param_1 + 0x54c),1);
    do {
      if (unaff_ESI == 1) {
        FUN_0040eff0(0x452480);
        goto LAB_00438564;
      }
      Sleep(0);
      iVar1 = (**(code **)(**(int **)(param_1 + 0x54c) + 0x18))
                        (*(int **)(param_1 + 0x54c),&stack0xfffffff4);
    } while (iVar1 == 0);
  }
  return 0;
}


