
/* ==== FUN_0040f470 @ 0040f470 ==== 
 * signature: undefined __thiscall FUN_0040f470(void * this, short param_1)
 * body: 0040f470-0040f4c5
 */

void __thiscall FUN_0040f470(void *this,short param_1)

{
  void *pvVar1;
  void *this_00;
  
  this_00 = *(void **)this;
  pvVar1 = this_00;
  if (this_00 != (void *)0x0) {
    while (*(short *)((int)this_00 + 0x38) != param_1) {
      if ((*(int *)((int)this_00 + 0x18) == 0) ||
         (this_00 = (void *)(*(int *)((int)this_00 + 0x18) + -0xc), this_00 == (void *)0x0)) {
        if (*(int *)((int)pvVar1 + 0x10) == 0) {
          return;
        }
        this_00 = (void *)(*(int *)((int)pvVar1 + 0x10) + -0xc);
        pvVar1 = this_00;
        if (this_00 == (void *)0x0) {
          return;
        }
      }
    }
    if ((this_00 != (void *)0x0) && ((*(byte *)((int)this_00 + 0x41) & 1) == 1)) {
      FUN_00438b40(this_00,0,0);
      *(byte *)((int)this_00 + 0x41) = *(byte *)((int)this_00 + 0x41) & 0xfe;
    }
  }
  return;
}


