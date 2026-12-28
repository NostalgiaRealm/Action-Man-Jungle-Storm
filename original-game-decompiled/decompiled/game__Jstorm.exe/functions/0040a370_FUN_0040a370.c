
/* ==== FUN_0040a370 @ 0040a370 ==== 
 * signature: undefined __thiscall FUN_0040a370(void * this, int param_1, int param_2, int param_3, int param_4)
 * body: 0040a370-0040a424
 */

void __thiscall FUN_0040a370(void *this,int param_1,int param_2,int param_3,int param_4)

{
  void *this_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  
  if ((*(int *)((int)this + 0x10) != 0) && (*(int *)((int)this + 8) == 1)) {
    iVar3 = *(int *)(*(int *)((int)this + 0x10) + 0xc);
    iVar1 = *(int *)(iVar3 + 0x5a4);
    iVar5 = *(int *)(iVar3 + 0x5a0);
    if (*(int *)(iVar3 + 0x518) == 0) {
      FUN_004128f0(iVar3);
    }
    iVar1 = iVar1 / *(int *)(*(int *)(iVar3 + 0x518) + 0x18);
    cVar8 = '\0';
    this_00 = *(void **)(*(int *)((int)this + 0x10) + 0xc);
    cVar7 = '\0';
    cVar6 = '\x01';
    iVar4 = 0;
    iVar3 = *(short *)((int)this + 0x14) * iVar1;
    iVar1 = iVar1 + iVar3;
    piVar2 = (int *)FUN_004087f0();
    FUN_004137f0(this_00,piVar2,iVar4,iVar3,iVar5,iVar1,param_1,param_2,param_3,param_4,cVar6,cVar7,
                 cVar8);
  }
  return;
}


