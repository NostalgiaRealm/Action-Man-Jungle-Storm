
/* ==== FUN_0042e730 @ 0042e730 ==== 
 * signature: undefined __thiscall FUN_0042e730(void * this, int param_1)
 * body: 0042e730-0042e754
 */

void __thiscall FUN_0042e730(void *this,int param_1)

{
  if ((*(char *)((int)this + 8) != '\0') && (param_1 != 0)) {
    *(undefined1 *)(param_1 + 0x65) = *(undefined1 *)((int)this + 0x90);
    *(undefined1 *)(param_1 + 100) = *(undefined1 *)((int)this + 0x30);
    *(undefined1 *)((int)this + 8) = 0;
  }
  return;
}


