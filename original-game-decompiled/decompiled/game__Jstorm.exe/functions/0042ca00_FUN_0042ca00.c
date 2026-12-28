
/* ==== FUN_0042ca00 @ 0042ca00 ==== 
 * signature: ulonglong __fastcall FUN_0042ca00(int param_1, uint param_2, uint * param_3)
 * body: 0042ca00-0042cb4e
 */

ulonglong __fastcall FUN_0042ca00(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  void *this;
  undefined2 uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  ulonglong uVar7;
  uint local_8;
  uint local_4;
  
  local_4 = *(uint *)(param_1 + 0x18);
  if ((*(byte *)(local_4 + 0x10) & 0x20) == 0x20) {
    iVar1 = *(int *)(param_1 + 0x20);
    uVar6 = *param_3;
    uVar4 = param_3[1];
    if (iVar1 != 0) {
      uVar6 = uVar6 + *(int *)(iVar1 + 0x5a0) / 2;
      if (*(int *)(iVar1 + 0x518) == 0) {
        FUN_004128f0(iVar1);
      }
      uVar4 = uVar4 + *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18);
    }
    local_4 = (uint)*(byte *)(param_1 + 0x3d);
    iVar1 = *(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x38);
    param_2 = CONCAT31((int3)((uint)*(int *)(param_1 + 0x18) >> 8),
                       *(undefined1 *)(*(int *)(param_1 + 0x18) + 0xf)) & 0xffffff08;
    iVar2 = *(int *)(iVar1 + 0x9c + local_4 * 4);
    if ((char)param_2 == '\b') {
      local_4 = local_4 + 1;
      piVar5 = (int *)(iVar1 + 0x9c + local_4 * 4);
      while ((int)local_4 < 0x20) {
        this = (void *)*piVar5;
        param_2 = CONCAT31((int3)(param_2 >> 8),*(undefined1 *)((int)this + 0x38)) & 0xffffff01;
        if ((char)param_2 == '\x01') {
          uVar3 = (undefined2)(param_2 >> 0x10);
          param_2 = CONCAT22(uVar3,*(short *)((int)this + 0x20));
          if ((*(short *)((int)this + 0x20) == *(short *)(iVar2 + 0x20)) &&
             (param_2 = CONCAT22(uVar3,*(short *)((int)this + 0x22)),
             *(short *)((int)this + 0x22) == *(short *)(iVar2 + 0x22))) goto LAB_0042cada;
        }
        local_4 = local_4 + 1;
        piVar5 = piVar5 + 1;
        if ((int)local_4 < 0) {
          return CONCAT44(param_2,local_4) & 0xffffffffffffff00;
        }
      }
    }
    else {
      local_4 = local_4 - 1;
      if (-1 < (int)local_4) {
        piVar5 = (int *)(iVar1 + 0x9c + local_4 * 4);
        do {
          if (0x1f < (int)local_4) break;
          this = (void *)*piVar5;
          param_2 = CONCAT31((int3)(param_2 >> 8),*(undefined1 *)((int)this + 0x38)) & 0xffffff01;
          if ((char)param_2 == '\x01') {
            uVar3 = (undefined2)(param_2 >> 0x10);
            param_2 = CONCAT22(uVar3,*(short *)((int)this + 0x20));
            if ((*(short *)((int)this + 0x20) == *(short *)(iVar2 + 0x20)) &&
               (param_2 = CONCAT22(uVar3,*(short *)((int)this + 0x22)),
               *(short *)((int)this + 0x22) == *(short *)(iVar2 + 0x22))) goto LAB_0042cada;
          }
          local_4 = local_4 - 1;
          piVar5 = piVar5 + -1;
        } while (-1 < (int)local_4);
      }
    }
  }
LAB_0042cb43:
  return CONCAT44(param_2,local_4) & 0xffffffffffffff00;
LAB_0042cada:
  *(char *)(param_1 + 0x3f) = (char)local_4;
  local_8 = uVar6;
  local_4 = uVar4;
  uVar7 = FUN_00422290(this,&local_8);
  param_2 = (uint)(uVar7 >> 0x20);
  if ((int)local_4 < (int)uVar4) {
    uVar6 = param_3[1] + (local_4 - uVar4);
    param_3[1] = uVar6;
    return CONCAT44(uVar6,CONCAT31((int3)(local_4 - uVar4 >> 8),1));
  }
  goto LAB_0042cb43;
}


