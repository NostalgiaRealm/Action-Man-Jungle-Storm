
/* ==== FUN_00431e80 @ 00431e80 ==== 
 * signature: undefined __thiscall FUN_00431e80(void * this, int * param_1, int param_2, int param_3)
 * body: 00431e80-0043200f
 */

void __thiscall FUN_00431e80(void *this,int *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  
  if (*(char *)((int)this + 0x90) != *(char *)((int)this + 0x91)) {
    *(int *)((int)this + 0x1cc) = *(int *)((int)this + 0x1cc) + 1;
  }
  uVar6 = 0xffffffff;
  pcVar7 = (char *)((int)this + 0x92);
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  if (*(uint *)((int)this + 0x194) < ~uVar6 - 1) {
    uVar6 = 0xffffffff;
    pcVar7 = (char *)((int)this + 0x92);
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    *(uint *)((int)this + 0x194) = ~uVar6 - 1;
    *(int *)((int)this + 0x1cc) = *(int *)((int)this + 0x1cc) + 5;
  }
  if (((*(int *)((int)this + 0x1d0) == 0) && (*(int *)((int)this + 0x1cc) != 0)) &&
     (((DAT_00452241 != '\0' && (*(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94) % 0xc == 0)) ||
      (*(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94) % 6 == 0)))) {
    *(undefined4 *)((int)this + 0x1d0) = 4;
    *(int *)((int)this + 0x1cc) = *(int *)((int)this + 0x1cc) + -1;
  }
  if (*(int *)((int)this + 0x1d0) != 0) {
    iVar2 = *(int *)((int)this + 0x1c4);
    *(int *)((int)this + 0x1d0) = *(int *)((int)this + 0x1d0) + -1;
    iVar3 = *(int *)(iVar2 + 0x5a0);
    if (*(int *)(iVar2 + 0x518) == 0) {
      FUN_004128f0(iVar2);
    }
    iVar4 = *(int *)(iVar2 + 0x5a4);
    iVar2 = *(int *)(*(int *)(iVar2 + 0x518) + 0x18);
    iVar5 = *(int *)((int)this + 0x1c4);
    if (*(int *)(iVar5 + 0x518) == 0) {
      FUN_004128f0(iVar5);
    }
    FUN_004137f0(*(void **)((int)this + 0x1c4),param_1,0,0,iVar3,iVar4 / iVar2,param_2 + 0x266,
                 param_3 + 0x2c,
                 *(int *)((int)*(void **)((int)this + 0x1c4) + 0x5a0) + param_2 + 0x266,
                 *(int *)(iVar5 + 0x5a4) / *(int *)(*(int *)(iVar5 + 0x518) + 0x18) + param_3 + 0x2c
                 ,'\0','\0','\0');
  }
  return;
}


