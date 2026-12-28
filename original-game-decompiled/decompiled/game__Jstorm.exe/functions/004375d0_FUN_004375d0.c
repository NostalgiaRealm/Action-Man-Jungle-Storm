
/* ==== FUN_004375d0 @ 004375d0 ==== 
 * signature: undefined __thiscall FUN_004375d0(void * this, int param_1, int param_2)
 * body: 004375d0-00437700
 */

void __thiscall FUN_004375d0(void *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  int local_8;
  char local_4;
  
  iVar1 = *(int *)((int)this + 0x68);
  local_8 = 0;
  local_4 = '\0';
  if (iVar1 == *(int *)((int)this + 0x70)) {
    if (iVar1 != 0) {
      local_8 = iVar1;
    }
  }
  else {
    iVar2 = *(int *)((int)this + 0x98);
    iVar4 = *(int *)((int)this + 0x48);
    iVar3 = *(int *)((int)this + 0x50);
    if (iVar2 < 1) {
      if ((iVar2 < 0) && ((iVar3 - iVar4) / 2 + iVar4 < param_1)) {
        iVar4 = iVar4 + iVar2;
      }
    }
    else if (param_1 < (iVar3 - iVar4) / 2 + iVar4) {
      iVar3 = iVar3 + iVar2;
    }
    lVar5 = FUN_004225d0(param_1,*(int *)((int)this + 0x70),iVar4,iVar1,iVar3);
    local_8 = (int)lVar5;
    if (0x62 < local_8) {
      local_8 = (int)*(char *)(*(int *)((int)this + 0xdc) + 0x41);
    }
  }
  iVar1 = *(int *)((int)this + 0x6c);
  if (iVar1 == *(int *)((int)this + 0x74)) {
    if (iVar1 == 0) goto LAB_004376d8;
  }
  else {
    iVar1 = *(int *)((int)this + 0x9c);
    iVar2 = *(int *)((int)this + 0x4c);
    iVar4 = *(int *)((int)this + 0x54);
    if (iVar1 < 1) {
      if ((iVar1 < 0) && ((iVar4 - iVar2) / 2 + iVar2 < param_2)) {
        iVar2 = iVar2 + iVar1;
      }
    }
    else if (param_2 < (iVar4 - iVar2) / 2 + iVar2) {
      iVar4 = iVar4 + iVar1;
    }
    lVar5 = FUN_004225d0(param_2,*(int *)((int)this + 0x74),iVar2,*(int *)((int)this + 0x6c),iVar4);
    iVar1 = (int)lVar5;
    if (0x62 < iVar1) {
      local_4 = *(char *)(*(int *)((int)this + 0xdc) + 0x42);
      goto LAB_004376d8;
    }
  }
  local_4 = (char)iVar1;
LAB_004376d8:
  FUN_0042dbc0(*(void **)((int)this + 0xdc),(char)local_8 + (char)*(undefined4 *)((int)this + 0x40),
               local_4 + (char)*(undefined4 *)((int)this + 0x44));
  return;
}


