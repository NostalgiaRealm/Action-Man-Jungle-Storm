
/* ==== FUN_0040d4d0 @ 0040d4d0 ==== 
 * signature: undefined4 __thiscall FUN_0040d4d0(void * this)
 * body: 0040d4d0-0040d5a8
 */

undefined4 __thiscall FUN_0040d4d0(void *this)

{
  void *pvVar1;
  BOOL BVar2;
  uint in_stack_00000010;
  
  BVar2 = PtInRect((RECT *)((int)this + 0x70),
                   (POINT)(CONCAT44(in_stack_00000010 >> 0x10,in_stack_00000010) &
                          0xffffffff0000ffff));
  if ((BVar2 != 0) && (*(char *)((int)this + 0x3d) == '\0')) {
    *(undefined1 *)((int)this + 0x3d) = 1;
    FUN_0040f530(&DAT_00452480,4,0,2,0,0x1ae,0x244,0,0,0,1);
    pvVar1 = *(void **)((int)this + 0x6c);
    if (pvVar1 != (void *)0x0) {
      FUN_00408820(pvVar1,0,0,*(int *)((int)pvVar1 + 0x5a0),*(int *)((int)pvVar1 + 0x5a4),
                   ((RECT *)((int)this + 0x70))->left,*(int *)((int)this + 0x74),
                   *(int *)((int)this + 0x78),*(int *)((int)this + 0x7c),(int *)0x0,'\0','\0');
    }
    FUN_0043a390((void *)DAT_00451d10[0x48],'\0');
    Sleep(100);
    (**(code **)(*DAT_00451d10 + 0x54))(2);
  }
  return 0;
}


