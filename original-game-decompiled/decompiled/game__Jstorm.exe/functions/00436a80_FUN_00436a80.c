
/* ==== FUN_00436a80 @ 00436a80 ==== 
 * signature: undefined __thiscall FUN_00436a80(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00436a80-00436ab1
 */

void __thiscall
FUN_00436a80(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)((int)this + 0xb8) = param_1;
  *(undefined4 *)((int)this + 0xbc) = param_2;
  *(undefined4 *)((int)this + 0xc0) = param_3;
  *(undefined4 *)((int)this + 0xc4) = param_4;
  *(undefined1 *)((int)this + 200) = 1;
  return;
}


