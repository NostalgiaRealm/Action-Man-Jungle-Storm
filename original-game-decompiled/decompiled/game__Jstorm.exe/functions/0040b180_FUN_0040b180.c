
/* ==== FUN_0040b180 @ 0040b180 ==== 
 * signature: undefined __thiscall FUN_0040b180(void * this, int * param_1)
 * body: 0040b180-0040b57d
 */

void __thiscall FUN_0040b180(void *this,int *param_1)

{
  void *pvVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  HDC unaff_EBP;
  undefined4 *puVar5;
  LONG local_a0;
  LONG local_9c;
  LONG local_98;
  COLORREF local_94;
  HGDIOBJ local_90;
  int iStack_8c;
  CHAR aCStack_88 [8];
  char local_80;
  undefined4 local_7f;
  
  if (*(void **)((int)this + 0x54) != (void *)0x0) {
    FUN_00408820(*(void **)((int)this + 0x54),*(int *)((int)this + 0x28),*(int *)((int)this + 0x2c),
                 *(int *)((int)this + 0x30),*(int *)((int)this + 0x34),*(int *)((int)this + 0x28),
                 *(int *)((int)this + 0x2c),*(int *)((int)this + 0x30),*(int *)((int)this + 0x34),
                 param_1,'\0','\0');
  }
  if ((*(void **)((int)this + 0x7c) != (void *)0x0) && (DAT_00450b10 == '\0')) {
    FUN_00408890(*(void **)((int)this + 0x7c),*(int *)((int)this + 0x80),*(int *)((int)this + 0x84),
                 *(int *)((int)this + 0x88),*(int *)((int)this + 0x8c),0,param_1,'\0','\0');
  }
  if (*(char *)(*(int *)(DAT_00451d10 + 0x1cc) + 4) == '\0') {
    *(undefined1 *)((int)this + 0x3e) = 0;
  }
  else {
    *(undefined1 *)((int)this + 0x3e) = 1;
  }
  iVar4 = *(int *)((int)this + 0x90);
  if ((iVar4 != 0) && (*(char *)((int)this + 0x3e) != '\0')) {
    local_94 = *(int *)(iVar4 + 0x5a0);
    if (*(int *)(iVar4 + 0x518) == 0) {
      FUN_004128f0(iVar4);
    }
    FUN_00408820(*(void **)((int)this + 0x90),0,0,local_94,
                 *(int *)(iVar4 + 0x5a4) / *(int *)(*(int *)(iVar4 + 0x518) + 0x18),
                 *(int *)((int)this + 0x94),*(int *)((int)this + 0x98),*(int *)((int)this + 0x9c),
                 *(int *)((int)this + 0xa0),param_1,'\0','\0');
  }
  pvVar1 = *(void **)(*(int *)(DAT_00451d10 + 0x1c8) + 4);
  if (pvVar1 != (void *)0x0) {
    local_94 = *(int *)((int)pvVar1 + 0x5a0);
    local_90 = *(HGDIOBJ *)((int)pvVar1 + 0x5a4);
    local_9c = 0;
    local_98 = 0;
    FUN_00408890(pvVar1,*(int *)((int)this + 0xe8),*(int *)((int)this + 0xec),
                 *(int *)((int)this + 0xf0),*(int *)((int)this + 0xf4),0,param_1,'\0','\0');
  }
  if (*(char *)((int)this + 0x3f) == '\0') {
    if (*(short *)((int)this + 0x4e) != 0) {
      uVar3 = FUN_0040fb80(&DAT_00452480,*(short *)((int)this + 0x4e));
      if ((char)uVar3 == '\0') {
        *(undefined2 *)((int)this + 0x4e) = 0;
      }
    }
  }
  else {
    FUN_00439870(*(int *)(DAT_00451d10 + 0x120));
    FUN_0040e390(param_1,1);
    pvVar1 = *(void **)((int)this + 0xa4);
    if (pvVar1 != (void *)0x0) {
      FUN_00408820(pvVar1,0,0,*(int *)((int)pvVar1 + 0x5a0),*(int *)((int)pvVar1 + 0x5a4),
                   *(int *)((int)this + 0xa8),*(int *)((int)this + 0xac),*(int *)((int)this + 0xb0),
                   *(int *)((int)this + 0xb4),param_1,'\0','\0');
    }
    if (*(short *)((int)this + 0x4e) == 0) {
      uVar2 = FUN_0040f530(&DAT_00452480,0x7d02,0,0,0,0x1ae,0x244,0,0,0,1);
      *(undefined2 *)((int)this + 0x4e) = uVar2;
    }
  }
  if (*(char *)((int)this + 0x3f) == '\0') {
    FUN_00439870(*(int *)(DAT_00451d10 + 0x120));
    local_80 = DAT_00452260;
    puVar5 = &local_7f;
    for (iVar4 = 0x1f; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    *(undefined2 *)puVar5 = 0;
    *(undefined1 *)((int)puVar5 + 2) = 0;
    FUN_00440ffa();
    FUN_00440f6c(&local_80);
    local_a0 = 0;
    (**(code **)(*param_1 + 0x44))(param_1,&local_a0);
    if (unaff_EBP != (HDC)0x0) {
      local_90 = SelectObject(unaff_EBP,*(HGDIOBJ *)((int)this + 0x40));
      iStack_8c = SetBkMode(unaff_EBP,1);
      local_94 = SetTextColor(unaff_EBP,0x269b);
      local_a0 = *(LONG *)((int)this + 0x70);
      local_9c = *(LONG *)((int)this + 0x74);
      local_98 = *(LONG *)((int)this + 0x78);
      OffsetRect((LPRECT)&stack0xffffff5c,1,2);
      DrawTextA(unaff_EBP,aCStack_88,-1,(LPRECT)&stack0xffffff5c,0x20);
      SetTextColor(unaff_EBP,0xa6ff);
      local_a0 = *(LONG *)((int)this + 0x70);
      local_9c = *(LONG *)((int)this + 0x74);
      local_98 = *(LONG *)((int)this + 0x78);
      OffsetRect((LPRECT)&stack0xffffff5c,1,-1);
      DrawTextA(unaff_EBP,aCStack_88,-1,(LPRECT)&stack0xffffff5c,0x20);
      SetTextColor(unaff_EBP,0x14bedc);
      DrawTextA(unaff_EBP,aCStack_88,-1,(LPRECT)((int)this + 0x6c),0x20);
      SelectObject(unaff_EBP,local_90);
      SetTextColor(unaff_EBP,local_94);
      SetBkMode(unaff_EBP,iStack_8c);
      (**(code **)(*param_1 + 0x68))(param_1,unaff_EBP);
    }
  }
  return;
}


