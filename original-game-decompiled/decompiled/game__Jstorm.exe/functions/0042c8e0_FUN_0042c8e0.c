
/* ==== FUN_0042c8e0 @ 0042c8e0 ==== 
 * signature: undefined4 __thiscall FUN_0042c8e0(void * this, uint * param_1)
 * body: 0042c8e0-0042c9ff
 */

uint __thiscall FUN_0042c8e0(void *this,uint *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 in_EAX;
  void *this_00;
  int *piVar4;
  uint local_8;
  uint local_4;
  
  local_4 = CONCAT31((int3)((uint)in_EAX >> 8),*(undefined1 *)(*(int *)((int)this + 0x18) + 0x10)) &
            0xffffff10;
  if ((char)local_4 == '\x10') {
    local_8 = *param_1;
    uVar1 = param_1[1];
    if (*(int *)((int)this + 0x20) != 0) {
      local_8 = local_8 + *(int *)(*(int *)((int)this + 0x20) + 0x5a0) / 2;
    }
    local_4 = (uint)*(byte *)((int)this + 0x3d);
    iVar2 = *(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x38);
    iVar3 = *(int *)(iVar2 + 0x9c + local_4 * 4);
    if ((*(byte *)(*(int *)((int)this + 0x18) + 0xf) & 0x10) == 0x10) {
      local_4 = local_4 + 1;
      piVar4 = (int *)(iVar2 + 0x9c + local_4 * 4);
      while ((int)local_4 < 0x20) {
        this_00 = (void *)*piVar4;
        if ((((*(byte *)((int)this_00 + 0x38) & 2) == 2) &&
            (*(short *)((int)this_00 + 0x20) == *(short *)(iVar3 + 0x20))) &&
           (*(short *)((int)this_00 + 0x22) == *(short *)(iVar3 + 0x22))) goto LAB_0042c992;
        local_4 = local_4 + 1;
        piVar4 = piVar4 + 1;
        if ((int)local_4 < 0) {
          return local_4 & 0xffffff00;
        }
      }
    }
    else {
      local_4 = local_4 - 1;
      if (-1 < (int)local_4) {
        piVar4 = (int *)(iVar2 + 0x9c + local_4 * 4);
        do {
          if (0x1f < (int)local_4) break;
          this_00 = (void *)*piVar4;
          if ((((*(byte *)((int)this_00 + 0x38) & 2) == 2) &&
              (*(short *)((int)this_00 + 0x20) == *(short *)(iVar3 + 0x20))) &&
             (*(short *)((int)this_00 + 0x22) == *(short *)(iVar3 + 0x22))) goto LAB_0042c992;
          local_4 = local_4 - 1;
          piVar4 = piVar4 + -1;
        } while (-1 < (int)local_4);
      }
    }
  }
LAB_0042c9f4:
  return local_4 & 0xffffff00;
LAB_0042c992:
  *(char *)((int)this + 0x40) = (char)local_4;
  local_4 = uVar1;
  FUN_00422290(this_00,&local_8);
  if ((int)uVar1 < (int)local_4) {
    param_1[1] = local_4;
    return CONCAT31((int3)(local_4 >> 8),1);
  }
  goto LAB_0042c9f4;
}


