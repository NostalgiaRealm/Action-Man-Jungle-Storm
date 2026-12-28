
/* ==== FUN_00411310 @ 00411310 ==== 
 * signature: undefined4 __thiscall FUN_00411310(void * this, int param_1)
 * body: 00411310-00411343
 */

undefined4 __thiscall FUN_00411310(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 *puVar3;
  
  puVar3 = (undefined2 *)((int)this + 0xf0);
  piVar1 = (int *)((int)this + 0xa0);
  iVar2 = 0x14;
  do {
    if (*piVar1 == param_1) {
      *piVar1 = 0;
      *puVar3 = 0;
    }
    piVar1 = piVar1 + 1;
    puVar3 = puVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}


