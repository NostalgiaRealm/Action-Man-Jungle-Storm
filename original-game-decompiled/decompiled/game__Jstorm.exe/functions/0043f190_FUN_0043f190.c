
/* ==== FUN_0043f190 @ 0043f190 ==== 
 * signature: uint __thiscall FUN_0043f190(void * this, undefined4 * param_1, uint param_2)
 * body: 0043f190-0043f1d6
 */

uint __thiscall FUN_0043f190(void *this,undefined4 *param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)((int)this + 8);
  if (puVar2 != (undefined4 *)0x0) {
    if ((undefined1 *)((int)puVar2 + param_2) <=
        (undefined1 *)(*(int *)((int)this + 4) + *(int *)this)) {
      for (uVar1 = param_2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
        *param_1 = *puVar2;
        puVar2 = puVar2 + 1;
        param_1 = param_1 + 1;
      }
      for (uVar1 = param_2 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
        *(undefined1 *)param_1 = *(undefined1 *)puVar2;
        puVar2 = (undefined4 *)((int)puVar2 + 1);
        param_1 = (undefined4 *)((int)param_1 + 1);
      }
      *(uint *)((int)this + 8) = *(int *)((int)this + 8) + param_2;
      return param_2;
    }
  }
  return 0;
}


