
/* ==== FUN_004166e0 @ 004166e0 ==== 
 * signature: undefined __thiscall FUN_004166e0(void * this, undefined4 param_1, undefined4 param_2)
 * body: 004166e0-00416793
 */

void __thiscall FUN_004166e0(void *this,undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  if (*(LPVOID *)((int)this + 0x40) != (LPVOID)0x0) {
    FUN_004403de(*(LPVOID *)((int)this + 0x40));
    *(undefined4 *)((int)this + 0x40) = 0;
  }
  if (*(LPVOID *)((int)this + 0x44) != (LPVOID)0x0) {
    FUN_004403de(*(LPVOID *)((int)this + 0x44));
    *(undefined4 *)((int)this + 0x44) = 0;
  }
  *(undefined1 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x20) = param_1;
  *(undefined4 *)((int)this + 0x24) = param_2;
  *(undefined4 *)((int)this + 0x28) = 1;
  *(undefined4 *)((int)this + 0x2c) = 1;
  *(undefined4 *)((int)this + 0x30) = param_2;
  *(undefined4 *)((int)this + 0x34) = param_1;
  puVar1 = operator_new(1);
  uVar2 = *(int *)((int)this + 0x28) * *(int *)((int)this + 0x2c);
  *(undefined4 **)((int)this + 0x40) = puVar1;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)puVar1 = 0;
    puVar1 = (undefined4 *)((int)puVar1 + 1);
  }
  puVar1 = operator_new(*(int *)((int)this + 0x30) * *(int *)((int)this + 0x28) *
                        *(int *)((int)this + 0x2c) * 4);
  *(undefined4 **)((int)this + 0x44) = puVar1;
  for (uVar3 = *(int *)((int)this + 0x30) * *(int *)((int)this + 0x28) * *(int *)((int)this + 0x2c)
               & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined1 *)puVar1 = 0;
    puVar1 = (undefined4 *)((int)puVar1 + 1);
  }
  *(undefined1 *)((int)this + 0x3c) = 1;
  return;
}


