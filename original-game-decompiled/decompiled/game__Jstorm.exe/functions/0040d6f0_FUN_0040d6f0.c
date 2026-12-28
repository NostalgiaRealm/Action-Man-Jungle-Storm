
/* ==== FUN_0040d6f0 @ 0040d6f0 ==== 
 * signature: undefined __thiscall FUN_0040d6f0(void * this, int param_1, int param_2, int param_3, int param_4, int * param_5)
 * body: 0040d6f0-0040d7c7
 */

void __thiscall
FUN_0040d6f0(void *this,int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  char local_8;
  
  iVar2 = *(int *)((int)this + 0xc);
  if (iVar2 != 0) {
    iVar3 = (uint)*(byte *)((int)this + 0x16) * (uint)*(byte *)((int)this + 0x15);
    if (*(int *)(iVar2 + 0x518) == 0) {
      FUN_004128f0(iVar2);
    }
    bVar4 = false;
    local_8 = '\0';
    if ((*(int *)(iVar2 + 0x518) != 0) &&
       (bVar1 = **(byte **)(*(int *)(iVar2 + 0x518) + 0x40), bVar4 = (bVar1 & 8) == 8,
       (bVar1 & 0x10) == 0x10)) {
      local_8 = '\x01';
    }
    FUN_004137f0(*(void **)((int)this + 0xc),param_5,0,iVar3,param_3 - param_1,
                 (param_4 - param_2) + iVar3,param_1,param_2,param_3,param_4,bVar4,local_8,'\0');
  }
  return;
}


