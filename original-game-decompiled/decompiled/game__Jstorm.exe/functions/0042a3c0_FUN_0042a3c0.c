
/* ==== FUN_0042a3c0 @ 0042a3c0 ==== 
 * signature: undefined2 * __thiscall FUN_0042a3c0(void * this, int * param_1, char param_2)
 * body: 0042a3c0-0042a678
 */

undefined2 * __thiscall FUN_0042a3c0(void *this,int *param_1,char param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  
  iVar2 = *param_1;
  if ((((iVar2 != 0x6f) && (iVar2 != 0x6c)) && (iVar2 != 0x6d)) && (iVar2 != 0x6e)) {
    return (undefined2 *)0x0;
  }
  *(char *)((int)this + 0x12) = (char)param_1[1];
  *(undefined1 *)((int)this + 0x13) = *(undefined1 *)((int)param_1 + 5);
  *(undefined1 *)((int)this + 0xc) = *(undefined1 *)((int)param_1 + 6);
  *(undefined1 *)((int)this + 0xd) = *(undefined1 *)((int)param_1 + 7);
  *(char *)((int)this + 0xe) = (char)param_1[2];
  *(undefined1 *)((int)this + 0xf) = *(undefined1 *)((int)param_1 + 9);
  *(undefined1 *)((int)this + 0x10) = *(undefined1 *)((int)param_1 + 10);
  *(undefined1 *)((int)this + 0x11) = *(undefined1 *)((int)param_1 + 0xb);
  *(char *)((int)this + 0x14) = (char)param_1[3];
  *(undefined1 *)((int)this + 0x15) = *(undefined1 *)((int)param_1 + 0xd);
  *(undefined1 *)((int)this + 0x16) = *(undefined1 *)((int)param_1 + 0xe);
  *(undefined1 *)((int)this + 0x17) = *(undefined1 *)((int)param_1 + 0xf);
  puVar4 = (undefined2 *)((int)param_1 + 0x11);
  *(char *)((int)this + 0x18) = (char)param_1[4];
  if (iVar2 < 0x6e) {
    *(undefined2 *)((int)this + 0x1a) = 0;
    *(undefined2 *)((int)this + 0x1c) = 0;
    *(undefined2 *)((int)this + 0x1e) = 0;
    *(undefined2 *)((int)this + 0x20) = 0;
  }
  else {
    *(undefined2 *)((int)this + 0x1a) = *puVar4;
    *(undefined2 *)((int)this + 0x1c) = *(undefined2 *)((int)param_1 + 0x13);
    *(undefined2 *)((int)this + 0x1e) = *(undefined2 *)((int)param_1 + 0x15);
    puVar4 = (undefined2 *)((int)param_1 + 0x19);
    *(undefined2 *)((int)this + 0x20) = *(undefined2 *)((int)param_1 + 0x17);
  }
  *(undefined2 *)((int)this + 0x22) = *puVar4;
  *(undefined2 *)((int)this + 0x24) = puVar4[1];
  *(undefined1 *)((int)this + 0x26) = *(undefined1 *)(puVar4 + 2);
  iVar7 = 5;
  *(undefined2 *)((int)this + 0x28) = *(undefined2 *)((int)puVar4 + 5);
  *(undefined1 *)((int)this + 0x2c) = *(undefined1 *)((int)puVar4 + 7);
  *(undefined2 *)((int)this + 0x2e) = puVar4[4];
  *(undefined2 *)((int)this + 0x30) = puVar4[5];
  *(undefined2 *)((int)this + 0x32) = puVar4[6];
  *(undefined1 *)((int)this + 0x34) = *(undefined1 *)(puVar4 + 7);
  *(undefined2 *)((int)this + 0x36) = *(undefined2 *)((int)puVar4 + 0xf);
  *(undefined2 *)((int)this + 0x38) = *(undefined2 *)((int)puVar4 + 0x11);
  *(undefined2 *)((int)this + 0x3a) = *(undefined2 *)((int)puVar4 + 0x13);
  *(undefined1 *)((int)this + 0x3c) = *(undefined1 *)((int)puVar4 + 0x15);
  *(undefined2 *)((int)this + 0x3e) = puVar4[0xb];
  *(undefined2 *)((int)this + 0x40) = puVar4[0xc];
  puVar5 = (undefined2 *)((int)this + 0x44);
  puVar4 = puVar4 + 0xd;
  do {
    puVar6 = puVar4;
    *(undefined1 *)(puVar5 + -1) = *(undefined1 *)puVar6;
    *puVar5 = *(undefined2 *)((int)puVar6 + 1);
    iVar7 = iVar7 + -1;
    puVar5 = puVar5 + 2;
    puVar4 = (undefined2 *)((int)puVar6 + 3);
  } while (iVar7 != 0);
  *(undefined2 *)((int)this + 0x74) = *(undefined2 *)((int)puVar6 + 3);
  *(undefined2 *)((int)this + 0x76) = *(undefined2 *)((int)puVar6 + 5);
  *(undefined2 *)((int)this + 0x78) = *(undefined2 *)((int)puVar6 + 7);
  *(undefined2 *)((int)this + 0x7a) = *(undefined2 *)((int)puVar6 + 9);
  *(undefined2 *)((int)this + 0x7c) = *(undefined2 *)((int)puVar6 + 0xb);
  *(undefined2 *)((int)this + 0x7e) = *(undefined2 *)((int)puVar6 + 0xd);
  *(undefined2 *)((int)this + 0x80) = *(undefined2 *)((int)puVar6 + 0xf);
  *(undefined2 *)((int)this + 0x82) = *(undefined2 *)((int)puVar6 + 0x11);
  *(undefined2 *)((int)this + 0x84) = *(undefined2 *)((int)puVar6 + 0x13);
  *(undefined2 *)((int)this + 0x86) = *(undefined2 *)((int)puVar6 + 0x15);
  *(undefined1 *)((int)this + 0x88) = *(undefined1 *)((int)puVar6 + 0x17);
  *(undefined1 *)((int)this + 0x89) = *(undefined1 *)(puVar6 + 0xc);
  *(undefined2 *)((int)this + 0x8a) = *(undefined2 *)((int)puVar6 + 0x19);
  *(undefined1 *)((int)this + 0x8c) = *(undefined1 *)((int)puVar6 + 0x1b);
  *(undefined1 *)((int)this + 0x8d) = *(undefined1 *)(puVar6 + 0xe);
  *(undefined2 *)((int)this + 0x8e) = *(undefined2 *)((int)puVar6 + 0x1d);
  *(undefined2 *)((int)this + 0x90) = *(undefined2 *)((int)puVar6 + 0x1f);
  puVar4 = (undefined2 *)((int)this + 0x9e);
  puVar5 = (undefined2 *)((int)puVar6 + 0x23);
  *(undefined2 *)((int)this + 0x2a) = *(undefined2 *)((int)puVar6 + 0x21);
  iVar7 = 4;
  do {
    uVar1 = *puVar5;
    puVar5 = puVar5 + 1;
    *puVar4 = uVar1;
    puVar4 = puVar4 + 1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  puVar4 = (undefined2 *)((int)this + 0x56);
  iVar7 = 5;
  do {
    iVar3 = 3;
    do {
      puVar6 = puVar5;
      puVar5 = puVar6 + 1;
      *puVar4 = *puVar6;
      puVar4 = puVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  if (0x6c < iVar2) {
    *(undefined2 *)((int)this + 0x92) = *puVar5;
    *(undefined4 *)((int)this + 0x94) = *(undefined4 *)(puVar6 + 2);
    *(undefined1 *)((int)this + 0x98) = *(undefined1 *)(puVar6 + 4);
    puVar5 = puVar6 + 5;
    *(undefined1 *)((int)this + 0x99) = *(undefined1 *)((int)puVar6 + 9);
  }
  if (0x6e < iVar2) {
    puVar4 = puVar5 + 1;
    *(undefined2 *)((int)this + 0x9a) = *puVar5;
    puVar5 = (undefined2 *)((int)puVar5 + 3);
    *(undefined1 *)((int)this + 0x9c) = *(undefined1 *)puVar4;
  }
  if (param_2 != '\0') {
    FUN_0042a680((int)this);
  }
  return puVar5;
}


