
/* ==== FUN_0044991d @ 0044991d ==== 
 * signature: uint * __cdecl FUN_0044991d(uint * param_1)
 * body: 0044991d-00449947
 */

uint * __cdecl FUN_0044991d(uint *param_1)

{
  size_t sVar1;
  uint *puVar2;
  
  if (param_1 != (uint *)0x0) {
    sVar1 = _strlen((char *)param_1);
    puVar2 = _malloc(sVar1 + 1);
    if (puVar2 != (uint *)0x0) {
      puVar2 = FUN_004444d0(puVar2,param_1);
      return puVar2;
    }
  }
  return (uint *)0x0;
}


