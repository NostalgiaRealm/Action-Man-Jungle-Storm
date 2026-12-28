
/* ==== FUN_00417ad0 @ 00417ad0 ==== 
 * signature: undefined __thiscall FUN_00417ad0(void * this, ushort param_1)
 * body: 00417ad0-00417b04
 */

void __thiscall FUN_00417ad0(void *this,ushort param_1)

{
  *(ushort *)((int)this + 0x22) = param_1;
  *(double *)((int)this + 0x30) =
       (double)param_1 / (double)(int)*(short *)(*(int *)((int)this + 8) + 0x82) - 1.0;
  return;
}


