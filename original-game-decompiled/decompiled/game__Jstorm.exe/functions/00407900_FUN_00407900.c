
/* ==== FUN_00407900 @ 00407900 ==== 
 * signature: undefined4 __thiscall FUN_00407900(void * this, char * param_1)
 * body: 00407900-00407dc8
 */

undefined4 __thiscall FUN_00407900(void *this,char *param_1)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  undefined3 extraout_var;
  undefined4 uVar4;
  short sVar5;
  int iVar6;
  ushort uVar7;
  char *pcVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  int aiStack_a28 [4];
  int *piStack_a18;
  char local_a14;
  undefined4 local_a13;
  undefined1 local_510;
  undefined4 local_50f;
  void *pvStack_c;
  code *pcStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  pcStack_8 = FUN_00449f07;
  pvStack_c = ExceptionList;
  local_510 = DAT_00452260;
  puVar9 = &local_50f;
  for (iVar6 = 0x140; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  *(undefined2 *)puVar9 = 0;
  *(undefined1 *)((int)puVar9 + 2) = 0;
  local_a14 = DAT_00452260;
  puVar9 = &local_a13;
  for (iVar6 = 0x140; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  *(undefined2 *)puVar9 = 0;
  *(undefined1 *)((int)puVar9 + 2) = 0;
  ExceptionList = &pvStack_c;
  FUN_004084a0(this);
  iVar6 = 0;
  if (*(undefined4 **)this != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)this)(3);
    *(undefined4 *)this = 0;
    *(undefined4 *)((int)this + 4) = 0;
  }
  if (param_1 != (char *)0x0) {
    _strncpy((char *)((int)this + 0xa16),param_1,0x100);
  }
  wsprintfA(&local_510,s__s_AList__s_als_004503d8,(int)this + 0xe,param_1);
  FUN_0043ef60(aiStack_a28);
  iStack_4 = 0;
  if (DAT_0045009d == '\0') {
    iVar11 = -1;
  }
  else {
    iVar11 = 0;
  }
  FUN_0043ef70(aiStack_a28,(uint *)&local_510,iVar11,1,0,0);
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined2 *)((int)this + 0xc) = 0;
  iVar11 = 0;
  pcVar8 = &local_a14;
  do {
    *pcVar8 = '\0';
    uVar3 = FUN_0043f190(aiStack_a28,(undefined4 *)pcVar8,1);
    if ((uVar3 == 0) || (*pcVar8 == ' ')) {
      (&local_a14)[iVar11] = '\0';
      break;
    }
    iVar11 = iVar11 + 1;
    pcVar8 = pcVar8 + 1;
  } while (iVar11 < 200);
  iVar11 = 0;
  pcVar8 = &local_a14;
  cVar2 = local_a14;
  while (((cVar2 != '\0' && ('/' < cVar2)) && (cVar2 < ':'))) {
    pcVar8 = pcVar8 + 1;
    iVar11 = cVar2 + -0x30 + iVar11 * 10;
    cVar2 = *pcVar8;
  }
  *(int *)((int)this + 8) = iVar11;
  if (iVar11 < 1) {
    piStack_a18 = operator_new(0x5004);
    iStack_4._0_1_ = 2;
    if (piStack_a18 == (int *)0x0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = piStack_a18 + 1;
      *piStack_a18 = 0x400;
      FUN_00440d78(piVar10,0x14,0x400,FUN_00407e50);
    }
    *(int **)this = piVar10;
    *(undefined4 *)((int)this + 4) = 0x400;
  }
  else {
    iVar11 = iVar11 + 100;
    piStack_a18 = operator_new(iVar11 * 0x14 + 4);
    iStack_4._0_1_ = 1;
    if (piStack_a18 == (int *)0x0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = piStack_a18 + 1;
      *piStack_a18 = iVar11;
      FUN_00440d78(piVar10,0x14,iVar11,FUN_00407e50);
    }
    *(int **)this = piVar10;
    *(int *)((int)this + 4) = *(int *)((int)this + 8) + 100;
  }
  iStack_4 = (uint)iStack_4._1_3_ << 8;
  iVar11 = 0;
  pcVar8 = &local_a14;
  do {
    *pcVar8 = '\0';
    uVar3 = FUN_0043f190(aiStack_a28,(undefined4 *)pcVar8,1);
    if ((uVar3 == 0) || (*pcVar8 == '\n')) {
      (&local_a14)[iVar11] = '\0';
      break;
    }
    iVar11 = iVar11 + 1;
    pcVar8 = pcVar8 + 1;
  } while (iVar11 < 200);
  iVar11 = 0;
  pcVar8 = &local_a14;
  do {
    *pcVar8 = '\0';
    uVar3 = FUN_0043f190(aiStack_a28,(undefined4 *)pcVar8,1);
    if ((uVar3 == 0) || (*pcVar8 == ' ')) {
      (&local_a14)[iVar11] = '\0';
      break;
    }
    iVar11 = iVar11 + 1;
    pcVar8 = pcVar8 + 1;
  } while (iVar11 < 200);
  sVar5 = 0;
  pcVar8 = &local_a14;
  cVar2 = local_a14;
  while (((cVar2 != '\0' && ('/' < cVar2)) && (cVar2 < ':'))) {
    pcVar8 = pcVar8 + 1;
    sVar5 = cVar2 + -0x30 + sVar5 * 10;
    cVar2 = *pcVar8;
  }
  *(short *)((int)this + 0xc) = sVar5;
  iVar11 = 0;
  pcVar8 = &local_a14;
  do {
    *pcVar8 = '\0';
    uVar3 = FUN_0043f190(aiStack_a28,(undefined4 *)pcVar8,1);
    if ((uVar3 == 0) || (*pcVar8 == '\n')) {
      (&local_a14)[iVar11] = '\0';
      break;
    }
    iVar11 = iVar11 + 1;
    pcVar8 = pcVar8 + 1;
  } while (iVar11 < 200);
  iVar11 = 0;
  pcVar8 = &local_a14;
  do {
    *pcVar8 = '\0';
    uVar3 = FUN_0043f190(aiStack_a28,(undefined4 *)pcVar8,1);
    if ((uVar3 == 0) || (*pcVar8 == ' ')) {
      (&local_a14)[iVar11] = '\0';
      break;
    }
    iVar11 = iVar11 + 1;
    pcVar8 = pcVar8 + 1;
  } while (iVar11 < 200);
  iVar11 = 0;
  pcVar8 = &local_a14;
  do {
    *pcVar8 = '\0';
    uVar3 = FUN_0043f190(aiStack_a28,(undefined4 *)pcVar8,1);
    if ((uVar3 == 0) || (*pcVar8 == ' ')) {
      (&local_a14)[iVar11] = '\0';
      break;
    }
    iVar11 = iVar11 + 1;
    pcVar8 = pcVar8 + 1;
  } while (iVar11 < 200);
  iVar11 = 0;
  pcVar8 = &local_a14;
  do {
    *pcVar8 = '\0';
    uVar3 = FUN_0043f190(aiStack_a28,(undefined4 *)pcVar8,1);
    if ((uVar3 == 0) || (*pcVar8 == '\r')) {
      (&local_a14)[iVar11] = '\0';
      break;
    }
    iVar11 = iVar11 + 1;
    pcVar8 = pcVar8 + 1;
  } while (iVar11 < 200);
  _strncpy((char *)((int)this + 0x512),&local_a14,0x504);
  iVar11 = 0;
  pcVar8 = &local_a14;
  do {
    *pcVar8 = '\0';
    uVar3 = FUN_0043f190(aiStack_a28,(undefined4 *)pcVar8,1);
    if ((uVar3 == 0) || (*pcVar8 == '\n')) {
      (&local_a14)[iVar11] = '\0';
      break;
    }
    iVar11 = iVar11 + 1;
    pcVar8 = pcVar8 + 1;
  } while (iVar11 < 200);
  if (0 < *(int *)((int)this + 4)) {
    iVar11 = 0;
    do {
      bVar1 = FUN_00407e70(aiStack_a28,&local_a14,' ');
      if (!bVar1) break;
      uVar7 = 0;
      pcVar8 = &local_a14;
      cVar2 = local_a14;
      while (((cVar2 != '\0' && ('/' < cVar2)) && (cVar2 < ':'))) {
        pcVar8 = pcVar8 + 1;
        uVar7 = cVar2 + -0x30 + uVar7 * 10;
        cVar2 = *pcVar8;
      }
      bVar1 = FUN_00407e70(aiStack_a28,&local_a14,' ');
      if (!bVar1) break;
      cVar2 = FUN_004084e0(&local_a14);
      bVar1 = FUN_00407e70(aiStack_a28,&local_a14,'\r');
      if (!bVar1) break;
      if (uVar7 != 0) {
        FUN_00406880((void *)(iVar11 + *(int *)this),uVar7,CONCAT31(extraout_var,cVar2),&local_a14,0
                    );
        if (*(int *)((int)this + 8) < iVar6) {
          *(int *)((int)this + 8) = iVar6;
        }
        if (*(ushort *)((int)this + 0xc) < uVar7) {
          *(ushort *)((int)this + 0xc) = uVar7 + 1;
        }
      }
      bVar1 = FUN_00407e70(aiStack_a28,&local_a14,'\n');
      if (!bVar1) break;
      iVar6 = iVar6 + 1;
      iVar11 = iVar11 + 0x14;
    } while (iVar6 < *(int *)((int)this + 4));
  }
  FUN_0043f150(aiStack_a28);
  FUN_00407ed0(this);
  iStack_4 = 0xffffffff;
  uVar4 = FUN_0043f150(aiStack_a28);
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}


