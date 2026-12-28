
/* ==== FUN_00428d80 @ 00428d80 ==== 
 * signature: undefined4 __thiscall FUN_00428d80(void * this)
 * body: 00428d80-00428ffc
 */

undefined4 __thiscall FUN_00428d80(void *this)

{
  int iVar1;
  BOOL BVar2;
  uint uVar3;
  uint in_stack_00000010;
  
  if (*(char *)((int)this + 0x3f) != '\0') {
    return 0;
  }
  if (*(char *)((int)this + 0x3d) != '\0') {
    return 0;
  }
  uVar3 = in_stack_00000010 >> 0x10;
  BVar2 = PtInRect((RECT *)((int)this + 0x74),
                   (POINT)(CONCAT44(uVar3,in_stack_00000010) & 0xffffffff0000ffff));
  if (BVar2 != 0) {
    iVar1 = *(int *)(DAT_00451d10 + 0x120);
    *(undefined4 *)(iVar1 + 0x13c) = 1;
    *(undefined4 *)(iVar1 + 0x138) = 1;
    *(undefined4 *)(iVar1 + 0x150) = 1;
    *(undefined1 *)(iVar1 + 0x15a) = 1;
    *(undefined1 *)(iVar1 + 0x154) = 0;
    *(undefined1 *)(iVar1 + 0x155) = 0;
    *(undefined4 *)(iVar1 + 0x144) = 6;
    *(undefined4 *)(iVar1 + 0x140) = 6;
    *(undefined4 *)(iVar1 + 0x148) = 5;
    *(undefined1 *)(iVar1 + 0x156) = 0;
    *(undefined1 *)(iVar1 + 0x157) = 0;
    *(undefined1 *)(iVar1 + 0x158) = 0;
    *(undefined1 *)(iVar1 + 0x159) = 0;
    *(undefined4 *)(iVar1 + 0x14c) = 0;
    FUN_00428430(this);
    return 0;
  }
  BVar2 = PtInRect((RECT *)((int)this + 0xb0),
                   (POINT)(CONCAT44(uVar3,in_stack_00000010) & 0xffffffff0000ffff));
  if (BVar2 != 0) {
    iVar1 = *(int *)(DAT_00451d10 + 0x120);
    *(undefined4 *)(iVar1 + 0x13c) = 1;
    *(undefined4 *)(iVar1 + 0x138) = 1;
    *(undefined4 *)(iVar1 + 0x150) = 1;
    *(undefined1 *)(iVar1 + 0x15a) = 1;
    *(undefined1 *)(iVar1 + 0x154) = 0;
    *(undefined1 *)(iVar1 + 0x155) = 0;
    *(undefined4 *)(iVar1 + 0x144) = 6;
    *(undefined4 *)(iVar1 + 0x140) = 6;
    *(undefined4 *)(iVar1 + 0x148) = 5;
    *(undefined1 *)(iVar1 + 0x156) = 0;
    *(undefined1 *)(iVar1 + 0x157) = 0;
    *(undefined1 *)(iVar1 + 0x158) = 0;
    *(undefined1 *)(iVar1 + 0x159) = 0;
    *(undefined4 *)(iVar1 + 0x14c) = 0;
    FUN_004288c0(this);
    return 0;
  }
  BVar2 = PtInRect((RECT *)((int)this + 0x98),
                   (POINT)(CONCAT44(uVar3,in_stack_00000010) & 0xffffffff0000ffff));
  if (BVar2 != 0) {
    iVar1 = *(int *)(DAT_00451d10 + 0x120);
    *(undefined4 *)(iVar1 + 0x13c) = 1;
    *(undefined4 *)(iVar1 + 0x138) = 1;
    *(undefined4 *)(iVar1 + 0x150) = 1;
    *(undefined1 *)(iVar1 + 0x15a) = 1;
    *(undefined1 *)(iVar1 + 0x154) = 0;
    *(undefined1 *)(iVar1 + 0x155) = 0;
    *(undefined4 *)(iVar1 + 0x144) = 6;
    *(undefined4 *)(iVar1 + 0x140) = 6;
    *(undefined4 *)(iVar1 + 0x148) = 5;
    *(undefined1 *)(iVar1 + 0x156) = 0;
    *(undefined1 *)(iVar1 + 0x157) = 0;
    *(undefined1 *)(iVar1 + 0x158) = 0;
    *(undefined1 *)(iVar1 + 0x159) = 0;
    *(undefined4 *)(iVar1 + 0x14c) = 0;
    FUN_00427dd0((int)this);
    return 0;
  }
  if (*(char *)((int)this + 0xc2) != '\0') {
    BVar2 = PtInRect((RECT *)((int)this + 200),
                     (POINT)(CONCAT44(uVar3,in_stack_00000010) & 0xffffffff0000ffff));
    if (BVar2 != 0) {
      iVar1 = *(int *)(DAT_00451d10 + 0x120);
      *(undefined4 *)(iVar1 + 0x13c) = 1;
      *(undefined4 *)(iVar1 + 0x138) = 1;
      *(undefined4 *)(iVar1 + 0x150) = 1;
      *(undefined1 *)(iVar1 + 0x15a) = 1;
      *(undefined1 *)(iVar1 + 0x154) = 0;
      *(undefined1 *)(iVar1 + 0x155) = 0;
      *(undefined4 *)(iVar1 + 0x144) = 6;
      *(undefined4 *)(iVar1 + 0x140) = 6;
      *(undefined4 *)(iVar1 + 0x148) = 5;
      *(undefined1 *)(iVar1 + 0x156) = 0;
      *(undefined1 *)(iVar1 + 0x157) = 0;
      *(undefined1 *)(iVar1 + 0x158) = 0;
      *(undefined1 *)(iVar1 + 0x159) = 0;
      *(undefined4 *)(iVar1 + 0x14c) = 0;
      FUN_00428a20((int)this);
    }
  }
  return 0;
}


