
/* ==== FUN_00436520 @ 00436520 ==== 
 * signature: undefined __thiscall FUN_00436520(void * this, int param_1)
 * body: 00436520-004365a7
 */

void __thiscall FUN_00436520(void *this,int param_1)

{
  char cVar1;
  uint uVar2;
  
  if ((*(byte *)((int)this + 0x14) & 1) != 1) {
    if (DAT_00452241 != '\0') {
      uVar2 = *(uint *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94) & 0x80000001;
      if ((int)uVar2 < 0) {
        uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
      }
      if (uVar2 != 0) {
        return;
      }
    }
    if (*(char *)((int)this + 0x17) != '\0') {
      *(char *)((int)this + 0x17) = *(char *)((int)this + 0x17) + -1;
    }
    if (*(char *)((int)this + 0x17) == '\0') {
      *(undefined1 *)((int)this + 0x17) = *(undefined1 *)((int)this + 0x16);
      cVar1 = *(char *)((int)this + 0x15);
      if (cVar1 == '\x01') {
        *(undefined1 *)((int)this + 0x15) = 0;
        *(byte *)((int)this + 0x14) = *(byte *)((int)this + 0x14) | 1;
      }
      else if (cVar1 != '\0') {
        *(char *)((int)this + 0x15) = cVar1 + -1;
      }
      FUN_004365b0(this,(uint)*(ushort *)(param_1 + 8));
    }
  }
  return;
}


