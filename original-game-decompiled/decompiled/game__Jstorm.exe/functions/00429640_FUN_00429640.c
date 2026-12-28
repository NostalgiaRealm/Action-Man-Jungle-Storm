
/* ==== FUN_00429640 @ 00429640 ==== 
 * signature: undefined __fastcall FUN_00429640(undefined4 * param_1)
 * body: 00429640-00429690
 */

void __fastcall FUN_00429640(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0044bc78;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x2c] = 0;
  *(undefined2 *)((int)param_1 + 0x3e) = 0;
  param_1[0x31] = 0;
  *(undefined1 *)(param_1 + 0x33) = 0;
  *(undefined1 *)((int)param_1 + 0x3d) = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1b] = 0;
  puVar1 = param_1 + 0x20;
  iVar2 = 4;
  do {
    puVar1[-4] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_004087e0(param_1);
  return;
}


