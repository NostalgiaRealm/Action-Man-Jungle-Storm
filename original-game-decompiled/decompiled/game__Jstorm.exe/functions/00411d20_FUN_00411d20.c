
/* ==== FUN_00411d20 @ 00411d20 ==== 
 * signature: undefined __thiscall FUN_00411d20(void * this, int * param_1)
 * body: 00411d20-00411d8a
 */

void __thiscall FUN_00411d20(void *this,int *param_1)

{
  if (((*(int *)((int)this + 100) != 0) && (*(short *)(*(int *)((int)this + 100) + 0x82) < 0x1e0))
     && (*(void **)(DAT_00451d10 + 0x1c8) != (void *)0x0)) {
    FUN_0042eb60(*(void **)(DAT_00451d10 + 0x1c8),param_1,DAT_004522bc,DAT_004522c8 + -0x46,
                 DAT_004522c4,DAT_004522c8,'\0');
  }
  return;
}


