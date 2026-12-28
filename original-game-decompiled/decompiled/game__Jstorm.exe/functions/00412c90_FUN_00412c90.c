
/* ==== FUN_00412c90 @ 00412c90 ==== 
 * signature: undefined __thiscall FUN_00412c90(void * this, int param_1, int param_2, char param_3)
 * body: 00412c90-00412d3e
 */

void __thiscall FUN_00412c90(void *this,int param_1,int param_2,char param_3)

{
  void *pvVar1;
  
  if (*(int *)((int)this + 0x514) != 0) {
    FUN_00440bf3(*(LPVOID *)(*(int *)((int)this + 0x514) + 4));
    *(undefined4 *)(*(int *)((int)this + 0x514) + 4) = 0;
    FUN_00440bf3(*(LPVOID *)((int)this + 0x514));
    *(undefined4 *)((int)this + 0x514) = 0;
  }
  if (*(LPVOID *)((int)this + 0x510) != (LPVOID)0x0) {
    FUN_00440bf3(*(LPVOID *)((int)this + 0x510));
    *(undefined4 *)((int)this + 0x510) = 0;
  }
  *(int *)((int)this + 0x5a0) = param_1;
  *(int *)((int)this + 0x5a4) = param_2;
  *(char *)((int)this + 0x5a8) = param_3;
  if (param_3 == '\x10') {
    pvVar1 = _malloc(param_1 * param_2 * 2);
    *(void **)((int)this + 0x510) = pvVar1;
    return;
  }
  if (param_3 == '\b') {
    pvVar1 = _malloc(param_1 * param_2);
    *(void **)((int)this + 0x510) = pvVar1;
  }
  return;
}


