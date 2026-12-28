
/* ==== FUN_0040d8a0 @ 0040d8a0 ==== 
 * signature: uint __thiscall FUN_0040d8a0(void * this, int * param_1)
 * body: 0040d8a0-0040d9a5
 */

uint __thiscall FUN_0040d8a0(void *this,int *param_1)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  void *this_00;
  int iVar4;
  int iVar5;
  
  if (*param_1 != 0x66) {
    return 0;
  }
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x11) = 0;
  *(undefined1 *)((int)this + 0x12) = 0;
  *(undefined1 *)((int)this + 0x13) = 0;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x15) = 0;
  *(undefined1 *)((int)this + 0x16) = 0;
  *(undefined1 *)((int)this + 0x17) = 0;
  *(char *)((int)this + 0x13) = (char)param_1[1];
  *(undefined1 *)((int)this + 0x14) = *(undefined1 *)((int)param_1 + 5);
  this_00 = *(void **)((int)this + 8);
  if (*(void **)((int)this + 8) == (void *)0x0) {
    this_00 = DAT_00452258;
  }
  iVar4 = FUN_00408120(this_00,*(ushort *)((int)param_1 + 6));
  *(int *)((int)this + 0xc) = iVar4;
  *(int *)((int)this + 0xc) = iVar4;
  if (iVar4 != 0) {
    if (*(int *)(iVar4 + 0x518) == 0) {
      FUN_004128f0(iVar4);
    }
    lVar3 = 1000 / (longlong)*(int *)(*(int *)(iVar4 + 0x518) + 0x1c);
    iVar5 = (int)lVar3;
    iVar1 = *(int *)((int)this + 0xc);
    *(char *)((int)this + 0x11) =
         ((char)(iVar5 / 0x1e) + ((char)((ulonglong)lVar3 >> 0x18) >> 7)) -
         (char)((longlong)iVar5 * 0x88888889 >> 0x3f);
    if (*(int *)(iVar1 + 0x518) == 0) {
      FUN_004128f0(iVar1);
    }
    uVar2 = *(uint *)(*(int *)(iVar1 + 0x518) + 0x18);
    *(char *)((int)this + 0x10) = (char)uVar2;
    *(char *)((int)this + 0x15) =
         (char)(*(int *)(*(int *)((int)this + 0xc) + 0x5a4) / (int)(uVar2 & 0xff));
  }
  *(undefined1 *)((int)this + 0x12) = *(undefined1 *)((int)this + 0x11);
  *(undefined1 *)((int)this + 0x17) = *(undefined1 *)((int)this + 0x11);
  *(undefined1 *)((int)this + 0x16) = 0;
  return -(uint)(iVar4 != 0) & (uint)(param_1 + 2);
}


