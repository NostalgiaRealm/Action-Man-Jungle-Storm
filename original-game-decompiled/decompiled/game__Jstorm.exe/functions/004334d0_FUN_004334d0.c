
/* ==== FUN_004334d0 @ 004334d0 ==== 
 * signature: undefined __fastcall FUN_004334d0(int param_1)
 * body: 004334d0-0043367a
 */

void __fastcall FUN_004334d0(int param_1)

{
  int iVar1;
  int iVar2;
  tagRECT tStack_10;
  
  FUN_00408ee0();
  iVar1 = *(int *)(param_1 + 0xa4);
  tStack_10.left = *(int *)(param_1 + 0xa8);
  tStack_10.top = *(int *)(param_1 + 0xac);
  tStack_10.right = *(int *)(param_1 + 0xb0);
  tStack_10.bottom = *(int *)(param_1 + 0xb4);
  if (*(int *)(iVar1 + 0x518) == 0) {
    FUN_004128f0(iVar1);
  }
  iVar2 = *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18);
  iVar1 = *(int *)(*(int *)(param_1 + 0xa4) + 0x5a0);
  InflateRect(&tStack_10,-((int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2),
              -((int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2));
  FUN_00408f40(tStack_10.left,tStack_10.top,tStack_10.right,tStack_10.bottom,400,5,2);
  FUN_00408f40(*(int *)(param_1 + 0x104),*(int *)(param_1 + 0x108),*(int *)(param_1 + 0x10c),
               *(int *)(param_1 + 0x110),100,1,2);
  FUN_00408f40(*(int *)(param_1 + 0x128),*(int *)(param_1 + 300),*(int *)(param_1 + 0x130),
               *(int *)(param_1 + 0x134),400,5,2);
  FUN_00408f40(*(int *)(param_1 + 0x14c),*(int *)(param_1 + 0x150),*(int *)(param_1 + 0x154),
               *(int *)(param_1 + 0x158),400,5,2);
  FUN_00408f40(*(int *)(param_1 + 0x170),*(int *)(param_1 + 0x174),*(int *)(param_1 + 0x178),
               *(int *)(param_1 + 0x17c),400,5,2);
  FUN_00408f40(*(int *)(param_1 + 0x194),*(int *)(param_1 + 0x198),*(int *)(param_1 + 0x19c),
               *(int *)(param_1 + 0x1a0),400,5,2);
  return;
}


