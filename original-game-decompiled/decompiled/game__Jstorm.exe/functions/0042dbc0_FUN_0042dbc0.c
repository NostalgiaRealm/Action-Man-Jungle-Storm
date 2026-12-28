
/* ==== FUN_0042dbc0 @ 0042dbc0 ==== 
 * signature: undefined4 __thiscall FUN_0042dbc0(void * this, undefined1 param_1, undefined1 param_2)
 * body: 0042dbc0-0042dc2c
 */

undefined4 __thiscall FUN_0042dbc0(void *this,undefined1 param_1,undefined1 param_2)

{
  int iVar1;
  undefined3 uVar2;
  
  iVar1 = *(int *)(*(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x38) + 0x238);
  *(int *)((int)this + 0x2c) = iVar1;
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(iVar1 + 0x80) != 0) {
    *(undefined1 *)((int)this + 0x43) = param_1;
    *(undefined1 *)((int)this + 0x41) = param_1;
  }
  iVar1 = *(int *)(*(int *)((int)this + 0x2c) + 0x84);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = (undefined3)((uint)iVar1 >> 8);
    *(undefined1 *)((int)this + 0x44) = param_2;
    *(undefined1 *)((int)this + 0x42) = param_2;
  }
  return CONCAT31(uVar2,1);
}


