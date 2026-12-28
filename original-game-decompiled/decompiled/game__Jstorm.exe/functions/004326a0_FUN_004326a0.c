
/* ==== FUN_004326a0 @ 004326a0 ==== 
 * signature: undefined __thiscall FUN_004326a0(void * this, char * param_1)
 * body: 004326a0-0043275c
 */

void __thiscall FUN_004326a0(void *this,char *param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (*(int *)((int)this + 4) != 0) {
    if (*(int *)((int)this + 8) != 0) {
      uVar3 = 0;
      if (*(int *)((int)this + 8) != 0) {
        do {
          FUN_00440bf3((LPVOID)**(undefined4 **)(*(int *)((int)this + 4) + uVar3 * 4));
          FUN_00440bf3(*(LPVOID *)(*(int *)(*(int *)((int)this + 4) + uVar3 * 4) + 4));
          FUN_004403de(*(LPVOID *)(*(int *)((int)this + 4) + uVar3 * 4));
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)((int)this + 8));
      }
      FUN_00440bf3(*(LPVOID *)((int)this + 4));
    }
    *(undefined4 *)((int)this + 4) = 0;
    *(undefined4 *)((int)this + 8) = 0;
    *(undefined4 *)((int)this + 0xc) = 0;
  }
  if (*(char *)((int)this + 0x10) == '\0') {
    uVar2 = FUN_004328e0();
    if ((char)uVar2 != '\0') {
      FUN_00432fa0(this,param_1);
      return;
    }
    FUN_00432cf0(this,param_1);
  }
  else {
    cVar1 = FUN_00432cf0(this,param_1);
    if (cVar1 == '\0') {
      uVar2 = FUN_004328e0();
      if ((char)uVar2 != '\0') {
        FUN_00432fa0(this,param_1);
        return;
      }
    }
  }
  return;
}


