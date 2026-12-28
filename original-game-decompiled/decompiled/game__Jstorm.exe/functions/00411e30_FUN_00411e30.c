
/* ==== FUN_00411e30 @ 00411e30 ==== 
 * signature: undefined __fastcall FUN_00411e30(int param_1)
 * body: 00411e30-00411e58
 */

void __fastcall FUN_00411e30(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  
  uVar1 = GetAsyncKeyState(0xd);
  uVar2 = GetAsyncKeyState(0x20);
  if ((((uVar1 | uVar2) & 0x8000) != 0) && (((uVar1 | uVar2) & 1) != 0)) {
    *(undefined1 *)(param_1 + 0x60) = 1;
  }
  return;
}


