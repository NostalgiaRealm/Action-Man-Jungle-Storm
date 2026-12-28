
/* ==== FUN_00412000 @ 00412000 ==== 
 * signature: undefined4 __thiscall FUN_00412000(void * this, int * param_1, int * param_2)
 * body: 00412000-00412051
 */

undefined4 __thiscall FUN_00412000(void *this,int *param_1,int *param_2)

{
  int iVar1;
  tagPOINT local_8;
  
  GetCursorPos(&local_8);
  iVar1 = *(int *)((int)this + 0x44);
  *param_1 = local_8.x - *(int *)((int)this + 0x40);
  *param_2 = local_8.y - iVar1;
  iVar1 = *(int *)((int)this + 0x40);
  if ((local_8.x != iVar1) || (local_8.y != *(int *)((int)this + 0x44))) {
    *(LONG *)((int)this + 0x40) = local_8.x;
    *(LONG *)((int)this + 0x44) = local_8.y;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


