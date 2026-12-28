
/* ==== FUN_00416b10 @ 00416b10 ==== 
 * signature: undefined __thiscall FUN_00416b10(void * this, ushort param_1, ushort param_2)
 * body: 00416b10-00416c53
 */

void __thiscall FUN_00416b10(void *this,ushort param_1,ushort param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  
  *(undefined4 *)((int)this + 0x84) = 0;
  *(ushort *)((int)this + 0x10) = param_1;
  *(ushort *)((int)this + 0x12) = param_2;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0xc) = 0x6d;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined2 *)((int)this + 0x80) = 0x280;
  *(undefined2 *)((int)this + 0x82) = 0x19e;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x11c) = 0;
  *(undefined4 *)((int)this + 0x18) = 99999999;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(double *)((int)this + 0x70) = (double)param_1 * 0.0015625 - 1.0;
  puVar1 = (undefined4 *)((int)this + 0x48);
  iVar2 = 10;
  *(double *)((int)this + 0x78) = (double)param_2 * 0.0024154589371980675 - 1.0;
  do {
    puVar1[-10] = *(undefined4 *)((int)this + 0x1c);
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = 0;
  puVar1 = (undefined4 *)((int)this + 0x9c);
  do {
    *puVar1 = 0;
    FUN_00417970(this,iVar2);
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (iVar2 < 0x20);
  iVar2 = 0;
  puVar1 = (undefined4 *)((int)this + 0x134);
  puVar3 = (undefined2 *)((int)this + 0x124);
  do {
    *puVar3 = 0;
    *puVar1 = 0;
    *(undefined1 *)((int)this + iVar2 + 0x12e) = 0;
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
    puVar1 = puVar1 + 1;
  } while (iVar2 < 5);
  *(undefined4 *)((int)this + 0x238) = 0;
  *(undefined4 *)((int)this + 0x23c) = 0;
  *(undefined4 *)((int)this + 0x240) = 0;
  *(undefined4 *)((int)this + 0x244) = 0;
  *(undefined4 *)((int)this + 0x248) = 0;
  *(undefined1 *)((int)this + 0x24c) = 0;
  *(undefined4 *)((int)this + 0x250) = 0;
  *(undefined4 *)((int)this + 0x94) = 0x140;
  *(undefined4 *)((int)this + 0x98) = 0xf0;
  puVar1 = (undefined4 *)((int)this + 0x148);
  for (iVar2 = 0x3c; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  return;
}


