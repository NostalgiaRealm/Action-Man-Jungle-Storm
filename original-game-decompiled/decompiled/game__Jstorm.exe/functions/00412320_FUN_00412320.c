
/* ==== FUN_00412320 @ 00412320 ==== 
 * signature: undefined4 __fastcall FUN_00412320(undefined4 * param_1)
 * body: 00412320-00412342
 */

undefined4 __fastcall FUN_00412320(undefined4 *param_1)

{
  BOOL BVar1;
  
  ClientToScreen((HWND)*param_1,(LPPOINT)(param_1 + 10));
  BVar1 = SetCursorPos(((LPPOINT)(param_1 + 10))->x,param_1[0xb]);
  return CONCAT31((int3)((uint)BVar1 >> 8),1);
}


