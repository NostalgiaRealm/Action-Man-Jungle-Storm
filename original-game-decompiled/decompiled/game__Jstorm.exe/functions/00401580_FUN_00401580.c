
/* ==== FUN_00401580 @ 00401580 ==== 
 * signature: undefined4 __thiscall FUN_00401580(void * this, short param_1, undefined4 param_2, int param_3)
 * body: 00401580-004015a9
 */

undefined4 __thiscall FUN_00401580(void *this,short param_1,undefined4 param_2,int param_3)

{
  if ((param_3 == 0) && (param_1 == 0x7d01)) {
    if (*(char *)((int)this + 0x10) == '\0') {
      *(undefined1 *)((int)this + 0x10) = 1;
      return 1;
    }
    return 0;
  }
  return CONCAT31((int3)((uint)param_3 >> 8),1);
}


