
/* ==== FUN_0042b5a0 @ 0042b5a0 ==== 
 * signature: undefined __thiscall FUN_0042b5a0(void * this, int param_1, int param_2, undefined4 param_3, undefined4 param_4, int * param_5, int param_6, int param_7)
 * body: 0042b5a0-0042b86c
 */

void __thiscall
FUN_0042b5a0(void *this,int param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5,
            int param_6,int param_7)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  void *this_00;
  int iVar4;
  BOOL BVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  tagRECT local_30;
  RECT local_20;
  int local_8;
  
  iVar3 = *(int *)((int)this + 0x20);
  *(undefined1 *)((int)this + 0x16) = 0;
  if ((iVar3 != 0) &&
     ((*(int *)(iVar3 + 0x518) != 0 || (FUN_004128f0(iVar3), *(int *)(iVar3 + 0x518) != 0)))) {
    local_20.left = *(int *)((int)this + 0x34);
    local_20.top = *(int *)((int)this + 0x38);
    local_20.right = *(int *)(*(int *)((int)this + 0x20) + 0x5a0) + local_20.left;
    local_20.bottom =
         *(int *)(*(int *)((int)this + 0x20) + 0x5a4) / *(int *)((int)this + 0x4c) + local_20.top;
    BVar5 = IntersectRect(&local_30,(RECT *)&param_6,&local_20);
    if (BVar5 != 0) {
      iVar9 = local_30.top - local_20.top;
      iVar8 = local_30.bottom - local_20.top;
      local_8 = local_30.right - local_20.left;
      iVar7 = local_30.left - local_20.left;
      *(undefined1 *)((int)this + 0x16) = 1;
      *(undefined1 *)((int)this + 0x17) = 1;
      OffsetRect(&local_30,-param_6,-param_7);
      OffsetRect(&local_30,param_1,param_2);
      iVar3 = *(int *)((int)this + 0x20);
      if (*(int *)(iVar3 + 0x518) == 0) {
        FUN_004128f0(iVar3);
      }
      bVar1 = **(byte **)(*(int *)(iVar3 + 0x518) + 0x40);
      iVar3 = *(int *)((int)this + 0x20);
      if (*(int *)(iVar3 + 0x518) == 0) {
        FUN_004128f0(iVar3);
      }
      this_00 = *(void **)((int)this + 0x20);
      iVar4 = *(int *)((int)this + 0x18);
      iVar6 = (*(int *)((int)this_00 + 0x5a4) / *(int *)((int)this + 0x4c)) *
              (int)*(char *)((int)this + 0x49);
      iVar9 = iVar9 + iVar6;
      iVar8 = iVar8 + iVar6;
      cVar2 = *(char *)(iVar4 + 0xd);
      if (cVar2 == '\x01') {
        FUN_00413700(this_00,param_5,iVar7,iVar9,local_8,iVar8,local_30.left,local_30.top,
                     local_30.right,local_30.bottom,
                     CONCAT31(*(char *)((int)this + 0x49) >> 7,(*(byte *)(iVar4 + 0xc) & 4) == 4));
        return;
      }
      if (cVar2 == '\x02') {
        FUN_004137f0(this_00,param_5,iVar7,iVar9,local_8,iVar8,local_30.left,local_30.top,
                     local_30.right,local_30.bottom,(bVar1 & 8) == 8,
                     (**(byte **)(*(int *)(iVar3 + 0x518) + 0x40) & 0x10) == 0x10,
                     (*(byte *)(iVar4 + 0xc) & 4) == 4);
        return;
      }
      if (cVar2 == '\x03') {
        FUN_004139e0(this_00,param_5,iVar7,iVar9,local_8,iVar8,local_30.left,local_30.top,
                     local_30.right,local_30.bottom);
        return;
      }
      if (cVar2 == '\x04') {
        FUN_004138f0(this_00,param_5,iVar7,iVar9,local_8,iVar8,local_30.left,local_30.top,
                     local_30.right,local_30.bottom,(*(byte *)(iVar4 + 0xc) & 4) == 4);
      }
    }
  }
  return;
}


