
/* ==== FUN_00421e00 @ 00421e00 ==== 
 * signature: undefined __thiscall FUN_00421e00(void * this, uint param_1)
 * body: 00421e00-00421f8d
 */

void __thiscall FUN_00421e00(void *this,uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  void *this_00;
  longlong lVar5;
  longlong lVar6;
  int iStack00000008;
  undefined4 local_24;
  undefined4 local_1c;
  undefined4 local_14;
  
  if (*(int *)((int)this + 0xc) != 0) {
    iVar1 = *(int *)((int)this + 8);
    lVar5 = __ftol();
    lVar6 = __ftol();
    iVar2 = (int)lVar5 + -0xfd;
    local_1c = (int)lVar6 + -0xfd;
    uVar4 = (int)*(short *)(iVar1 + 0x80) + (int)lVar5 + 0xfb;
    local_14 = (int)*(short *)(iVar1 + 0x82) + (int)lVar6 + 0xfb;
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    if ((int)(uint)*(ushort *)((int)this + 0x20) < (int)uVar4) {
      uVar4 = (uint)*(ushort *)((int)this + 0x20);
    }
    if (local_1c < 0) {
      local_1c = 0;
    }
    if ((int)(uint)*(ushort *)((int)this + 0x22) < (int)local_14) {
      local_14 = (uint)*(ushort *)((int)this + 0x22);
    }
    iStack00000008 = FUN_00422930(this,iVar2,'\0',-1,-1);
    if (iStack00000008 < 0) {
      iStack00000008 = 0;
    }
    local_24 = FUN_00422af0(this,uVar4,'\0',-1,-1);
    if (local_24 < 0) {
      local_24 = *(int *)((int)this + 0xc) + -1;
    }
    iVar2 = FUN_00422930(this,local_1c,'\x01',-1,-1);
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    iVar1 = FUN_00422af0(this,local_14,'\x01',-1,-1);
    if (iVar1 < 0) {
      iVar1 = *(int *)((int)this + 0xc) + -1;
    }
    if (iVar1 - iVar2 < local_24 - iStack00000008) {
      iVar3 = *(int *)((int)this + 0x18);
    }
    else {
      iVar3 = *(int *)((int)this + 0x14);
      iVar1 = local_24;
      iVar2 = iStack00000008;
    }
    if (iVar2 <= iVar1) {
      this_00 = (void *)(iVar2 * 0x10 + iVar3);
      iVar2 = (iVar1 - iVar2) + 1;
      do {
        FUN_004217a0(this_00,param_1);
        this_00 = (void *)((int)this_00 + 0x10);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  return;
}


