
/* ==== FUN_00437ed0 @ 00437ed0 ==== 
 * signature: undefined4 * __thiscall FUN_00437ed0(void * this, int * param_1)
 * body: 00437ed0-00438038
 */

undefined4 * __thiscall FUN_00437ed0(void *this,int *param_1)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if (*param_1 != 0x6b) {
    return (undefined4 *)0x0;
  }
  *(undefined4 *)((int)this + 0xdc) = 0;
  *(char *)((int)this + 0xc) = (char)param_1[1];
  *(undefined4 *)((int)this + 0xd4) = *(undefined4 *)((int)param_1 + 5);
  *(undefined4 *)((int)this + 0xd8) = *(undefined4 *)((int)param_1 + 9);
  *(undefined2 *)((int)this + 0xe0) = *(undefined2 *)((int)param_1 + 0xd);
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)((int)param_1 + 0xf);
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)param_1 + 0x13);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)param_1 + 0x17);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)param_1 + 0x1b);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)((int)this + 0x48);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)((int)this + 0x4c);
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)((int)this + 0x50);
  *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 0x54);
  *(undefined4 *)((int)this + 0x68) = *(undefined4 *)((int)param_1 + 0x1f);
  *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)((int)param_1 + 0x23);
  *(undefined4 *)((int)this + 0x70) = *(undefined4 *)((int)param_1 + 0x27);
  *(undefined4 *)((int)this + 0x74) = *(undefined4 *)((int)param_1 + 0x2b);
  *(undefined4 *)((int)this + 0x78) = *(undefined4 *)((int)param_1 + 0x2f);
  *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)((int)param_1 + 0x33);
  *(undefined4 *)((int)this + 0x80) = *(undefined4 *)((int)param_1 + 0x37);
  *(undefined4 *)((int)this + 0x84) = *(undefined4 *)((int)param_1 + 0x3b);
  puVar2 = (undefined2 *)((int)this + 0xe2);
  iVar4 = 9;
  puVar3 = (undefined4 *)((int)param_1 + 0x3f);
  do {
    puVar5 = puVar3;
    *puVar2 = *(undefined2 *)puVar5;
    puVar2 = puVar2 + 1;
    iVar4 = iVar4 + -1;
    puVar3 = (undefined4 *)((int)puVar5 + 2);
  } while (iVar4 != 0);
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)((int)puVar5 + 2);
  *(undefined4 *)((int)this + 0x8c) = *(undefined4 *)((int)puVar5 + 6);
  *(undefined4 *)((int)this + 0x90) = *(undefined4 *)((int)puVar5 + 10);
  *(undefined4 *)((int)this + 0x94) = *(undefined4 *)((int)puVar5 + 0xe);
  *(undefined4 *)((int)this + 0x98) = *(undefined4 *)((int)puVar5 + 0x12);
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)((int)puVar5 + 0x16);
  *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)((int)puVar5 + 0x1a);
  *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)((int)puVar5 + 0x1e);
  puVar6 = (undefined4 *)((int)puVar5 + 0x2a);
  *(undefined4 *)((int)this + 0xa8) = *(undefined4 *)((int)puVar5 + 0x22);
  *(undefined4 *)((int)this + 0xac) = *(undefined4 *)((int)puVar5 + 0x26);
  puVar3 = (undefined4 *)((int)this + 0xf4);
  iVar4 = 4;
  do {
    uVar1 = *puVar6;
    puVar6 = puVar6 + 1;
    *puVar3 = uVar1;
    puVar3 = puVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_00438040((int)this);
  return puVar6;
}


