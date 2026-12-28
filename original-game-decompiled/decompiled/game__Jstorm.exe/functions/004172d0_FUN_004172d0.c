
/* ==== FUN_004172d0 @ 004172d0 ==== 
 * signature: undefined __thiscall FUN_004172d0(void * this, int * param_1, int param_2, int param_3)
 * body: 004172d0-00417591
 */

void __thiscall FUN_004172d0(void *this,int *param_1,int param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iStack00000010;
  int iStack00000014;
  uint local_a4;
  tagRECT local_a0;
  uint *local_90;
  uint local_8c;
  int local_88;
  int local_84;
  int local_7c;
  int local_78;
  int local_74 [4];
  undefined4 local_64 [20];
  uint local_14;
  
  sVar1 = *(short *)((int)this + 0x82);
  if (sVar1 < 0x1e0) {
    param_3 = param_3 + (0x19e - sVar1);
  }
  iStack00000014 = sVar1 + param_3;
  param_2 = param_2 + (0x280 - *(short *)((int)this + 0x80)) / 2;
  iStack00000010 = *(short *)((int)this + 0x80) + param_2;
  if (param_1 != (int *)0x0) {
    iVar5 = *(int *)((int)this + 0x88);
    bVar3 = false;
    puVar8 = local_64;
    for (iVar6 = 0x19; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    local_a4 = *(uint *)((int)this + 0x1c);
    local_64[0] = 100;
    piVar4 = FUN_004175a0(*(void **)((int)this + 0x9c),local_74);
    local_84 = *piVar4;
    local_7c = piVar4[2];
    uVar9 = (piVar4[1] - *(int *)((int)this + 0x88)) + iVar5;
    local_78 = piVar4[3];
    local_a0.left = param_2;
    local_a0.right = iStack00000010;
    uVar7 = 0;
    local_90 = (uint *)((int)this + 0x20);
    local_a0.top = param_3;
    local_a0.bottom = param_3;
    local_88 = 0;
    iVar6 = param_3;
    iVar5 = param_3;
    do {
      uVar2 = local_90[10];
      if (uVar2 != 0) {
        local_8c = *local_90;
        bVar3 = true;
        if ((int)uVar9 < (int)uVar2) {
          SetRect(&local_a0,param_2,iVar5,iStack00000010,(uVar2 - uVar9) + 1 + iVar5);
          if (iStack00000014 < local_a0.bottom) {
            local_a0.bottom = iStack00000014 + 1;
          }
          FUN_00417610(param_1,local_a4,local_8c,local_a0.left,local_a0.top,local_a0.right,
                       local_a0.bottom,uVar9 - uVar7,uVar2 - uVar7,1);
          if (iStack00000014 <= local_a0.bottom) {
            return;
          }
          iVar5 = local_a0.bottom + -1;
          iVar6 = local_a0.bottom;
          uVar9 = uVar2;
        }
        local_a4 = local_8c;
        uVar7 = uVar2;
      }
      local_90 = local_90 + 1;
      local_88 = local_88 + 1;
    } while (local_88 < 10);
    if (bVar3) {
      if (iVar6 < iStack00000014) {
        local_a0.top = iVar6 + -1;
        local_a0.bottom = iStack00000014 + 1;
        FUN_00417610(param_1,local_a4,*(uint *)((int)this + 0x1c),local_a0.left,local_a0.top,
                     local_a0.right,local_a0.bottom,uVar9 - uVar7,
                     *(ushort *)(*(int *)((int)this + 0x9c) + 0x22) - uVar7,1);
        return;
      }
    }
    else {
      uVar7 = *(uint *)((int)this + 0x1c);
      local_14 = FUN_00413490(uVar7 >> 0x10,uVar7 >> 8 & 0xff,DAT_00450448,(byte)uVar7,
                              (byte)(uVar7 >> 8),(byte)(uVar7 >> 0x10));
      local_14 = local_14 & 0xffff;
      do {
        iVar5 = (**(code **)(*param_1 + 0x14))(param_1,&param_2,0,0,0x1000400,local_64);
      } while (iVar5 == -0x7789fe52);
    }
  }
  return;
}


