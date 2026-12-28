
/* ==== FUN_00406880 @ 00406880 ==== 
 * signature: undefined __thiscall FUN_00406880(void * this, undefined2 param_1, undefined4 param_2, char * param_3, undefined4 param_4)
 * body: 00406880-00406918
 */

void __thiscall
FUN_00406880(void *this,undefined2 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  
  *(undefined2 *)((int)this + 8) = 0;
  if (*(LPVOID *)((int)this + 0xc) != (LPVOID)0x0) {
    FUN_004403de(*(LPVOID *)((int)this + 0xc));
    *(undefined4 *)((int)this + 0xc) = 0;
  }
  *(undefined4 *)((int)this + 0x10) = 0xf;
  FUN_00406960((int)this);
  *(undefined2 *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(undefined4 *)((int)this + 4) = param_4;
  if (param_3 != (char *)0x0) {
    uVar3 = 0xffffffff;
    pcVar2 = param_3;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar2 = operator_new(~uVar3 + 0xf);
    uVar3 = 0xffffffff;
    *(char **)((int)this + 0xc) = pcVar2;
    do {
      pcVar5 = param_3;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar5 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar5;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar5 = pcVar5 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar2 = pcVar2 + 1;
    }
  }
  if (*(int *)((int)this + 4) != 0) {
    *(undefined2 *)(*(int *)((int)this + 4) + 4) = param_1;
  }
  return;
}


