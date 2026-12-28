
/* ==== FUN_00404b60 @ 00404b60 ==== 
 * signature: undefined4 __thiscall FUN_00404b60(void * this, undefined4 param_1)
 * body: 00404b60-00404f13
 */

uint __thiscall FUN_00404b60(void *this,undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  LPCSTR lpText;
  HWND hWnd;
  undefined4 *puVar3;
  LPRECT ptVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  LPCSTR lpCaption;
  UINT uType;
  CHAR local_f18;
  undefined4 local_f17;
  CHAR CStack_a1c;
  undefined4 uStack_a1b;
  CHAR CStack_518;
  undefined4 uStack_517;
  undefined4 uStack_24;
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_00449daa;
  local_c = ExceptionList;
  uVar6 = CONCAT31((int3)((uint)ExceptionList >> 8),*(char *)((int)this + 0x24));
  if (*(char *)((int)this + 0x24) == '\0') {
    ExceptionList = &local_c;
    *(undefined1 *)((int)this + 0x24) = 1;
    local_f18 = DAT_00452260;
    puVar3 = &local_f17;
    for (iVar5 = 0x140; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    *(undefined2 *)puVar3 = 0;
    *(undefined1 *)((int)puVar3 + 2) = 0;
    if (DAT_0045009c == '\0') {
      FUN_0043f2b0(DAT_00451d14,s_Directories_0045019c,s_GameData_004501a8,&DAT_00452260,&local_f18,
                   0x504);
      pcVar8 = s__Font_ST_______ttf_00450188;
    }
    else {
      pcVar8 = (char *)(**(code **)(*(int *)this + 8))();
      if (pcVar8 == (char *)0x0) {
        *(undefined1 *)((int)this + 0x15c) = 0;
        uVar6 = 0;
        goto LAB_00404ef8;
      }
      _strncpy(&local_f18,pcVar8,0x504);
      pcVar8 = s_GameData_Font_ST_______ttf_0045016c;
    }
    uVar6 = 0xffffffff;
    do {
      pcVar10 = pcVar8;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar10 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar10;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    iVar5 = -1;
    pcVar8 = &local_f18;
    do {
      pcVar9 = pcVar8;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar9;
    } while (cVar1 != '\0');
    pcVar8 = pcVar10 + -uVar6;
    pcVar10 = pcVar9 + -1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar10 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar10 = pcVar10 + 1;
    }
    iVar5 = AddFontResourceA(&local_f18);
    if (iVar5 == 0) {
      *(undefined1 *)((int)this + 0x15c) = 0;
    }
    *(undefined1 *)((int)this + 0x15c) = 1;
    uVar6 = (**(code **)(*(int *)this + 0xac))(param_1);
    if ((char)uVar6 != '\0') {
      (**(code **)(*(int *)this + 0x20))();
      uType = 1;
      (**(code **)(*(int *)this + 0xd8))();
      (**(code **)(*(int *)this + 0x20))();
      (**(code **)(*(int *)this + 0xf8))();
      (**(code **)(*(int *)this + 0x20))();
      uVar6 = FUN_0040dc20(&DAT_00452268);
      if ((char)uVar6 != '\0') {
        (**(code **)(*(int *)this + 0x20))();
        (**(code **)(*(int *)this + 0xd4))(0);
        puVar3 = operator_new(0x1450);
        local_c = (void *)0x0;
        if (puVar3 == (undefined4 *)0x0) {
          uVar2 = 0;
        }
        else {
          uVar2 = FUN_00424ab0(puVar3);
        }
        *(undefined4 *)((int)this + 0x130) = uVar2;
        local_c = (void *)0xffffffff;
        if (DAT_0045009d != '\0') {
          CStack_518 = DAT_00452260;
          CStack_a1c = DAT_00452260;
          puVar3 = &uStack_517;
          for (iVar5 = 0x140; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar3 = 0;
            puVar3 = puVar3 + 1;
          }
          *(undefined2 *)puVar3 = 0;
          *(undefined1 *)((int)puVar3 + 2) = 0;
          puVar3 = &uStack_a1b;
          for (iVar5 = 0x140; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar3 = 0;
            puVar3 = puVar3 + 1;
          }
          *(undefined2 *)puVar3 = 0;
          *(undefined1 *)((int)puVar3 + 2) = 0;
          FUN_0043f2b0(DAT_00451d14,s_Directories_0045019c,s_GameData_004501a8,&DAT_00452260,
                       &CStack_a1c,0x504);
          wsprintfA(&CStack_518,s__s_AList_00450148,&CStack_a1c);
          FUN_00424b20(*(void **)((int)this + 0x130),&CStack_518,s_AList_00450140,'\0');
        }
        uVar2 = (**(code **)(*(int *)this + 0xc))(0,s_Common_00450138,0);
        *(undefined4 *)((int)this + 0x128) = uVar2;
        uVar2 = (**(code **)(*(int *)this + 0xc))(0,s_Common_00450138,1);
        *(undefined4 *)((int)this + 300) = uVar2;
        FUN_004082d0(*(int **)((int)this + 0x128));
        FUN_004082d0(*(int **)((int)this + 300));
        puVar3 = operator_new(0x1030);
        uStack_24 = 1;
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = FUN_00422fc0(puVar3);
        }
        uStack_24 = 0xffffffff;
        *(undefined4 **)((int)this + 0x124) = puVar3;
        ptVar4 = operator_new(0x7244);
        uStack_24 = 2;
        if (ptVar4 == (LPRECT)0x0) {
          ptVar4 = (LPRECT)0x0;
        }
        else {
          ptVar4 = FUN_00439440(ptVar4);
        }
        uStack_24 = 0xffffffff;
        *(LPRECT *)((int)this + 0x120) = ptVar4;
        FUN_00439770((int)ptVar4);
        (**(code **)(*(int *)this + 0x20))();
        SetCursorPos(DAT_004522ac / 2,DAT_004522b0 / 2);
        (**(code **)(*(int *)this + 0x74))();
        *(undefined4 *)((int)this + 0x144) = *(undefined4 *)((int)this + 0x138);
        (**(code **)(*(int *)this + 100))(*(undefined4 *)((int)this + 0x138),0);
        uVar2 = (**(code **)(*(int *)this + 0x20))();
        ExceptionList = local_c;
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      uVar2 = FUN_004327d0(DAT_00452250,s_DDERRORMSG_00450160);
      lpText = (LPCSTR)FUN_004327d0(DAT_00452250,s_ErrTitle_00450154);
      ShowCursor(1);
      lpCaption = (LPCSTR)0x50030;
      hWnd = (HWND)(**(code **)(*(int *)this + 0x14))(uVar2);
      uVar6 = MessageBoxA(hWnd,lpText,lpCaption,uType);
    }
  }
LAB_00404ef8:
  ExceptionList = local_c;
  return uVar6 & 0xffffff00;
}


