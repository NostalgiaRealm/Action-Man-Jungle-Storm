
/* ==== FUN_0042ac20 @ 0042ac20 ==== 
 * signature: undefined4 * __fastcall FUN_0042ac20(undefined4 * param_1)
 * body: 0042ac20-0042ac5a
 */

undefined4 * __fastcall FUN_0042ac20(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined2 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0044bd1c;
  *(undefined1 *)((int)param_1 + 0x36) = 0;
  *(undefined1 *)((int)param_1 + 0x35) = 0;
  *(undefined1 *)((int)param_1 + 0x37) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  puVar2 = param_1 + 3;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)(param_1 + 0xb) = 0;
  param_1[0xc] = 2;
  return param_1;
}


