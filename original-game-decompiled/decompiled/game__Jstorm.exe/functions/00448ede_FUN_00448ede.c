
/* ==== FUN_00448ede @ 00448ede ==== 
 * signature: undefined __cdecl FUN_00448ede(uint * param_1)
 * body: 00448ede-00448f0b
 */

void __cdecl FUN_00448ede(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *param_1 = uVar1 * 2;
  param_1[1] = uVar2 * 2 | uVar1 >> 0x1f;
  param_1[2] = param_1[2] << 1 | uVar2 >> 0x1f;
  return;
}


