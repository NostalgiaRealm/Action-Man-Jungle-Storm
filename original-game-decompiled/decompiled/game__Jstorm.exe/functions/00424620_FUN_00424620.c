
/* ==== FUN_00424620 @ 00424620 ==== 
 * signature: undefined4 __thiscall FUN_00424620(void * this)
 * body: 00424620-004248c0
 */

undefined4 __thiscall FUN_00424620(void *this)

{
  void *pvVar1;
  BOOL BVar2;
  uint uVar3;
  uint in_stack_00000010;
  char *pcVar4;
  
  if (*(char *)((int)this + 0x3d) != '\0') {
    return 0;
  }
  uVar3 = in_stack_00000010 >> 0x10;
  BVar2 = PtInRect((RECT *)((int)this + 0x4c),
                   (POINT)(CONCAT44(uVar3,in_stack_00000010) & 0xffffffff0000ffff));
  if (BVar2 == 0) {
    BVar2 = PtInRect((RECT *)((int)this + 100),
                     (POINT)(CONCAT44(uVar3,in_stack_00000010) & 0xffffffff0000ffff));
    if (BVar2 == 0) {
      BVar2 = PtInRect((RECT *)((int)this + 0x7c),
                       (POINT)(CONCAT44(uVar3,in_stack_00000010) & 0xffffffff0000ffff));
      if (BVar2 == 0) {
        BVar2 = PtInRect((RECT *)((int)this + 0x94),
                         (POINT)(CONCAT44(uVar3,in_stack_00000010) & 0xffffffff0000ffff));
        if (BVar2 == 0) {
          return 0;
        }
        *(undefined1 *)((int)this + 0x3d) = 1;
        FUN_0040f530(&DAT_00452480,9,0,2,0,0x1ae,0x244,0,0,0,1);
        pvVar1 = *(void **)((int)this + 0x90);
        FUN_00408bb0(pvVar1,((RECT *)((int)this + 0x94))->left,*(int *)((int)this + 0x98),
                     *(int *)((int)this + 0x9c),*(int *)((int)this + 0xa0),0,0,
                     *(int *)((int)pvVar1 + 0x5a0),*(int *)((int)pvVar1 + 0x5a4),0,(int *)0x0);
        FUN_0043a390((void *)DAT_00451d10[0x48],'\0');
        Sleep(100);
        (**(code **)(*DAT_00451d10 + 0x54))(2);
        return 0;
      }
      *(undefined1 *)((int)this + 0x3d) = 1;
      FUN_0040f530(&DAT_00452480,9,0,2,0,0x1ae,0x244,0,0,0,1);
      FUN_00408890(*(void **)((int)this + 0x78),((RECT *)((int)this + 0x7c))->left,
                   *(int *)((int)this + 0x80),*(int *)((int)this + 0x84),*(int *)((int)this + 0x88),
                   0,(int *)0x0,'\0','\0');
      FUN_0043a390((void *)DAT_00451d10[0x48],'\0');
      Sleep(100);
      pcVar4 = s_Range2_00450bd0;
    }
    else {
      *(undefined1 *)((int)this + 0x3d) = 1;
      FUN_0040f530(&DAT_00452480,9,0,2,0,0x1ae,0x244,0,0,0,1);
      FUN_00408890(*(void **)((int)this + 0x60),((RECT *)((int)this + 100))->left,
                   *(int *)((int)this + 0x68),*(int *)((int)this + 0x6c),*(int *)((int)this + 0x70),
                   0,(int *)0x0,'\0','\0');
      FUN_0043a390((void *)DAT_00451d10[0x48],'\0');
      Sleep(100);
      pcVar4 = &DAT_004508c8;
    }
  }
  else {
    *(undefined1 *)((int)this + 0x3d) = 1;
    FUN_0040f530(&DAT_00452480,9,0,2,0,0x1ae,0x244,0,0,0,1);
    FUN_00408890(*(void **)((int)this + 0x48),((RECT *)((int)this + 0x4c))->left,
                 *(int *)((int)this + 0x50),*(int *)((int)this + 0x54),*(int *)((int)this + 0x58),0,
                 (int *)0x0,'\0','\0');
    FUN_0043a390((void *)DAT_00451d10[0x48],'\0');
    Sleep(100);
    pcVar4 = s_Range1_00450bc8;
  }
  FUN_00419970((void *)DAT_00451d10[0x73],(byte *)pcVar4,'\0','\x01');
  return 0;
}


