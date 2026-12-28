
/* ==== FUN_00429fc0 @ 00429fc0 ==== 
 * signature: undefined4 __thiscall FUN_00429fc0(void * this)
 * body: 00429fc0-0042a0d9
 */

undefined4 __thiscall FUN_00429fc0(void *this)

{
  undefined2 uVar1;
  BOOL BVar2;
  uint in_stack_00000010;
  
  BVar2 = PtInRect((RECT *)((int)this + 0xb4),
                   (POINT)(CONCAT44(in_stack_00000010 >> 0x10,in_stack_00000010) &
                          0xffffffff0000ffff));
  if ((BVar2 != 0) && (*(char *)((int)this + 0x3d) == '\0')) {
    *(undefined1 *)((int)this + 0xcc) = 1;
    *(undefined1 *)((int)this + 0x3d) = 1;
    FUN_0040f530(&DAT_00452480,0xd,0,2,0,0x1ae,0x244,0,0,0,1);
    FUN_00408890(*(void **)((int)this + 0xb0),((RECT *)((int)this + 0xb4))->left,
                 *(int *)((int)this + 0xb8),*(int *)((int)this + 0xbc),*(int *)((int)this + 0xc0),0,
                 (int *)0x0,'\0','\0');
    FUN_0043a390((void *)DAT_00451d10[0x48],'\0');
    Sleep(0x96);
    (**(code **)(*DAT_00451d10 + 0x54))(2);
    return 0;
  }
  BVar2 = PtInRect((RECT *)((int)this + 0x44),
                   (POINT)(CONCAT44(in_stack_00000010 >> 0x10,in_stack_00000010) &
                          0xffffffff0000ffff));
  if ((BVar2 != 0) && (*(short *)((int)this + 0x40) == 0)) {
    uVar1 = FUN_0040f530(&DAT_00452480,0x7d01,0,0,0,0x1ae,0x244,0,0,0,1);
    *(undefined2 *)((int)this + 0x40) = uVar1;
  }
  return 0;
}


