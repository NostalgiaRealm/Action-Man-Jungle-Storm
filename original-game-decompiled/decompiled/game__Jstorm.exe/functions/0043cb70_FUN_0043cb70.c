
/* ==== FUN_0043cb70 @ 0043cb70 ==== 
 * signature: undefined __thiscall FUN_0043cb70(void * this, undefined4 param_1)
 * body: 0043cb70-0043cbcb
 */

void __thiscall FUN_0043cb70(void *this,undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  bVar1 = true;
  iVar3 = 0;
  *(undefined4 *)((int)this + 0x71d0) = param_1;
  *(undefined1 *)((int)this + 0x71cc) = 1;
  iVar2 = -6;
  piVar4 = (int *)((int)this + 0x71ec);
  do {
    if (bVar1) {
      iVar2 = iVar2 + 1;
      if (6 < iVar2) {
        iVar2 = 5;
        bVar1 = false;
      }
    }
    else {
      iVar2 = iVar2 + -1;
      if (iVar2 < -6) {
        iVar2 = -5;
        bVar1 = true;
      }
    }
    *piVar4 = iVar2;
    *(undefined1 *)((int)this + iVar3 + 0x71d4) = 1;
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar3 < 0x16);
  return;
}


