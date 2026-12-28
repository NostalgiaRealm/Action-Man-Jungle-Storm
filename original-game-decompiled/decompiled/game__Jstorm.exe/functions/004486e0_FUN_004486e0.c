
/* ==== FUN_004486e0 @ 004486e0 ==== 
 * signature: longlong __fastcall FUN_004486e0(byte param_1, int param_2)
 * body: 004486e0-004486fe
 */

longlong __fastcall FUN_004486e0(byte param_1,int param_2)

{
  uint in_EAX;
  
  if (0x3f < param_1) {
    return 0;
  }
  if (param_1 < 0x20) {
    return CONCAT44(param_2 << (param_1 & 0x1f) | in_EAX >> 0x20 - (param_1 & 0x1f),
                    in_EAX << (param_1 & 0x1f));
  }
  return (ulonglong)(in_EAX << (param_1 & 0x1f)) << 0x20;
}


