
/* ==== FUN_00402100 @ 00402100 ==== 
 * signature: undefined __thiscall FUN_00402100(void * this, int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 00402100-0040223f
 */

void __thiscall FUN_00402100(void *this,int param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  
  if ((*(byte *)((int)this + 0x16) & 8) == 8) {
    iVar4 = *(int *)((int)this + 0xc);
    bVar1 = *(byte *)(param_5 + 0xc);
    uVar2 = *(ushort *)(param_5 + 8);
    if (*(int *)(iVar4 + 0x518) == 0) {
      FUN_004128f0(iVar4);
    }
    iVar3 = *(int *)((int)this + 0xc);
    iVar4 = (int)(((uint)(bVar1 >> 1) + (uint)uVar2) - param_1) /
            ((param_3 - param_1) / *(int *)(*(int *)(iVar4 + 0x518) + 0x18));
    if (*(int *)(iVar3 + 0x518) == 0) {
      FUN_004128f0(iVar3);
    }
    if (*(int *)(*(int *)(iVar3 + 0x518) + 0x18) <= iVar4) {
      iVar4 = *(int *)((int)this + 0xc);
      if (*(int *)(iVar4 + 0x518) == 0) {
        FUN_004128f0(iVar4);
      }
      *(char *)((int)this + 0x13) = (char)*(undefined4 *)(*(int *)(iVar4 + 0x518) + 0x18) + -1;
      return;
    }
  }
  else {
    if ((*(byte *)((int)this + 0x16) & 4) != 4) {
      return;
    }
    iVar4 = *(int *)((int)this + 0xc);
    bVar1 = *(byte *)(param_5 + 0xd);
    uVar2 = *(ushort *)(param_5 + 10);
    if (*(int *)(iVar4 + 0x518) == 0) {
      FUN_004128f0(iVar4);
    }
    iVar3 = *(int *)((int)this + 0xc);
    iVar4 = (int)(((uint)(bVar1 >> 1) + (uint)uVar2) - param_2) /
            ((param_4 - param_2) / *(int *)(*(int *)(iVar4 + 0x518) + 0x18));
    if (*(int *)(iVar3 + 0x518) == 0) {
      FUN_004128f0(iVar3);
    }
    if (*(int *)(*(int *)(iVar3 + 0x518) + 0x18) <= iVar4) {
      iVar4 = *(int *)((int)this + 0xc);
      if (*(int *)(iVar4 + 0x518) == 0) {
        FUN_004128f0(iVar4);
      }
      iVar4 = *(int *)(*(int *)(iVar4 + 0x518) + 0x18) + -1;
    }
  }
  *(char *)((int)this + 0x13) = (char)iVar4;
  return;
}


