
/* ==== FUN_0040f4d0 @ 0040f4d0 ==== 
 * signature: undefined2 __thiscall FUN_0040f4d0(void * this, int param_1)
 * body: 0040f4d0-0040f52f
 */

undefined2 __thiscall FUN_0040f4d0(void *this,int param_1)

{
  int iVar1;
  void *pvVar2;
  
  pvVar2 = *(void **)this;
  do {
    if (pvVar2 == (void *)0x0) {
      return 0;
    }
    if (((*(int *)((int)pvVar2 + 0x3c) == param_1) && ((*(byte *)((int)pvVar2 + 0x41) & 4) == 4)) &&
       ((*(byte *)((int)pvVar2 + 0x41) & 8) != 8)) {
      iVar1 = FUN_0040f920(this,pvVar2);
      if (iVar1 == 2) {
        return 0;
      }
      if ((*(byte *)((int)pvVar2 + 0x41) & 4) == 4) {
        return *(undefined2 *)((int)pvVar2 + 0x3a);
      }
    }
    if (*(int *)((int)pvVar2 + 0x10) == 0) {
      return 0;
    }
    pvVar2 = (void *)(*(int *)((int)pvVar2 + 0x10) + -0xc);
  } while( true );
}


