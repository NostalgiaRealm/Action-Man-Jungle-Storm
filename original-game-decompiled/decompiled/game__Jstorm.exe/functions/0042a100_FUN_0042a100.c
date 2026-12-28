
/* ==== FUN_0042a100 @ 0042a100 ==== 
 * signature: undefined4 __thiscall FUN_0042a100(void * this)
 * body: 0042a100-0042a17b
 */

undefined4 __thiscall FUN_0042a100(void *this)

{
  POINT pt;
  undefined2 uVar1;
  BOOL BVar2;
  uint uVar3;
  undefined4 in_stack_00000010;
  
  pt.y._2_2_ = 0;
  pt._0_6_ = CONCAT24((short)((uint)in_stack_00000010 >> 0x10),in_stack_00000010) & 0xffff0000ffff;
  BVar2 = PtInRect((RECT *)((int)this + 0xb4),pt);
  if (BVar2 == 0) {
    uVar3 = FUN_0040fb80(&DAT_00452480,*(short *)((int)this + 0x3e));
    if ((char)uVar3 == '\0') {
      *(undefined2 *)((int)this + 0x3e) = 0;
    }
  }
  else if (*(short *)((int)this + 0x3e) == 0) {
    uVar1 = FUN_0040f530(&DAT_00452480,32000,0,0,0,0x1ae,0x244,0,0,0,1);
    *(undefined2 *)((int)this + 0x3e) = uVar1;
    return 0;
  }
  return 0;
}


