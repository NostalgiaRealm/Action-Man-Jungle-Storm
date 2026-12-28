
/* ==== FUN_0040f180 @ 0040f180 ==== 
 * signature: undefined __thiscall FUN_0040f180(void * this, undefined2 param_1, undefined2 param_2)
 * body: 0040f180-0040f20b
 */

void __thiscall FUN_0040f180(void *this,undefined2 param_1,undefined2 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  OutputDebugStringA(s_Voice_duck_start_requested_004506ac);
  iVar2 = *(int *)this;
  *(undefined2 *)((int)this + 0x8a) = param_1;
  *(undefined2 *)((int)this + 0x8c) = param_2;
  if (*(char *)((int)this + 0x88) == '\0') {
    *(undefined1 *)((int)this + 0x88) = 1;
    for (; iVar3 = iVar2, iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x10) + -0xc) {
      do {
        bVar1 = *(byte *)(iVar2 + 0x41);
        if (((((bVar1 & 4) == 4) && (*(int *)(iVar2 + 0x3c) != 0)) && ((bVar1 & 8) != 8)) &&
           ((bVar1 & 0x10) != 0x10)) {
          FUN_00438a60(iVar2);
        }
      } while ((*(int *)(iVar3 + 0x18) != 0) && (iVar3 = *(int *)(iVar3 + 0x18) + -0xc, iVar3 != 0))
      ;
      if (*(int *)(iVar2 + 0x10) == 0) {
        return;
      }
    }
  }
  return;
}


