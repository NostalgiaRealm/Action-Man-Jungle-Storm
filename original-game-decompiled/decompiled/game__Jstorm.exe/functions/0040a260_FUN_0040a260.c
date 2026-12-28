
/* ==== FUN_0040a260 @ 0040a260 ==== 
 * signature: undefined __thiscall FUN_0040a260(void * this, int param_1, int param_2, int param_3, int param_4)
 * body: 0040a260-0040a2d6
 */

void __thiscall FUN_0040a260(void *this,int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  
  iVar5 = *(int *)((int)this + 0x10);
  if ((iVar5 != 0) && (*(int *)((int)this + 0xc) == 1)) {
    cVar8 = '\0';
    cVar7 = '\0';
    cVar6 = '\x01';
    iVar4 = *(int *)(iVar5 + 0x5a0);
    iVar5 = *(int *)(iVar5 + 0x5a4);
    iVar2 = 0;
    iVar3 = 0;
    piVar1 = (int *)FUN_004087f0();
    FUN_004137f0(*(void **)((int)this + 0x10),piVar1,iVar2,iVar3,iVar4,iVar5,param_1,param_2,param_3
                 ,param_4,cVar6,cVar7,cVar8);
  }
  return;
}


