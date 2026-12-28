
/* ==== FUN_00410760 @ 00410760 ==== 
 * signature: undefined __thiscall FUN_00410760(void * this, undefined4 param_1)
 * body: 00410760-00410780
 */

void __thiscall FUN_00410760(void *this,undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = (int *)((int)this + 0x3c);
  do {
    if (*piVar2 == 0) {
      *(undefined4 *)((int)this + iVar1 * 4 + 0x3c) = param_1;
      return;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 < 0x14);
  return;
}


