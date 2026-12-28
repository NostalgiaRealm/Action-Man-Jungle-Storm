
/* ==== FUN_004197e0 @ 004197e0 ==== 
 * signature: int __stdcall FUN_004197e0(int param_1)
 * body: 004197e0-00419804
 */

int FUN_004197e0(int param_1)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)(param_1 + -5) >> 8);
  switch(param_1) {
  case 5:
  case 10:
  case 0xf:
  case 0x15:
    return CONCAT31(uVar1,1);
  default:
    return (uint)uVar1 << 8;
  }
}


