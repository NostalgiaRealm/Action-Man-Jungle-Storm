
/* ==== FUN_00448f0c @ 00448f0c ==== 
 * signature: undefined __cdecl FUN_00448f0c(uint * param_1)
 * body: 00448f0c-00448f38
 */

void __cdecl FUN_00448f0c(uint *param_1)

{
  uint uVar1;
  
  uVar1 = param_1[1];
  param_1[1] = uVar1 >> 1 | param_1[2] << 0x1f;
  param_1[2] = param_1[2] >> 1;
  *param_1 = *param_1 >> 1 | uVar1 << 0x1f;
  return;
}


