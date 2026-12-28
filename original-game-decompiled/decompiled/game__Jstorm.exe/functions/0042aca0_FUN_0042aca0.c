
/* ==== FUN_0042aca0 @ 0042aca0 ==== 
 * signature: undefined2 __thiscall FUN_0042aca0(void * this, int param_1)
 * body: 0042aca0-0042acbf
 */

undefined2 __thiscall FUN_0042aca0(void *this,int param_1)

{
  if ((-1 < param_1) && (param_1 <= (int)(*(byte *)((int)this + 0x37) - 1))) {
    return *(undefined2 *)((int)this + param_1 * 2 + 0xc);
  }
  return 0;
}


