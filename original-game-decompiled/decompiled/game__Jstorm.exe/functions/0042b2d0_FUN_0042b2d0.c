
/* ==== FUN_0042b2d0 @ 0042b2d0 ==== 
 * signature: undefined __thiscall FUN_0042b2d0(void * this, int param_1, int param_2, int * param_3, int param_4, char param_5)
 * body: 0042b2d0-0042b477
 */

void __thiscall
FUN_0042b2d0(void *this,int param_1,int param_2,int *param_3,int param_4,char param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  byte bVar4;
  
  *(short *)((int)this + 0x14) = (short)param_3[1];
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined1 *)((int)this + 0x16) = 0;
  *(undefined1 *)((int)this + 0x17) = 0;
  *(int *)((int)this + 0x28) = param_4;
  if (param_4 == 0) {
    *(void **)((int)this + 0x28) = this;
  }
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined2 *)((int)this + 0x58) = 0;
  *(int *)((int)this + 0x34) = param_1;
  *(int *)((int)this + 0x38) = param_2;
  *(undefined1 *)((int)this + 0x3c) = 0;
  *(undefined1 *)((int)this + 0x3d) = 0;
  *(undefined1 *)((int)this + 0x3e) = 0;
  *(undefined1 *)((int)this + 0x3f) = 0;
  *(undefined1 *)((int)this + 0x40) = 0;
  *(undefined1 *)((int)this + 0x41) = 0;
  *(undefined1 *)((int)this + 0x42) = 0;
  *(undefined1 *)((int)this + 0x43) = 0;
  *(undefined1 *)((int)this + 0x44) = 0;
  *(undefined1 *)((int)this + 0x45) = 0;
  *(undefined1 *)((int)this + 0x46) = 0;
  *(undefined1 *)((int)this + 0x47) = 0;
  *(undefined1 *)((int)this + 0x48) = 0;
  bVar4 = *(byte *)((int)this + 0x3c) & 0xfb;
  *(undefined1 *)((int)this + 0x49) = 0;
  *(undefined4 *)((int)this + 0x4c) = 1;
  *(undefined1 *)((int)this + 0x50) = 0;
  *(undefined1 *)((int)this + 0x51) = 0;
  *(undefined1 *)((int)this + 0x52) = 0;
  *(undefined1 *)((int)this + 0x53) = 0;
  *(undefined2 *)((int)this + 0x54) = 0;
  *(undefined1 *)((int)this + 0x56) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(byte *)((int)this + 0x3c) = bVar4;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  if ((param_5 != '\0') && (param_4 != 0)) {
    *(byte *)((int)this + 0x3c) = bVar4 | 4;
    iVar1 = *(int *)(param_4 + 0x68);
    *(void **)(param_4 + 0x68) = this;
    if (iVar1 == 0) {
      *(undefined4 *)((int)this + 0x6c) = 0;
    }
    else {
      *(int *)((int)this + 0x6c) = iVar1;
    }
    *(int *)((int)this + 0x70) = param_1 - *(int *)(param_4 + 0x34);
    *(int *)((int)this + 0x74) = param_2 - *(int *)(param_4 + 0x38);
  }
  iVar1 = (**(code **)(*param_3 + 0xc))();
  if (iVar1 == 5) {
    *(int **)((int)this + 0x18) = param_3;
    *(undefined4 *)((int)this + 0x1c) = 0;
  }
  else {
    *(int **)((int)this + 0x1c) = param_3;
    piVar2 = (int *)FUN_00408120(DAT_00452258,*(ushort *)((int)param_3 + 0xe));
    if (piVar2 == (int *)0x0) {
      return;
    }
    iVar1 = (**(code **)(*piVar2 + 0xc))();
    if (iVar1 != 5) {
      return;
    }
    *(int **)((int)this + 0x18) = piVar2;
  }
  *(undefined2 *)((int)this + 0x58) = 0;
  *(undefined1 *)((int)this + 0x5a) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined1 *)((int)this + 100) = 0;
  *(undefined1 *)((int)this + 0x65) = 100;
  *(undefined1 *)((int)this + 0x66) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined2 *)((int)this + 0x60) = 0;
  *(undefined2 *)((int)this + 0x62) = 0;
  if (*(int *)((int)this + 0x18) != 0) {
    uVar3 = FUN_00408120(DAT_00452258,*(ushort *)(*(int *)((int)this + 0x18) + 0x22));
    *(undefined4 *)((int)this + 0x20) = uVar3;
    *(undefined1 *)((int)this + 0x3d) = *(undefined1 *)(*(int *)((int)this + 0x18) + 0x12);
    *(undefined1 *)((int)this + 0x3e) = *(undefined1 *)(*(int *)((int)this + 0x18) + 0x13);
    FUN_0042d1c0(this,param_3,'\0','\0');
  }
  *(undefined1 *)((int)this + 0x8c) = 0;
  *(undefined1 *)((int)this + 0x8d) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined2 *)((int)this + 0x94) = 0;
  return;
}


