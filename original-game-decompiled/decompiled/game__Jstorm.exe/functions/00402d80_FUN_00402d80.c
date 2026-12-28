
/* ==== FUN_00402d80 @ 00402d80 ==== 
 * signature: undefined4 __thiscall FUN_00402d80(void * this, int param_1)
 * body: 00402d80-0040306c
 */

uint __thiscall FUN_00402d80(void *this,int param_1)

{
  uint in_EAX;
  uint uVar1;
  int iVar2;
  
  if (*(char *)((int)this + 0x1c) != '\0') {
    return in_EAX & 0xffffff00;
  }
  iVar2 = *(int *)((int)this + 0x14);
  if ((param_1 != 7) && (uVar1 = (**(code **)(*(int *)this + 0x4c))(param_1), (char)uVar1 != '\0'))
  {
    return uVar1 & 0xffffff00;
  }
  if (param_1 != iVar2) {
    if (DAT_00452258 != (int *)0x0) {
      FUN_004084a0(DAT_00452258);
    }
    if (DAT_0045225c != (int *)0x0) {
      FUN_004084a0(DAT_0045225c);
    }
  }
  *(int *)((int)this + 0x14) = param_1;
  switch(iVar2) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 8:
    if (*(int **)((int)this + 0x134) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x134) + 4))();
    }
    break;
  case 7:
    if (*(int **)((int)this + 0x134) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x134) + 4))();
    }
    *(undefined4 *)((int)this + 0x144) = *(undefined4 *)((int)this + 0x138);
    (**(code **)(*(int *)this + 100))(*(undefined4 *)((int)this + 0x138),0);
  }
  *(undefined4 *)((int)this + 0x134) = 0;
  (**(code **)(*(int *)this + 0x84))();
  iVar2 = *(int *)((int)this + 0x14) + -1;
  switch(iVar2) {
  case 0:
    DAT_00452258 = *(int **)((int)this + 0x160);
    DAT_0045225c = *(int **)((int)this + 0x164);
    *(undefined4 *)((int)this + 0x134) = *(undefined4 *)((int)this + 0x1a0);
    iVar2 = (**(code **)(*(int *)this + 0xc4))(10,0);
    break;
  case 1:
    DAT_00452258 = *(int **)((int)this + 0x168);
    DAT_0045225c = *(int **)((int)this + 0x16c);
    *(undefined4 *)((int)this + 0x134) = *(undefined4 *)((int)this + 0x1a4);
    iVar2 = (**(code **)(*(int *)this + 0xc4))(10,0);
    break;
  case 2:
    DAT_00452258 = *(int **)((int)this + 0x170);
    DAT_0045225c = *(int **)((int)this + 0x174);
    *(undefined4 *)((int)this + 0x134) = *(undefined4 *)((int)this + 0x1a8);
    iVar2 = (**(code **)(*(int *)this + 0xc4))(10,0);
    break;
  case 3:
    DAT_00452258 = *(int **)((int)this + 0x188);
    DAT_0045225c = *(int **)((int)this + 0x18c);
    *(undefined4 *)((int)this + 0x134) = *(undefined4 *)((int)this + 0x1b4);
    iVar2 = (**(code **)(*(int *)this + 0xc4))(10,0);
    break;
  case 4:
    DAT_00452258 = *(int **)((int)this + 0x180);
    DAT_0045225c = *(int **)((int)this + 0x184);
    *(undefined4 *)((int)this + 0x134) = *(undefined4 *)((int)this + 0x1b0);
    iVar2 = (**(code **)(*(int *)this + 0xc4))(10,0);
    break;
  case 5:
    DAT_00452258 = *(int **)((int)this + 0x178);
    DAT_0045225c = *(int **)((int)this + 0x17c);
    *(undefined4 *)((int)this + 0x134) = *(undefined4 *)((int)this + 0x1ac);
    iVar2 = (**(code **)(*(int *)this + 0xc4))(10,0);
    break;
  case 6:
    DAT_00452258 = *(int **)((int)this + 0x198);
    DAT_0045225c = *(int **)((int)this + 0x19c);
    *(undefined4 *)((int)this + 0x134) = *(undefined4 *)((int)this + 0x1c0);
    if (DAT_00452241 == '\0') {
      (**(code **)(*(int *)this + 100))(*(undefined4 *)((int)this + 0x144),0);
    }
    else {
      iVar2 = *(int *)((int)this + 0x138) << 1;
      *(int *)((int)this + 0x144) = iVar2;
      (**(code **)(*(int *)this + 100))(iVar2,0);
    }
    *(undefined1 *)((int)this + 0x150) = 0;
    iVar2 = (**(code **)(**(int **)((int)this + 0x134) + 8))();
    break;
  case 7:
    DAT_00452258 = *(int **)((int)this + 400);
    DAT_0045225c = *(int **)((int)this + 0x194);
    *(undefined4 *)((int)this + 0x134) = *(undefined4 *)((int)this + 0x1b8);
    iVar2 = (**(code **)(*(int *)this + 0xc4))(10,0);
  }
  if ((*(int *)((int)this + 0x14) != 7) &&
     (iVar2 = *(int *)((int)this + 0x138), iVar2 < *(int *)((int)this + 0x144))) {
    *(int *)((int)this + 0x144) = iVar2;
    iVar2 = (**(code **)(*(int *)this + 100))(iVar2,0);
  }
  if ((*(int *)((int)this + 0x14) != 9) && (*(int *)((int)this + 0x14) != 0)) {
    iVar2 = FUN_0040eff0(0x452480);
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}


