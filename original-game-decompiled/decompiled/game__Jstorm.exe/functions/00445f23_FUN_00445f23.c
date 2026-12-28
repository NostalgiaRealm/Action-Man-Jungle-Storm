
/* ==== FUN_00445f23 @ 00445f23 ==== 
 * signature: int __cdecl FUN_00445f23(int * param_1)
 * body: 00445f23-00445f5d
 */

int __cdecl FUN_00445f23(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = flsall(0);
    return iVar1;
  }
  iVar1 = FUN_00445f5e(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((*(byte *)((int)param_1 + 0xd) & 0x40) != 0) {
    iVar1 = FUN_0044232e(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}


