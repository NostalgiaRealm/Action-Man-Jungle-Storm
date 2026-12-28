
/* ==== FUN_00436090 @ 00436090 ==== 
 * signature: undefined4 __thiscall FUN_00436090(void * this)
 * body: 00436090-0043632f
 */

undefined4 __thiscall FUN_00436090(void *this)

{
  undefined2 uVar1;
  BOOL BVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint in_stack_00000010;
  tagRECT local_10;
  
  iVar3 = *(int *)((int)this + 0x100);
  local_10.left = *(LONG *)((int)this + 0x104);
  local_10.top = *(LONG *)((int)this + 0x108);
  local_10.right = *(LONG *)((int)this + 0x10c);
  local_10.bottom = *(LONG *)((int)this + 0x110);
  uVar5 = in_stack_00000010 >> 0x10;
  if (*(int *)(iVar3 + 0x518) == 0) {
    FUN_004128f0(iVar3);
  }
  iVar3 = (int)((ulonglong)
                ((longlong)(*(int *)(iVar3 + 0x5a4) / *(int *)(*(int *)(iVar3 + 0x518) + 0x18)) *
                -0x2aaaaaab) >> 0x20);
  iVar4 = (int)((ulonglong)((longlong)*(int *)(*(int *)((int)this + 0x100) + 0x5a0) * -0x2aaaaaab)
               >> 0x20);
  InflateRect(&local_10,iVar4 - (iVar4 >> 0x1f),iVar3 - (iVar3 >> 0x1f));
  if (*(char *)((int)this + 0x3e) == '\0') {
    if (*(char *)((int)this + 0x3d) == '\0') {
      BVar2 = PtInRect((RECT *)((int)this + 0x58),
                       (POINT)(CONCAT44(uVar5,in_stack_00000010) & 0xffffffff0000ffff));
      if ((BVar2 == 0) || (*(short *)((int)this + 0xa0) != 0)) {
        BVar2 = PtInRect((RECT *)((int)this + 0xa8),
                         (POINT)(CONCAT44(uVar5,in_stack_00000010) & 0xffffffff0000ffff));
        if (BVar2 == 0) {
          BVar2 = PtInRect((RECT *)((int)this + 0x128),
                           (POINT)(CONCAT44(uVar5,in_stack_00000010) & 0xffffffff0000ffff));
          if (BVar2 == 0) {
            BVar2 = PtInRect(&local_10,
                             (POINT)(CONCAT44(uVar5,in_stack_00000010) & 0xffffffff0000ffff));
            if (BVar2 == 0) {
              BVar2 = PtInRect((RECT *)((int)this + 0x14c),
                               (POINT)(CONCAT44(uVar5,in_stack_00000010) & 0xffffffff0000ffff));
              if (BVar2 == 0) {
                BVar2 = PtInRect((RECT *)((int)this + 0x170),
                                 (POINT)(CONCAT44(uVar5,in_stack_00000010) & 0xffffffff0000ffff));
                if (BVar2 == 0) {
                  BVar2 = PtInRect((RECT *)((int)this + 0x194),
                                   (POINT)(CONCAT44(uVar5,in_stack_00000010) & 0xffffffff0000ffff));
                  if ((BVar2 != 0) && (*(char *)((int)this + 0x1a4) != '\0')) {
                    (**(code **)(*DAT_00451d10 + 0x54))(8);
                    *(undefined1 *)((int)this + 0x3d) = 1;
                    return 0;
                  }
                }
                else if (*(char *)((int)this + 0x180) != '\0') {
                  (**(code **)(*DAT_00451d10 + 0x54))(5);
                  *(undefined1 *)((int)this + 0x3d) = 1;
                  return 0;
                }
              }
              else if (*(char *)((int)this + 0x15c) != '\0') {
                (**(code **)(*DAT_00451d10 + 0x54))(6);
                *(undefined1 *)((int)this + 0x3d) = 1;
                return 0;
              }
            }
            else if (*(char *)((int)this + 0x114) != '\0') {
              FUN_00435dc0((int)this);
              return 0;
            }
          }
          else if (*(char *)((int)this + 0x138) != '\0') {
            (**(code **)(*DAT_00451d10 + 0x54))(3);
            *(undefined1 *)((int)this + 0x3d) = 1;
            return 0;
          }
        }
        else if (*(char *)((int)this + 0xb8) != '\0') {
          FUN_00435cc0((int)this);
          return 0;
        }
      }
      else {
        uVar1 = FUN_0040f530(&DAT_00452480,0x7d07,0,0,0,0x1ae,0x244,0,0,0,1);
        *(undefined2 *)((int)this + 0xa0) = uVar1;
        if (*(int *)((int)this + 0x54) != 5) {
          *(undefined4 *)((int)this + 0x54) = 5;
          *(undefined4 *)((int)this + 0x4c) = 0;
          *(undefined4 *)((int)this + 0x50) = 0;
          return 0;
        }
      }
    }
  }
  else if (*(char *)((int)this + 0x3d) == '\0') {
    BVar2 = PtInRect((RECT *)((int)this + 0x1cc),
                     (POINT)(CONCAT44(uVar5,in_stack_00000010) & 0xffffffff0000ffff));
    if (BVar2 != 0) {
      FUN_00435e90((int)this);
      return 0;
    }
    FUN_00435f90((int)this);
  }
  return 0;
}


