
/* ==== FUN_0041ccc0 @ 0041ccc0 ==== 
 * signature: undefined __thiscall FUN_0041ccc0(void * this, int param_1, int param_2, int param_3, int param_4, int * param_5)
 * body: 0041ccc0-0041cd50
 */

void __thiscall
FUN_0041ccc0(void *this,int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  pvVar1 = *(void **)((int)this + param_3 * 4 + 0x1e4);
  iVar2 = *(int *)((int)pvVar1 + 0x5a0);
  if (*(int *)((int)pvVar1 + 0x518) == 0) {
    FUN_004128f0((int)pvVar1);
  }
  iVar3 = *(int *)((int)pvVar1 + 0x5a4);
  iVar4 = *(int *)(*(int *)((int)pvVar1 + 0x518) + 0x18);
  uVar5 = FUN_00418da0(*(void **)(DAT_00451d10 + 0x1cc),param_4);
  if ((char)uVar5 != '\0') {
    FUN_00408890(pvVar1,param_1,param_2,iVar2 + param_1,iVar3 / iVar4 + param_2,0,param_5,'\0','\0')
    ;
  }
  return;
}


