
/* ==== FUN_00416dc0 @ 00416dc0 ==== 
 * signature: undefined __thiscall FUN_00416dc0(void * this, undefined4 * param_1)
 * body: 00416dc0-00416ee8
 */

void __thiscall FUN_00416dc0(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044a25b;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)this + 0x238);
  ExceptionList = &local_c;
  if ((puVar1 != (undefined4 *)0x0) && (ExceptionList = &local_c, puVar1 != param_1)) {
    ExceptionList = &local_c;
    *(undefined1 *)((int)this + 0x24c) = 0;
    *(undefined4 *)((int)this + 0x23c) = puVar1[8];
    *(undefined4 *)((int)this + 0x240) = puVar1[9];
    *(undefined4 *)((int)this + 0x250) = puVar1[0x37];
    if ((*(char *)(puVar1 + 0x32) != '\0') && (puVar1 + 0x30 != (undefined4 *)0x0)) {
      *(undefined4 *)((int)this + 0x244) = puVar1[0x30];
      *(undefined4 *)((int)this + 0x248) = puVar1[0x31];
      *(undefined1 *)((int)this + 0x24c) = 1;
    }
    FUN_00410760(*(void **)(DAT_00451d10 + 0x1c4),puVar1);
    *(undefined4 *)((int)this + 0x238) = 0;
  }
  if ((param_1 != (undefined4 *)0x0) && (param_1 != *(undefined4 **)((int)this + 0x238))) {
    puVar1 = operator_new(0x104);
    local_4 = 0;
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = FUN_004368f0(puVar1);
    }
    *(undefined4 **)((int)this + 0x238) = puVar1;
    local_4 = 0xffffffff;
    for (iVar2 = 0x41; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = *param_1;
      param_1 = param_1 + 1;
      puVar1 = puVar1 + 1;
    }
    if (*(char *)((int)this + 0x24c) != '\0') {
      FUN_00436a80(*(void **)((int)this + 0x238),*(undefined4 *)((int)this + 0x23c),
                   *(undefined4 *)((int)this + 0x240),*(undefined4 *)((int)this + 0x244),
                   *(undefined4 *)((int)this + 0x248));
    }
  }
  ExceptionList = local_c;
  return;
}


