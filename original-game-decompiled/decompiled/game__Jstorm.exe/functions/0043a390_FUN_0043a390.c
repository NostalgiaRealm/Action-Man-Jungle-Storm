
/* ==== FUN_0043a390 @ 0043a390 ==== 
 * signature: undefined __thiscall FUN_0043a390(void * this, char param_1)
 * body: 0043a390-0043a5d3
 */

void __thiscall FUN_0043a390(void *this,char param_1)

{
  int iVar1;
  bool bVar2;
  BOOL BVar3;
  tagPOINT local_48;
  tagRECT local_40;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  RECT local_20;
  RECT local_10;
  
  if ((DAT_004525e4 == 0) || (*(char *)(DAT_004525e4 + 5) == '\0')) {
    if (*(char *)((int)this + 0xb8) != '\0') {
      FUN_00439ec0(this);
    }
    if (*(char *)((int)this + 0x19) == '\0') {
      bVar2 = false;
      if ((*(int *)((int)this + 0x10) != 0) && (*(char *)((int)this + 0x18) == '\0')) {
        FUN_0040d6c0(*(int *)((int)this + 0x10));
        GetCursorPos(&local_48);
        iVar1 = *(int *)((int)this + 0x10);
        local_20.left = local_48.x - (uint)*(byte *)(iVar1 + 0x13);
        local_20.left = (local_20.left < 0) - 1 & local_20.left;
        local_20.top = local_48.y - (uint)*(byte *)(iVar1 + 0x14);
        local_20.top = local_20.top & (local_20.top < 0) - 1;
        local_20.bottom = (uint)*(byte *)(iVar1 + 0x15) + local_20.top;
        local_20.right = *(int *)(*(int *)(iVar1 + 0xc) + 0x5a0) + local_20.left;
        local_10.left = DAT_004522bc;
        local_10.top = DAT_004522c0;
        local_10.right = DAT_004522c4;
        local_10.bottom = DAT_004522c8;
        BVar3 = IntersectRect(&local_40,&local_10,&local_20);
        if (BVar3 != 0) {
          local_28 = local_40.right - local_40.left;
          local_24 = local_40.bottom - local_40.top;
          bVar2 = true;
          local_30 = 0;
          local_2c = 0;
          if (*(char *)((int)this + 0x9c) != '\0') {
            (**(code **)(**(int **)((int)this + 0x1c) + 0x80))(*(int **)((int)this + 0x1c),0);
            *(undefined1 *)((int)this + 0x9c) = 0;
          }
          (**(code **)(**(int **)((int)this + 0x14) + 0x14))
                    (*(int **)((int)this + 0x14),&local_30,*(undefined4 *)((int)this + 0x1c),
                     &local_40,0x1000000,0);
          FUN_0040d6f0(*(void **)((int)this + 0x10),local_40.left,local_40.top,local_40.right,
                       local_40.bottom,*(int **)((int)this + 0x1c));
        }
      }
      if ((param_1 == '\0') && (DAT_004500a0 < 2)) {
        FUN_0043d8f0((int)this);
        FUN_0043dd80((int)this);
        FUN_0043e210((int)this);
        FUN_0043a8d0((int)this);
        FUN_0043aa80((int)this);
        FUN_0043ac00((int)this);
        FUN_0043e780((int)this);
      }
      FUN_0043a6b0((int)this);
      if (((*(int *)((int)this + 0x10) != 0) && (bVar2)) && (*(char *)((int)this + 0x18) == '\0')) {
        local_28 = local_40.right - local_40.left;
        local_24 = local_40.bottom - local_40.top;
        local_30 = 0;
        local_2c = 0;
        (**(code **)(**(int **)((int)this + 0x1c) + 0x14))
                  (*(int **)((int)this + 0x1c),&local_40,*(undefined4 *)((int)this + 0x14),&local_30
                   ,0x1000000,0);
      }
    }
  }
  return;
}


