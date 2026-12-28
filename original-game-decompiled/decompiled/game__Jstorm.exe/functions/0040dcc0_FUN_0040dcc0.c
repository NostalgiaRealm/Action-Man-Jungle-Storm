
/* ==== FUN_0040dcc0 @ 0040dcc0 ==== 
 * signature: undefined4 __fastcall FUN_0040dcc0(undefined4 * param_1)
 * body: 0040dcc0-0040e144
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_0040dcc0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  bool bVar6;
  char *pcVar7;
  int aiStack_26c [5];
  undefined4 uStack_258;
  int iStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  uint uStack_204;
  undefined1 auStack_200 [16];
  undefined4 auStack_1f0 [2];
  undefined4 auStack_1e8 [19];
  undefined4 auStack_19c [5];
  undefined4 auStack_188 [5];
  uint uStack_174;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  byte bStack_10;
  
  if (*(char *)((int)param_1 + 0x7e) == '\0') {
    iVar1 = DirectDrawCreate(param_1 + 0x7f,param_1,0);
    if (iVar1 != 0) {
      iVar1 = DirectDrawCreate(0,param_1,0);
      if (iVar1 != 0) {
        FUN_0043ee90(s_DDObject_cpp_004505cc,(byte *)s_DirectDrawCreate_returned__d_00450480);
      }
    }
    puVar5 = param_1 + 1;
    iVar1 = (*(code *)**(undefined4 **)*param_1)((undefined4 *)*param_1,&DAT_0044be78,puVar5);
    _DAT_0045224c = *puVar5;
    if (iVar1 != 0) {
      FUN_0043ee90(s_DDObject_cpp_004505cc,(byte *)s_QueryInterface_returned__d_004505b0);
    }
    puVar3 = auStack_188;
    for (iVar1 = 0x5f; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    auStack_188[0] = 0x17c;
    (**(code **)(*(int *)*puVar5 + 0x2c))((int *)*puVar5,auStack_188,0);
    param_1[0xf] = 0x1e0;
    if ((bStack_10 & 0x10) == 0) {
      *(undefined1 *)((int)param_1 + 0x7b) = 0;
    }
    bVar6 = (uStack_174 & 0x400000) == 0;
    if (bVar6) {
      _DAT_00450dd8 = 1;
      pcVar7 = s_Cannot_Flip_with_NOVSYNC_0045057c;
    }
    else {
      pcVar7 = s_Can_Flip_with_NOVSYNC_00450598;
    }
    DAT_004525e8 = !bVar6;
    OutputDebugStringA(pcVar7);
  }
  if (*(char *)((int)param_1 + 0x7a) == '\0') {
    if (*(char *)((int)param_1 + 0x7e) == '\0') {
      iVar1 = *(int *)param_1[1];
      uVar2 = (**(code **)(*DAT_00451d10 + 0x14))(8);
      iVar1 = (**(code **)(iVar1 + 0x50))(param_1[1],uVar2);
      if (iVar1 != 0) {
        pcVar7 = s_SetCooperativeLevel__1__returned_00450554;
        goto LAB_0040de52;
      }
    }
  }
  else {
    if (*(char *)((int)param_1 + 0x7e) == '\0') {
      iVar1 = *(int *)param_1[1];
      uVar2 = (**(code **)(*DAT_00451d10 + 0x14))(0x15);
      iVar1 = (**(code **)(iVar1 + 0x50))(param_1[1],uVar2);
      if (iVar1 != 0) {
        FUN_0043ee90(s_DDObject_cpp_004505cc,(byte *)s_SetCooperativeLevel__2__returned_0045052c);
      }
    }
    else {
      piVar4 = (int *)param_1[2];
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))(piVar4);
        param_1[2] = 0;
      }
    }
    iVar1 = (**(code **)(*(int *)param_1[1] + 0x54))
                      ((int *)param_1[1],param_1[0xe],param_1[0xf],*(undefined1 *)(param_1 + 0x1f),0
                       ,0);
    if (iVar1 != 0) {
      pcVar7 = s_SetDisplayMode_returned__d_00450510;
LAB_0040de52:
      FUN_0043ee90(s_DDObject_cpp_004505cc,(byte *)pcVar7);
    }
  }
  if ((*(char *)((int)param_1 + 0x7e) == '\0') || (*(char *)((int)param_1 + 0x7a) != '\0')) {
    piVar4 = aiStack_26c;
    for (iVar1 = 0x1f; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar4 = 0;
      piVar4 = piVar4 + 1;
    }
    aiStack_26c[0] = 0x7c;
    if ((*(char *)((int)param_1 + 0x7a) == '\0') || (*(char *)((int)param_1 + 0x7b) == '\0')) {
      uStack_204 = 0x200;
    }
    else {
      uStack_204 = 0x218;
      aiStack_26c[1] = 0x21;
      uStack_258 = 1;
    }
    while( true ) {
      iVar1 = (**(code **)(*(int *)param_1[1] + 0x18))((int *)param_1[1],aiStack_26c,param_1 + 2,0);
      if (iVar1 == 0) break;
      iVar1 = *(int *)param_1[1];
      uVar2 = (**(code **)(*DAT_00451d10 + 0x14))(0x15);
      iVar1 = (**(code **)(iVar1 + 0x50))(param_1[1],uVar2);
      if (iVar1 != 0) {
        FUN_0043ee90(s_DDObject_cpp_004505cc,(byte *)s_SetCooperativeLevel__3__returned_004504e8);
      }
    }
    if (*(char *)((int)param_1 + 0x7a) != '\0') {
      if (*(char *)((int)param_1 + 0x7b) != '\0') {
        auStack_1f0[0] = 4;
        iVar1 = (**(code **)(*(int *)param_1[2] + 0x30))((int *)param_1[2],auStack_1f0,param_1 + 3);
        if (iVar1 != 0) {
          FUN_0043ee90(s_PrimarySurfaceInit_004504b8,(byte *)s_GetAttachedSurface_failed_004504cc);
        }
        puVar5 = (undefined4 *)&stack0xfffffd88;
        for (iVar1 = 0x1f; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        piVar4 = (int *)param_1[3];
        iVar1 = (**(code **)(*piVar4 + 0x58))(piVar4,&stack0xfffffd88);
        if (iVar1 != 0) {
          FUN_0043ee90(s_PrimarySurfaceInit_004504b8,(byte *)s_GetSurfaceDesc_failed_004504a0);
        }
        if ((uStack_204 & 0x4000) == 0) {
          *(undefined1 *)((int)param_1 + 0x7b) = 0;
        }
        else {
          *(undefined1 *)(param_1 + 0x1e) = 1;
        }
      }
      if (*(char *)((int)param_1 + 0x7a) != '\0') goto LAB_0040dfcf;
    }
  }
  puVar5 = param_1 + 5;
  iVar1 = (**(code **)(*(int *)param_1[1] + 0x10))((int *)param_1[1],0,puVar5,0);
  if (iVar1 == 0) {
    piVar4 = (int *)*puVar5;
    iVar1 = *piVar4;
    uVar2 = (**(code **)(*DAT_00451d10 + 0x14))();
    iVar1 = (**(code **)(iVar1 + 0x20))(piVar4,0,uVar2);
    if (iVar1 == 0) {
      (**(code **)(*(int *)param_1[2] + 0x70))((int *)param_1[2],*puVar5);
    }
  }
LAB_0040dfcf:
  piVar4 = aiStack_26c;
  for (iVar1 = 0x1f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
  }
  aiStack_26c[0] = 0x7c;
  (**(code **)(*(int *)param_1[2] + 0x58))((int *)param_1[2],aiStack_26c);
  param_1[9] = iStack_21c;
  param_1[10] = uStack_218;
  param_1[0xb] = uStack_214;
  if (iStack_21c == 0x7c00) {
    param_1[8] = 0xcaca;
    param_1[0xc] = 0xfffffbde;
    param_1[0xd] = 0xfffff39c;
  }
  else {
    param_1[8] = 0xfbce;
    param_1[0xc] = 0xfffff7de;
    param_1[0xd] = 0xffffe7b4;
  }
  DAT_00450448 = param_1[8];
  _DAT_00452474 = param_1[0xc] & 0xffff;
  param_1[0xc] = _DAT_00452474;
  param_1[0xd] = param_1[0xd] & 0xffff;
  _DAT_00452478 = param_1[0xd];
  param_1[0xf] = aiStack_26c[0];
  param_1[0xe] = aiStack_26c[1];
  if (*(char *)(param_1 + 0x1f) == '\x10') {
    param_1[0x10] = aiStack_26c[2] + aiStack_26c[1] * -2;
  }
  else {
    param_1[0x10] = aiStack_26c[2] - aiStack_26c[1];
  }
  *(undefined1 *)((int)param_1 + 0x7e) = 1;
  puVar5 = auStack_1e8;
  for (iVar1 = 0x19; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  auStack_1e8[0] = 100;
  auStack_19c[1] = 0;
  (**(code **)(*(int *)param_1[2] + 0x14))((int *)param_1[2],0,0,0,0x1000400,auStack_1e8);
  piVar4 = (int *)param_1[3];
  uVar2 = 0;
  if (piVar4 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar4 + 0x14))(piVar4,0,0,0,0x1000400,auStack_200);
  }
  piVar4 = (int *)param_1[1];
  if (piVar4 != (int *)0x0) {
    puVar5 = auStack_19c;
    for (iVar1 = 0x5f; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    auStack_19c[0] = 0x17c;
    (**(code **)(*piVar4 + 0x2c))(piVar4,auStack_19c,0);
    param_1[0x19] = uStack_16c;
    param_1[0x1a] = uStack_168;
    param_1[0x1b] = uStack_168;
    uVar2 = uStack_168;
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


