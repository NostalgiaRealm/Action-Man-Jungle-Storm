
/* ==== FUN_00441544 @ 00441544 ==== 
 * signature: undefined __cdecl FUN_00441544(int param_1)
 * body: 00441544-004415b0
 */

void __cdecl FUN_00441544(int param_1)

{
  SIZE_T SVar1;
  int *piVar2;
  
  SVar1 = FUN_00442574(DAT_00455b54);
  if (SVar1 < (uint)((int)DAT_00455b50 + (4 - (int)DAT_00455b54))) {
    SVar1 = FUN_00442574(DAT_00455b54);
    piVar2 = FUN_00442454(DAT_00455b54,(uint *)(SVar1 + 0x10));
    if (piVar2 == (int *)0x0) {
      return;
    }
    DAT_00455b50 = piVar2 + ((int)DAT_00455b50 - (int)DAT_00455b54 >> 2);
    DAT_00455b54 = piVar2;
  }
  *DAT_00455b50 = param_1;
  DAT_00455b50 = DAT_00455b50 + 1;
  return;
}


