
/* ==== FUN_00432760 @ 00432760 ==== 
 * signature: uint __thiscall FUN_00432760(void * this, char * param_1)
 * body: 00432760-004327ae
 */

uint __thiscall FUN_00432760(void *this,char *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    uVar1 = 0;
    do {
      iVar2 = __strcmpi(param_1,(char *)**(undefined4 **)(*(int *)((int)this + 4) + uVar1 * 4));
      if (iVar2 == 0) {
        return uVar3 & 0xffff;
      }
      uVar3 = uVar3 + 1;
      uVar1 = uVar3 & 0xffff;
    } while (uVar1 < *(uint *)((int)this + 8));
  }
  return *(uint *)((int)this + 8);
}


