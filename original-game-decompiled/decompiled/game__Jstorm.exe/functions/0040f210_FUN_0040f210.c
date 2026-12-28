
/* ==== FUN_0040f210 @ 0040f210 ==== 
 * signature: undefined __thiscall FUN_0040f210(void * this, short param_1, short param_2)
 * body: 0040f210-0040f29f
 */

void __thiscall FUN_0040f210(void *this,short param_1,short param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 == *(short *)((int)this + 0x8a)) || (*(short *)((int)this + 0x8c) == param_2)) {
    OutputDebugStringA(s_Voice_duck_end_processing_004506cc);
    iVar2 = *(int *)this;
    if (*(char *)((int)this + 0x88) != '\0') {
      *(undefined1 *)((int)this + 0x88) = 0;
      for (; iVar3 = iVar2, iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x10) + -0xc) {
        do {
          bVar1 = *(byte *)(iVar2 + 0x41);
          if (((((bVar1 & 4) == 4) && (*(int *)(iVar2 + 0x3c) != 0)) && ((bVar1 & 8) != 8)) &&
             ((bVar1 & 0x10) == 0x10)) {
            FUN_00438ad0(iVar2);
          }
        } while ((*(int *)(iVar3 + 0x18) != 0) &&
                (iVar3 = *(int *)(iVar3 + 0x18) + -0xc, iVar3 != 0));
        if (*(int *)(iVar2 + 0x10) == 0) {
          return;
        }
      }
    }
  }
  return;
}


