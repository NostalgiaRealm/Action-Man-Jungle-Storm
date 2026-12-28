
/* ==== FUN_0041c510 @ 0041c510 ==== 
 * signature: undefined __thiscall FUN_0041c510(void * this, int * param_1)
 * body: 0041c510-0041cb81
 */

void __thiscall FUN_0041c510(void *this,int *param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_00408bb0(*(void **)((int)this + 0x214),*(int *)((int)this + 0x28),*(int *)((int)this + 0x2c),
               *(int *)((int)this + 0x30),*(int *)((int)this + 0x34),*(int *)((int)this + 0x28),
               *(int *)((int)this + 0x2c),*(int *)((int)this + 0x30),*(int *)((int)this + 0x34),0,
               param_1);
  if (*(char *)((int)this + 0x68) != '\0') {
    FUN_00408890(*(void **)((int)this + 0x218),*(int *)((int)this + 0x220),
                 *(int *)((int)this + 0x224),*(int *)((int)this + 0x228),*(int *)((int)this + 0x22c)
                 ,0,param_1,'\0','\0');
  }
  if (*(char *)((int)this + 0x69) != '\0') {
    FUN_00408890(*(void **)((int)this + 0x230),*(int *)((int)this + 0x238),
                 *(int *)((int)this + 0x23c),*(int *)((int)this + 0x240),*(int *)((int)this + 0x244)
                 ,0,param_1,'\0','\0');
  }
  if (*(char *)((int)this + 0x6a) != '\0') {
    FUN_00408890(*(void **)((int)this + 0x248),*(int *)((int)this + 0x250),
                 *(int *)((int)this + 0x254),*(int *)((int)this + 600),*(int *)((int)this + 0x25c),0
                 ,param_1,'\0','\0');
  }
  if (*(char *)((int)this + 0x6b) != '\0') {
    FUN_00408890(*(void **)((int)this + 0x260),*(int *)((int)this + 0x268),
                 *(int *)((int)this + 0x26c),*(int *)((int)this + 0x270),*(int *)((int)this + 0x274)
                 ,0,param_1,'\0','\0');
  }
  FUN_0041cb90(this,1,param_1);
  FUN_0041cb90(this,2,param_1);
  FUN_0041cb90(this,3,param_1);
  FUN_0041cb90(this,4,param_1);
  pvVar1 = *(void **)((int)this + 0x1e8);
  iVar2 = *(int *)((int)pvVar1 + 0x5a0);
  if (*(int *)((int)pvVar1 + 0x518) == 0) {
    FUN_004128f0((int)pvVar1);
  }
  iVar5 = *(int *)((int)pvVar1 + 0x5a4);
  iVar3 = *(int *)(*(int *)((int)pvVar1 + 0x518) + 0x18);
  uVar4 = FUN_00418da0(*(void **)(DAT_00451d10 + 0x1cc),1);
  if ((char)uVar4 != '\0') {
    FUN_00408890(pvVar1,0xa0,0x40,iVar2 + 0xa0,iVar5 / iVar3 + 0x40,0,param_1,'\0','\0');
  }
  pvVar1 = *(void **)((int)this + 0x1e8);
  iVar2 = *(int *)((int)pvVar1 + 0x5a0);
  if (*(int *)((int)pvVar1 + 0x518) == 0) {
    FUN_004128f0((int)pvVar1);
  }
  iVar5 = *(int *)((int)pvVar1 + 0x5a4);
  iVar3 = *(int *)(*(int *)((int)pvVar1 + 0x518) + 0x18);
  uVar4 = FUN_00418da0(*(void **)(DAT_00451d10 + 0x1cc),2);
  if ((char)uVar4 != '\0') {
    FUN_00408890(pvVar1,0xd0,0x40,iVar2 + 0xd0,iVar5 / iVar3 + 0x40,0,param_1,'\0','\0');
  }
  pvVar1 = *(void **)((int)this + 0x1e8);
  iVar2 = *(int *)((int)pvVar1 + 0x5a0);
  if (*(int *)((int)pvVar1 + 0x518) == 0) {
    FUN_004128f0((int)pvVar1);
  }
  iVar5 = *(int *)((int)pvVar1 + 0x5a4);
  iVar3 = *(int *)(*(int *)((int)pvVar1 + 0x518) + 0x18);
  uVar4 = FUN_00418da0(*(void **)(DAT_00451d10 + 0x1cc),3);
  if ((char)uVar4 != '\0') {
    FUN_00408890(pvVar1,0x100,0x40,iVar2 + 0x100,iVar5 / iVar3 + 0x40,0,param_1,'\0','\0');
  }
  pvVar1 = *(void **)((int)this + 0x1e8);
  iVar2 = *(int *)((int)pvVar1 + 0x5a0);
  iVar5 = FUN_0040bbd0((int)pvVar1);
  iVar5 = *(int *)(iVar5 + 0x18);
  iVar3 = *(int *)((int)pvVar1 + 0x5a4);
  uVar4 = FUN_00418da0(*(void **)(DAT_00451d10 + 0x1cc),4);
  if ((char)uVar4 != '\0') {
    FUN_00408890(pvVar1,0x130,0x40,iVar2 + 0x130,iVar3 / iVar5 + 0x40,0,param_1,'\0','\0');
  }
  pvVar1 = *(void **)((int)this + 0x1e8);
  iVar2 = *(int *)((int)pvVar1 + 0x5a0);
  iVar5 = FUN_0040bbd0((int)pvVar1);
  iVar5 = *(int *)(iVar5 + 0x18);
  iVar3 = *(int *)((int)pvVar1 + 0x5a4);
  uVar4 = FUN_00418da0(*(void **)(DAT_00451d10 + 0x1cc),5);
  if ((char)uVar4 != '\0') {
    FUN_00408890(pvVar1,0x160,0x40,iVar2 + 0x160,iVar3 / iVar5 + 0x40,0,param_1,'\0','\0');
  }
  pvVar1 = *(void **)((int)this + 0x1ec);
  iVar2 = *(int *)((int)pvVar1 + 0x5a0);
  iVar5 = FUN_0040bbd0((int)pvVar1);
  iVar5 = *(int *)(iVar5 + 0x18);
  iVar3 = *(int *)((int)pvVar1 + 0x5a4);
  uVar4 = FUN_00418da0(*(void **)(DAT_00451d10 + 0x1cc),6);
  if ((char)uVar4 != '\0') {
    FUN_00408890(pvVar1,0xa0,0xa0,iVar2 + 0xa0,iVar3 / iVar5 + 0xa0,0,param_1,'\0','\0');
  }
  pvVar1 = *(void **)((int)this + 0x1ec);
  iVar2 = *(int *)((int)pvVar1 + 0x5a0);
  iVar5 = FUN_0040bbd0((int)pvVar1);
  iVar5 = *(int *)(iVar5 + 0x18);
  iVar3 = *(int *)((int)pvVar1 + 0x5a4);
  uVar4 = FUN_00418da0(*(void **)(DAT_00451d10 + 0x1cc),7);
  if ((char)uVar4 != '\0') {
    FUN_00408890(pvVar1,0xd0,0xa0,iVar2 + 0xd0,iVar3 / iVar5 + 0xa0,0,param_1,'\0','\0');
  }
  pvVar1 = *(void **)((int)this + 0x1ec);
  iVar2 = *(int *)((int)pvVar1 + 0x5a0);
  iVar5 = FUN_0040bbd0((int)pvVar1);
  iVar5 = *(int *)(iVar5 + 0x18);
  iVar3 = *(int *)((int)pvVar1 + 0x5a4);
  uVar4 = FUN_00418da0(*(void **)(DAT_00451d10 + 0x1cc),8);
  if ((char)uVar4 != '\0') {
    FUN_00408890(pvVar1,0x100,0xa0,iVar2 + 0x100,iVar3 / iVar5 + 0xa0,0,param_1,'\0','\0');
  }
  pvVar1 = *(void **)((int)this + 0x1ec);
  iVar2 = *(int *)((int)pvVar1 + 0x5a0);
  iVar5 = FUN_0040bbd0((int)pvVar1);
  iVar5 = *(int *)(iVar5 + 0x18);
  iVar3 = *(int *)((int)pvVar1 + 0x5a4);
  uVar4 = FUN_00418da0(*(void **)(DAT_00451d10 + 0x1cc),9);
  if ((char)uVar4 != '\0') {
    FUN_00408890(pvVar1,0x130,0xa0,iVar2 + 0x130,iVar3 / iVar5 + 0xa0,0,param_1,'\0','\0');
  }
  FUN_0041ccc0(this,0x160,0xa0,2,10,param_1);
  FUN_0041ccc0(this,0xa0,0x100,3,0xb,param_1);
  FUN_0041ccc0(this,0xd0,0x100,3,0xc,param_1);
  FUN_0041ccc0(this,0x100,0x100,3,0xd,param_1);
  FUN_0041ccc0(this,0x130,0x100,3,0xe,param_1);
  FUN_0041ccc0(this,0x160,0x100,3,0xf,param_1);
  FUN_0041ccc0(this,0xa0,0x160,4,0x10,param_1);
  FUN_0041ccc0(this,0xe0,0x160,4,0x11,param_1);
  FUN_0041ccc0(this,0x120,0x160,4,0x12,param_1);
  FUN_0041ccc0(this,0x160,0x160,4,0x15,param_1);
  return;
}


