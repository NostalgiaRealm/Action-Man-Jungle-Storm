
/* ==== FUN_0043ea00 @ 0043ea00 ==== 
 * signature: uint __fastcall FUN_0043ea00(int param_1)
 * body: 0043ea00-0043ee84
 */

uint __fastcall FUN_0043ea00(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 in_EAX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *local_34;
  int local_30;
  int local_24;
  int local_1c;
  int local_14;
  int local_c;
  int local_4;
  
  iVar10 = DAT_004522c4;
  iVar2 = DAT_004522bc;
  uVar3 = CONCAT31((int3)((uint)in_EAX >> 8),*(char *)(param_1 + 0x154));
  if (*(char *)(param_1 + 0x154) == '\0') goto LAB_0043ee48;
  cVar1 = *(char *)(param_1 + 0x157);
  local_1c = DAT_004522c0;
  local_14 = DAT_004522c8;
  local_c = DAT_004522c0;
  local_4 = DAT_004522c8;
  if (cVar1 != '\0') {
    if ((*(char *)(param_1 + 0x158) == '\0') && (*(char *)(param_1 + 0x159) == '\0')) {
      local_1c = (*(int *)(param_1 + 0x148) - *(int *)(param_1 + 0x14c)) + DAT_004522c0;
      local_4 = (*(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x148)) + DAT_004522c8;
    }
    else if (cVar1 != '\0') {
      if ((*(char *)(param_1 + 0x158) == '\0') || (*(char *)(param_1 + 0x159) != '\0')) {
        if ((cVar1 != '\0') &&
           ((*(char *)(param_1 + 0x158) != '\0' && (*(char *)(param_1 + 0x159) != '\0')))) {
          local_c = *(int *)(param_1 + 0x14c);
          goto LAB_0043eb03;
        }
      }
      else {
        iVar6 = *(int *)(param_1 + 0x14c);
        if (*(int *)(param_1 + 0x148) < iVar6) {
          uVar3 = *(int *)(param_1 + 0x148) - iVar6;
          uVar4 = (int)uVar3 >> 0x1f;
          local_1c = (uVar3 ^ uVar4) - uVar4;
          local_4 = DAT_004522c8 - local_1c;
          local_1c = local_1c + DAT_004522c0;
        }
        else {
          uVar3 = iVar6 - *(int *)(param_1 + 0x148);
          uVar4 = (int)uVar3 >> 0x1f;
          local_c = (uVar3 ^ uVar4) - uVar4;
LAB_0043eb03:
          local_14 = DAT_004522c8 - local_c;
          local_c = local_c + DAT_004522c0;
        }
      }
    }
  }
  if (*(int *)(param_1 + 0x13c) == 0) {
    *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(param_1 + 0x138);
    if (*(int *)(param_1 + 0x144) == -1) {
      *(undefined1 *)(param_1 + 0x154) = 0;
      *(undefined1 *)(param_1 + 0x155) = 1;
      *(undefined1 *)(param_1 + 0x159) = 0;
      *(undefined1 *)(param_1 + 0x158) = 0;
      *(undefined1 *)(param_1 + 0x157) = 0;
      *(undefined4 *)(param_1 + 0x14c) = 0;
      return 1;
    }
    cVar1 = *(char *)(param_1 + 0x157);
    if (cVar1 == '\0') {
LAB_0043ec41:
      if ((*(char *)(param_1 + 0x158) == '\0') && (*(char *)(param_1 + 0x159) == '\0')) {
        *(undefined1 *)(param_1 + 0x157) = 1;
        *(undefined4 *)(param_1 + 0x14c) = *(undefined4 *)(param_1 + 0x148);
        *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + -1;
      }
    }
    else if ((*(char *)(param_1 + 0x158) == '\0') && (*(char *)(param_1 + 0x159) == '\0')) {
      iVar6 = *(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x150);
      *(int *)(param_1 + 0x14c) = iVar6;
      if (iVar6 < 1) {
        *(undefined1 *)(param_1 + 0x158) = 1;
        *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x148) << 1;
      }
    }
    else {
      if (cVar1 == '\0') goto LAB_0043ec41;
      if ((*(char *)(param_1 + 0x158) == '\0') || (*(char *)(param_1 + 0x159) != '\0')) {
        if (cVar1 == '\0') goto LAB_0043ec41;
        if ((*(char *)(param_1 + 0x158) == '\0') || (*(char *)(param_1 + 0x159) == '\0')) {
          if (cVar1 == '\0') goto LAB_0043ec41;
        }
        else {
          iVar6 = *(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x150);
          *(int *)(param_1 + 0x14c) = iVar6;
          if (iVar6 < 1) {
            *(undefined4 *)(param_1 + 0x14c) = 0;
            *(undefined1 *)(param_1 + 0x159) = 0;
            *(undefined1 *)(param_1 + 0x158) = 0;
            *(undefined1 *)(param_1 + 0x157) = 0;
          }
        }
      }
      else {
        iVar6 = *(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x150);
        *(int *)(param_1 + 0x14c) = iVar6;
        if (iVar6 < 1) {
          *(undefined1 *)(param_1 + 0x159) = 1;
          *(undefined4 *)(param_1 + 0x14c) = *(undefined4 *)(param_1 + 0x148);
        }
      }
    }
  }
  else {
    *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + -1;
  }
  uVar4 = iVar10 - iVar2;
  uVar5 = uVar4 * 2;
  iVar10 = local_14 - local_1c;
  if (*(int *)(param_1 + 0x1c) == 0) {
    local_34 = (undefined4 *)0x0;
  }
  else if (*(char *)(param_1 + 0x9c) == '\0') {
    local_34 = (undefined4 *)(param_1 + 0x20);
    puVar8 = local_34;
    for (iVar6 = 0x1f; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    *local_34 = 0x7c;
    do {
      iVar6 = (**(code **)(**(int **)(param_1 + 0x1c) + 100))
                        (*(int **)(param_1 + 0x1c),0,local_34,0x800,0);
      if (iVar6 == 0) {
        *(undefined1 *)(param_1 + 0x9c) = 1;
        goto LAB_0043ecfa;
      }
    } while (iVar6 == -0x7789fde4);
    local_34 = (undefined4 *)0x0;
  }
  else {
    local_34 = (undefined4 *)(param_1 + 0x20);
  }
LAB_0043ecfa:
  iVar6 = local_34[9];
  if (((byte)local_34[1] & 8) == 8) {
    uVar3 = (int)local_34[4] / 2;
  }
  else {
    uVar3 = local_34[3];
  }
  if ((local_1c != local_c) || (local_14 != local_4)) {
    if (local_c < local_1c) {
      local_30 = local_14 - local_4;
      local_24 = local_4;
      if (*(char *)(param_1 + 0x15a) == '\0') {
        local_30 = 0;
      }
      puVar8 = (undefined4 *)(iVar6 + (uVar3 * local_1c + iVar2) * 2);
      puVar9 = (undefined4 *)(iVar6 + (uVar3 * local_c + iVar2) * 2);
      for (; iVar10 != 0; iVar10 = iVar10 + -1) {
        puVar11 = puVar8;
        puVar12 = puVar9;
        for (uVar7 = (uVar4 & 0x7fffffff) >> 1; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar12 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
        }
        for (uVar7 = uVar5 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined1 *)puVar12 = *(undefined1 *)puVar11;
          puVar11 = (undefined4 *)((int)puVar11 + 1);
          puVar12 = (undefined4 *)((int)puVar12 + 1);
        }
        puVar8 = (undefined4 *)((int)puVar8 + uVar3 * 2);
        puVar9 = (undefined4 *)((int)puVar9 + uVar3 * 2);
      }
    }
    else {
      local_30 = local_c - local_1c;
      local_24 = local_1c;
      puVar8 = (undefined4 *)(iVar6 + ((local_14 + -1) * uVar3 + iVar2) * 2);
      puVar9 = (undefined4 *)(iVar6 + ((local_4 + -1) * uVar3 + iVar2) * 2);
      for (; iVar10 != 0; iVar10 = iVar10 + -1) {
        puVar11 = puVar8;
        puVar12 = puVar9;
        for (uVar7 = (uVar4 & 0x7fffffff) >> 1; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar12 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
        }
        for (uVar7 = uVar5 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined1 *)puVar12 = *(undefined1 *)puVar11;
          puVar11 = (undefined4 *)((int)puVar11 + 1);
          puVar12 = (undefined4 *)((int)puVar12 + 1);
        }
        puVar8 = (undefined4 *)((int)puVar8 + uVar3 * -2);
        puVar9 = (undefined4 *)((int)puVar9 + uVar3 * -2);
      }
    }
    puVar8 = (undefined4 *)(local_34[9] + local_24 * uVar3 * 2);
    if (local_30 != 0) {
      iVar2 = uVar3 * 2;
      do {
        uVar3 = 0;
        puVar9 = puVar8;
        for (uVar7 = (uVar4 & 0x7fffffff) >> 1; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        }
        puVar8 = (undefined4 *)((int)puVar8 + iVar2);
        local_30 = local_30 + -1;
        for (uVar7 = uVar5 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined1 *)puVar9 = 0;
          puVar9 = (undefined4 *)((int)puVar9 + 1);
        }
      } while (local_30 != 0);
    }
  }
LAB_0043ee48:
  return uVar3 & 0xffffff00;
}


