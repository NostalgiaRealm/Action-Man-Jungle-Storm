
/* ==== FUN_004102c0 @ 004102c0 ==== 
 * signature: undefined4 __thiscall FUN_004102c0(void * this)
 * body: 004102c0-004104cf
 */

undefined4 __thiscall FUN_004102c0(void *this)

{
  int iVar1;
  int iVar2;
  BOOL BVar3;
  uint in_stack_00000010;
  
  if (*(char *)(DAT_00451d10[0x71] + 0x118) != '\0') {
    BVar3 = PtInRect((RECT *)((int)this + 0x138),
                     (POINT)(CONCAT44(in_stack_00000010 >> 0x10,in_stack_00000010) &
                            0xffffffff0000ffff));
    if (BVar3 != 0) {
      iVar1 = *(int *)((int)this + 0x120);
      if (iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 0x5a0);
        if (*(int *)(iVar1 + 0x518) == 0) {
          FUN_004128f0(iVar1);
        }
        FUN_004137f0(*(void **)((int)this + 0x120),*(int **)(DAT_00451d10[0x48] + 0x1c),0,0,iVar2,
                     *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18),
                     ((RECT *)((int)this + 0x138))->left,*(int *)((int)this + 0x13c),
                     *(int *)((int)this + 0x140),*(int *)((int)this + 0x144),'\0','\0','\0');
        FUN_0043a390((void *)DAT_00451d10[0x48],'\x01');
      }
      Sleep(0x96);
      (**(code **)(*DAT_00451d10 + 0x30))();
      FUN_00411780((void *)DAT_00451d10[0x71],'\x01');
      return 0;
    }
    iVar1 = *(int *)((int)this + 0x124);
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 0x5a0);
      if (*(int *)(iVar1 + 0x518) == 0) {
        FUN_004128f0(iVar1);
      }
      FUN_004137f0(*(void **)((int)this + 0x124),*(int **)(DAT_00451d10[0x48] + 0x1c),0,0,iVar2,
                   *(int *)(iVar1 + 0x5a4) / *(int *)(*(int *)(iVar1 + 0x518) + 0x18),
                   *(int *)((int)this + 0x148),*(int *)((int)this + 0x14c),
                   *(int *)((int)this + 0x150),*(int *)((int)this + 0x154),'\0','\0','\0');
      FUN_0043a390((void *)DAT_00451d10[0x48],'\x01');
    }
    Sleep(0x96);
    FUN_00439730((void *)DAT_00451d10[0x48],'\0');
    FUN_00408ec0(0);
    FUN_004105d0((void *)DAT_00451d10[0x71],'\0');
  }
  return 0;
}


