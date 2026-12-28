
/* ==== FUN_0041c4e2 @ 0041c4e2 ==== 
 * signature: undefined __fastcall FUN_0041c4e2(uint * param_1)
 * body: 0041c4e2-0041c4e3
 */

void __fastcall FUN_0041c4e2(uint *param_1)

{
  *(char *)param_1 = (char)*param_1;
  *(byte *)param_1 = (char)*param_1 << 6 | (byte)*param_1 >> 2;
  *(byte *)param_1 = (char)*param_1 << 4 | (byte)*param_1 >> 4;
  *param_1 = *param_1 << 0x1a | *param_1 >> 6;
  *param_1 = *param_1 << 0x10 | *param_1 >> 0x10;
  return;
}


