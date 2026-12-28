
/* ==== FUN_004016d0 @ 004016d0 ==== 
 * signature: undefined __thiscall FUN_004016d0(void * this, int * param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11, int param_12, int param_13, int param_14)
 * body: 004016d0-004019d7
 */

void __thiscall
FUN_004016d0(void *this,int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,int param_13,
            int param_14)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  
  iVar3 = *(int *)((int)this + 0xc);
  if ((iVar3 != 0) &&
     ((*(int *)(iVar3 + 0x518) != 0 || (FUN_004128f0(iVar3), *(int *)(iVar3 + 0x518) != 0)))) {
    iVar3 = *(int *)((int)this + 0xc);
    if (*(int *)(iVar3 + 0x518) == 0) {
      FUN_004128f0(iVar3);
    }
    bVar6 = **(byte **)(*(int *)(iVar3 + 0x518) + 0x40);
    iVar3 = *(int *)((int)this + 0xc);
    if (*(int *)(iVar3 + 0x518) == 0) {
      FUN_004128f0(iVar3);
    }
    bVar1 = **(byte **)(*(int *)(iVar3 + 0x518) + 0x40);
    if (param_14 != 0) {
      FUN_00402100(this,param_10,param_11,param_12,param_13,param_14);
    }
    iVar3 = *(int *)((int)this + 0xc);
    iVar5 = *(int *)(iVar3 + 0x5a4);
    if (*(int *)(iVar3 + 0x518) == 0) {
      FUN_004128f0(iVar3);
    }
    iVar3 = (iVar5 / *(int *)(*(int *)(iVar3 + 0x518) + 0x18)) * (int)*(char *)((int)this + 0x13);
    iVar5 = param_3 + iVar3;
    iVar7 = param_5 + iVar3;
    uVar4 = CONCAT31((int3)((uint)iVar3 >> 8),*(undefined1 *)((int)this + 0x17)) & 0xffffff0f;
    cVar2 = (char)uVar4;
    if (cVar2 == '\x01') {
      uVar4 = CONCAT31((int3)(uVar4 >> 8),*(undefined1 *)((int)this + 0x16)) & 0xffffff20;
      FUN_00413700(*(void **)((int)this + 0xc),param_1,param_2,iVar5,param_4,iVar7,param_6,param_7,
                   param_8,param_9,CONCAT31((int3)(uVar4 >> 8),(char)uVar4 == ' '));
    }
    else if (cVar2 == '\x02') {
      FUN_004137f0(*(void **)((int)this + 0xc),param_1,param_2,iVar5,param_4,iVar7,param_6,param_7,
                   param_8,param_9,(bVar6 & 8) == 8,(bVar1 & 0x10) == 0x10,
                   (*(byte *)((int)this + 0x16) & 0x20) == 0x20);
    }
    else if (cVar2 == '\x03') {
      FUN_004139e0(*(void **)((int)this + 0xc),param_1,param_2,iVar5,param_4,iVar7,param_6,param_7,
                   param_8,param_9);
    }
    else if (cVar2 == '\x04') {
      FUN_004138f0(*(void **)((int)this + 0xc),param_1,param_2,iVar5,param_4,iVar7,param_6,param_7,
                   param_8,param_9,(*(byte *)((int)this + 0x16) & 0x20) == 0x20);
    }
    if (param_14 != 0) {
      FUN_004019e0(this,param_14);
      FUN_00402030((int)this);
      return;
    }
    bVar6 = *(char *)((int)this + 0x15) + 1;
    *(byte *)((int)this + 0x15) = bVar6;
    if (*(byte *)((int)this + 0x14) <= bVar6) {
      *(undefined1 *)((int)this + 0x15) = 0;
      if ((*(byte *)((int)this + 0x16) & 1) == 1) {
        cVar2 = *(char *)((int)this + 0x13) + -1;
        *(char *)((int)this + 0x13) = cVar2;
        if (cVar2 < '\0') {
          iVar3 = *(int *)((int)this + 0xc);
          if (*(int *)(iVar3 + 0x518) == 0) {
            FUN_004128f0(iVar3);
          }
          *(char *)((int)this + 0x13) = (char)*(undefined4 *)(*(int *)(iVar3 + 0x518) + 0x18) + -1;
          return;
        }
      }
      else {
        iVar3 = *(int *)((int)this + 0xc);
        *(char *)((int)this + 0x13) = *(char *)((int)this + 0x13) + '\x01';
        if (*(int *)(iVar3 + 0x518) == 0) {
          FUN_004128f0(iVar3);
        }
        if (*(int *)(*(int *)(iVar3 + 0x518) + 0x18) <= (int)*(char *)((int)this + 0x13)) {
          *(undefined1 *)((int)this + 0x13) = 0;
        }
      }
    }
  }
  return;
}


