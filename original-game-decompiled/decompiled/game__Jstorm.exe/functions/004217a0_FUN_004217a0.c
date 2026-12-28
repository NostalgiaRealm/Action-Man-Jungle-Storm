
/* ==== FUN_004217a0 @ 004217a0 ==== 
 * signature: undefined __thiscall FUN_004217a0(void * this, uint param_1)
 * body: 004217a0-00421841
 */

void __thiscall FUN_004217a0(void *this,uint param_1)

{
  void *this_00;
  int iVar1;
  BOOL BVar2;
  RECT RStack_20;
  tagRECT tStack_10;
  
  if (*(int **)((int)this + 4) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)((int)this + 4) + 0xc))();
    if (iVar1 == 3) {
      this_00 = *(void **)((int)this + 4);
      *(char *)((int)this_00 + 0x1b) = (char)param_1;
      if (3 < *(byte *)((int)this + 0xc)) {
        RStack_20.left = (LONG)*(ushort *)((int)this + 8);
        RStack_20.top = (LONG)*(ushort *)((int)this + 10);
        RStack_20.right = (uint)*(byte *)((int)this + 0xc) + RStack_20.left;
        RStack_20.bottom = (uint)*(byte *)((int)this + 0xd) + RStack_20.top;
        BVar2 = IntersectRect(&tStack_10,(RECT *)&stack0x00000008,&RStack_20);
        if (BVar2 != 0) {
          FUN_00401c70(this_00,RStack_20.left,RStack_20.top,RStack_20.right,RStack_20.bottom,param_1
                      );
        }
      }
    }
  }
  return;
}


