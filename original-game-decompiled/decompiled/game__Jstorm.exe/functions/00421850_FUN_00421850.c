
/* ==== FUN_00421850 @ 00421850 ==== 
 * signature: undefined4 __thiscall FUN_00421850(void * this, int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7, LONG param_8, LONG param_9)
 * body: 00421850-004219af
 */

uint __thiscall
FUN_00421850(void *this,int param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7,LONG param_8,LONG param_9)

{
  uint in_EAX;
  int iVar1;
  BOOL BVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  tagRECT tStack_30;
  RECT local_20;
  int iStack_8;
  
  if (*(int **)((int)this + 4) != (int *)0x0) {
    local_20.left = (LONG)*(ushort *)((int)this + 8);
    local_20.right = (uint)*(byte *)((int)this + 0xc) + local_20.left;
    local_20.top = (LONG)*(ushort *)((int)this + 10);
    local_20.bottom = (uint)*(byte *)((int)this + 0xd) + local_20.top;
    iVar1 = (**(code **)(**(int **)((int)this + 4) + 0xc))();
    if (iVar1 == 4) {
      BVar2 = IntersectRect(&tStack_30,(RECT *)&stack0x00000028,&local_20);
      in_EAX = 0;
      if (BVar2 != 0) {
        in_EAX = FUN_00436520(*(void **)((int)this + 4),(int)this);
      }
    }
    else {
      BVar2 = IntersectRect(&tStack_30,(RECT *)&param_6,&local_20);
      in_EAX = 0;
      if (BVar2 != 0) {
        iVar1 = tStack_30.top - local_20.top;
        iVar4 = tStack_30.bottom - local_20.top;
        iVar5 = tStack_30.left - local_20.left;
        iStack_8 = tStack_30.right - local_20.left;
        OffsetRect(&tStack_30,-param_6,-param_7);
        OffsetRect(&tStack_30,param_1,param_2);
        uVar3 = (**(code **)(**(int **)((int)this + 4) + 4))
                          (param_5,iVar5,iVar1,iStack_8,iVar4,tStack_30.left,tStack_30.top,
                           tStack_30.right,tStack_30.bottom,param_6,param_7,param_8,param_9,this);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}


