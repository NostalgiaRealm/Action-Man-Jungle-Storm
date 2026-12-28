
/* ==== FUN_0043cbd0 @ 0043cbd0 ==== 
 * signature: undefined __thiscall FUN_0043cbd0(void * this, undefined4 param_1, undefined4 * param_2)
 * body: 0043cbd0-0043cda2
 */

void __thiscall FUN_0043cbd0(void *this,undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int iVar8;
  bool bVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int local_8;
  
  if (*(char *)((int)this + 0x71cc) == '\0') {
    return;
  }
  if (param_2 != *(undefined4 **)((int)this + 0x71d0)) {
    return;
  }
  if (DAT_00452241 != '\0') {
    uVar5 = *(uint *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94) & 0x80000001;
    bVar9 = uVar5 == 0;
    if ((int)uVar5 < 0) {
      bVar9 = (uVar5 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (bVar9) goto LAB_0043cc80;
  }
  if (*(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94) % 3 == 0) {
    pcVar4 = (char *)((int)this + 0x71d4);
    piVar2 = (int *)((int)this + 0x71ec);
    do {
      if (*pcVar4 == '\0') {
        iVar8 = *piVar2 + -1;
        *piVar2 = iVar8;
        if (iVar8 < -3) {
          *pcVar4 = '\x01';
        }
      }
      else {
        iVar8 = *piVar2 + 1;
        *piVar2 = iVar8;
        if (3 < iVar8) {
          *pcVar4 = '\0';
        }
      }
      piVar2 = piVar2 + 1;
      pcVar4 = pcVar4 + 1;
    } while ((int)(pcVar4 + (-0x71d4 - (int)this)) < 0x16);
  }
LAB_0043cc80:
  if (*(int *)((int)this + 0x1c) == 0) {
    param_2 = (undefined4 *)0x0;
  }
  else if (*(char *)((int)this + 0x9c) == '\0') {
    param_2 = (undefined4 *)((int)this + 0x20);
    puVar7 = param_2;
    for (iVar8 = 0x1f; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    *param_2 = 0x7c;
    do {
      iVar8 = (**(code **)(**(int **)((int)this + 0x1c) + 100))
                        (*(int **)((int)this + 0x1c),0,param_2,0x800,0);
      if (iVar8 == 0) {
        *(undefined1 *)((int)this + 0x9c) = 1;
        goto LAB_0043cce3;
      }
    } while (iVar8 == -0x7789fde4);
    param_2 = (undefined4 *)0x0;
  }
  else {
    param_2 = (undefined4 *)((int)this + 0x20);
  }
LAB_0043cce3:
  iVar8 = DAT_004522c8 - DAT_004522c0;
  iVar3 = DAT_004522c4 - DAT_004522bc;
  puVar7 = (undefined4 *)param_2[9];
  do {
    if (iVar8 == 0) {
      if (*(char *)((int)this + 0x9c) != '\0') {
        (**(code **)(**(int **)((int)this + 0x1c) + 0x80))(*(int **)((int)this + 0x1c),0);
        *(undefined1 *)((int)this + 0x9c) = 0;
      }
      return;
    }
    puVar6 = (uint *)((int)this + 0x71ec);
    local_8 = 0x16;
    do {
      if (iVar8 != 0) {
        uVar5 = *puVar6;
        if ((int)uVar5 < 1) {
          if ((int)uVar5 < 0) {
            puVar10 = (undefined4 *)
                      ((int)puVar7 + ((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f)) * 2);
            puVar11 = puVar7;
            goto LAB_0043cd4c;
          }
        }
        else {
          iVar1 = uVar5 * 2;
          uVar5 = uVar5 * 0x7fffffff;
          puVar10 = puVar7;
          puVar11 = (undefined4 *)((int)puVar7 + iVar1);
LAB_0043cd4c:
          FUN_00441870(puVar10,puVar11,(uVar5 + iVar3) * 2);
        }
        iVar8 = iVar8 + -1;
        puVar7 = (undefined4 *)((int)puVar7 + ((int)param_2[4] / 2) * 2);
      }
      puVar6 = puVar6 + 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  } while( true );
}


