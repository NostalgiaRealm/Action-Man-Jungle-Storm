
/* ==== FUN_0043fd70 @ 0043fd70 ==== 
 * signature: undefined4 __thiscall FUN_0043fd70(void * this, char * param_1, char param_2, char param_3)
 * body: 0043fd70-0043fe27
 */

undefined4 __thiscall FUN_0043fd70(void *this,char *param_1,char param_2,char param_3)

{
  char cVar1;
  int iVar2;
  LPVOID pvVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  
  if (*(LPVOID *)((int)this + 4) != (LPVOID)0x0) {
    FUN_00440bf3(*(LPVOID *)((int)this + 4));
  }
  FUN_00440340((int)this);
  iVar2 = *(int *)((int)this + 0x4bc);
  while (iVar2 != 0) {
    iVar2 = *(int *)(*(int *)((int)this + 0x4bc) + 0x1c);
    pvVar3 = *(LPVOID *)(*(int *)((int)this + 0x4bc) + 0x10);
    if (pvVar3 != (LPVOID)0x0) {
      FUN_00440bf3(pvVar3);
    }
    FUN_004403de(*(LPVOID *)((int)this + 0x4bc));
    *(int *)((int)this + 0x4bc) = iVar2;
  }
  *(undefined4 *)((int)this + 0x4bc) = 0;
  pcVar4 = FUN_0043f830(param_1);
  uVar6 = 0xffffffff;
  *(char **)((int)this + 4) = pcVar4;
  pcVar7 = pcVar4;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  if (pcVar4[~uVar6 - 1] == '\\') {
    uVar6 = 0xffffffff;
    pcVar7 = pcVar4;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    pcVar4[~uVar6 - 1] = '\0';
  }
  *(char *)((int)this + 2) = param_2;
  *(char *)this = param_3;
  FUN_0043fe30((int)this);
  uVar5 = FUN_00440220(this);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}


