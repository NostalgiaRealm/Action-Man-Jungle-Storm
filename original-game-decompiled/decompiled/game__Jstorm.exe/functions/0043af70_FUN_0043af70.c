
/* ==== FUN_0043af70 @ 0043af70 ==== 
 * signature: undefined __thiscall FUN_0043af70(void * this, undefined4 param_1, char param_2)
 * body: 0043af70-0043b2de
 */

void __thiscall FUN_0043af70(void *this,undefined4 param_1,char param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  BOOL BVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  uint uVar9;
  int extraout_EDX;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  bool bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  int *local_58;
  undefined4 *local_54;
  ushort local_50;
  int local_38 [2];
  tagRECT local_30;
  tagRECT local_20;
  RECT local_10;
  
  if (*(int *)((int)this + 0x4f44) != 0) {
    local_10.bottom = DAT_004522c8;
    local_10.left = DAT_004522bc;
    pbVar12 = (byte *)((int)this + 0x4bc0);
    local_58 = (int *)((int)this + 0x4260);
    iVar2 = -(int)this;
    local_10.top = DAT_004522c0;
    local_10.right = DAT_004522c4;
    do {
      bVar1 = *pbVar12;
      if ((bVar1 != 0) && ((uint)(pbVar12 + iVar2 + 600)[(int)this] == (int)param_2)) {
        if (DAT_00452241 == '\0') {
LAB_0043b01f:
          if (bVar1 != 0) {
            *pbVar12 = bVar1 - 1;
          }
          if (*pbVar12 == 0) {
            *(int *)((int)this + 0x4f44) = *(int *)((int)this + 0x4f44) + -1;
          }
        }
        else {
          uVar9 = *(uint *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94) & 0x80000001;
          bVar14 = uVar9 == 0;
          if ((int)uVar9 < 0) {
            bVar14 = (uVar9 - 1 | 0xfffffffe) == 0xffffffff;
          }
          if (!bVar14) goto LAB_0043b01f;
        }
        if ((pbVar12 + iVar2 + 300)[(int)this] != 0) {
          return;
        }
        bVar1 = *pbVar12;
        uVar9 = FUN_004403f3();
        uVar3 = FUN_004403f3();
        uVar3 = uVar3 & 0x80000003;
        if ((int)uVar3 < 0) {
          uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
        }
        if (((int)(uVar3 + 1) < 1) || (2 < (int)(uVar3 + 1))) {
          bVar17 = 0x5c;
          bVar16 = 0x5c;
          bVar15 = 0x5c;
          iVar11 = DAT_00450448;
        }
        else {
          bVar17 = 0xc0;
          bVar16 = 0xc0;
          bVar15 = 0xc0;
          iVar11 = extraout_EDX;
        }
        uVar3 = FUN_0040ec10(&DAT_00452268,iVar11,DAT_00450448,bVar15,bVar16,bVar17);
        *local_58 = *local_58 + (bVar1 / 10) * 2 + (-5 - (int)uVar9 % 3);
        local_58[1] = local_58[1] + -2;
        if (*(int *)((int)this + 0x1c) == 0) {
          local_54 = (undefined4 *)0x0;
        }
        else if (*(char *)((int)this + 0x9c) == '\0') {
          local_54 = (undefined4 *)((int)this + 0x20);
          puVar13 = local_54;
          for (iVar11 = 0x1f; iVar11 != 0; iVar11 = iVar11 + -1) {
            *puVar13 = 0;
            puVar13 = puVar13 + 1;
          }
          *local_54 = 0x7c;
          do {
            iVar11 = (**(code **)(**(int **)((int)this + 0x1c) + 100))
                               (*(int **)((int)this + 0x1c),0,local_54,0x800,0);
            if (iVar11 == 0) {
              *(undefined1 *)((int)this + 0x9c) = 1;
              goto LAB_0043b138;
            }
          } while (iVar11 == -0x7789fde4);
          local_54 = (undefined4 *)0x0;
        }
        else {
          local_54 = (undefined4 *)((int)this + 0x20);
        }
LAB_0043b138:
        piVar4 = (int *)FUN_00417e10(local_38,*local_58,local_58[1]);
        SetRect(&local_30,*piVar4,piVar4[1],*piVar4 + 4,piVar4[1] + 4);
        iVar11 = (int)(0x28 - (uint)*pbVar12) / 2;
        while (bVar14 = iVar11 != 0, iVar11 = iVar11 + -1, bVar14) {
          BVar5 = IntersectRect(&local_20,&local_30,&local_10);
          if (BVar5 != 0) {
            iVar10 = local_54[9] + ((int)local_54[4] / 2) * local_20.top * 2;
            for (iVar6 = local_20.bottom - local_20.top; iVar6 != 0; iVar6 = iVar6 + -1) {
              iVar7 = local_20.right - local_20.left;
              if (iVar7 != 0) {
                local_50 = (ushort)uVar3;
                puVar8 = (ushort *)(iVar10 + local_20.left * 2);
                do {
                  iVar7 = iVar7 + -1;
                  *puVar8 = ((*puVar8 & DAT_00452474) >> 1) + ((local_50 & DAT_00452474) >> 1);
                  puVar8 = puVar8 + 1;
                } while (iVar7 != 0);
              }
              iVar10 = iVar10 + ((int)local_54[4] / 2) * 2;
            }
          }
          if (iVar11 < 0xb) {
            iVar6 = 1;
            iVar10 = 1;
          }
          else {
            iVar6 = 2;
            uVar9 = FUN_004403f3();
            iVar10 = (int)uVar9 % 5 + 2;
          }
          OffsetRect(&local_30,iVar10,iVar6);
          if (1 < local_30.bottom - local_30.top) {
            local_30.top = local_30.top + 1;
          }
          if (1 < local_30.right - local_30.left) {
            local_30.left = local_30.left + 1;
          }
        }
      }
      local_58 = local_58 + 2;
      pbVar12 = pbVar12 + 1;
    } while ((int)(pbVar12 + iVar2 + -0x4bc0) < 300);
  }
  return;
}


