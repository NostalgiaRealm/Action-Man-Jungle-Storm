
/* ==== FUN_00438b40 @ 00438b40 ==== 
 * signature: undefined4 __thiscall FUN_00438b40(void * this, int param_1, int param_2)
 * body: 00438b40-00438be6
 */

undefined4 __thiscall FUN_00438b40(void *this,int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 uStack_10;
  
  uVar2 = 0xffffffff;
  piVar1 = *(int **)((int)this + 0x20);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x48))();
    if (((param_1 < 1) || (param_2 < 2)) || (param_2 <= param_1)) {
      (**(code **)(**(int **)((int)this + 0x20) + 0x34))(*(int **)((int)this + 0x20),0);
    }
    else {
      (**(code **)(**(int **)((int)this + 0x20) + 0x34))
                (*(int **)((int)this + 0x20),(*(int *)((int)this + 0x30) / param_2) * param_1);
    }
    (**(code **)(**(int **)((int)this + 0x20) + 0x3c))
              (*(int **)((int)this + 0x20),*(undefined4 *)((int)this + 0x24));
    uStack_10 = (char)piVar1;
    if (uStack_10 != '\0') {
      *(byte *)((int)this + 0x41) = *(byte *)((int)this + 0x41) | 1;
      uVar2 = (**(code **)(**(int **)((int)this + 0x20) + 0x30))(*(int **)((int)this + 0x20),0,0,1);
      *(byte *)((int)this + 0x41) = *(byte *)((int)this + 0x41) | 4;
      return uVar2;
    }
    *(byte *)((int)this + 0x41) = *(byte *)((int)this + 0x41) & 0xfe;
    uVar2 = (**(code **)(**(int **)((int)this + 0x20) + 0x30))(*(int **)((int)this + 0x20),0,0,0);
    *(byte *)((int)this + 0x41) = *(byte *)((int)this + 0x41) | 4;
  }
  return uVar2;
}


