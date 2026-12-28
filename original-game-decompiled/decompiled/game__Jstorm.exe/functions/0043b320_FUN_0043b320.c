
/* ==== FUN_0043b320 @ 0043b320 ==== 
 * signature: undefined __thiscall FUN_0043b320(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0043b320-0043b37c
 */

void __thiscall FUN_0043b320(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)((int)this + 0x58c8) < 400) {
    piVar2 = (int *)((int)this + 0x6b8c);
    *(int *)((int)this + 0x58c8) = *(int *)((int)this + 0x58c8) + 1;
    iVar1 = 0;
    while (*piVar2 != 0) {
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
      if (399 < iVar1) {
        return;
      }
    }
    *(undefined4 *)((int)this + iVar1 * 8 + 0x58cc) = param_1;
    *(undefined4 *)((int)this + iVar1 * 8 + 0x58d0) = param_2;
    *(undefined4 *)((int)this + iVar1 * 4 + 0x654c) = param_3;
    *(undefined4 *)((int)this + iVar1 * 4 + 0x6b8c) = param_2;
  }
  return;
}


