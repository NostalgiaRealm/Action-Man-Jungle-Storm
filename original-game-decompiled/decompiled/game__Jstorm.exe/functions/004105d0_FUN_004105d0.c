
/* ==== FUN_004105d0 @ 004105d0 ==== 
 * signature: undefined __thiscall FUN_004105d0(void * this, char param_1)
 * body: 004105d0-0041070f
 */

void __thiscall FUN_004105d0(void *this,char param_1)

{
  int iVar1;
  int iVar2;
  
  *(char *)((int)this + 0x118) = param_1;
  FUN_00408ee0();
  if (param_1 != '\0') {
    iVar2 = *(int *)((int)this + 0x138);
    iVar1 = *(int *)((int)this + 0x13c);
    FUN_00408ef0((*(int *)((int)this + 0x140) - iVar2) / 2 + iVar2,
                 (*(int *)((int)this + 0x144) - iVar1) / 2 + iVar1,iVar2,iVar1,
                 *(undefined4 *)((int)this + 0x140),*(int *)((int)this + 0x144),400,7,0xd);
    iVar2 = *(int *)((int)this + 0x148);
    iVar1 = *(int *)((int)this + 0x14c);
    FUN_00408ef0((*(int *)((int)this + 0x150) - iVar2) / 2 + iVar2,
                 (*(int *)((int)this + 0x154) - iVar1) / 2 + iVar1,iVar2,iVar1,
                 *(undefined4 *)((int)this + 0x150),*(int *)((int)this + 0x154),400,7,0xd);
    iVar2 = FUN_00408120(*(void **)(DAT_00451d10 + 0x128),0x683);
    FUN_00408ec0(iVar2);
    FUN_00439750(*(void **)(DAT_00451d10 + 0x120),'\0');
    return;
  }
  FUN_00439730(*(void **)(DAT_00451d10 + 0x120),'\0');
  return;
}


