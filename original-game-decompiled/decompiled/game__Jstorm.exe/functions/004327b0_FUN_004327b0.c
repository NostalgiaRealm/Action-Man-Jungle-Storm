
/* ==== FUN_004327b0 @ 004327b0 ==== 
 * signature: undefined4 __thiscall FUN_004327b0(void * this, uint param_1)
 * body: 004327b0-004327cb
 */

undefined4 __thiscall FUN_004327b0(void *this,uint param_1)

{
  if (*(uint *)((int)this + 8) <= param_1) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + param_1 * 4) + 4);
}


