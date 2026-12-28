
/* ==== FUN_004327d0 @ 004327d0 ==== 
 * signature: undefined4 __thiscall FUN_004327d0(void * this, char * param_1)
 * body: 004327d0-0043282f
 */

undefined4 __thiscall FUN_004327d0(void *this,char *param_1)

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
        uVar3 = uVar3 & 0xffff;
        goto LAB_0043280c;
      }
      uVar3 = uVar3 + 1;
      uVar1 = uVar3 & 0xffff;
    } while (uVar1 < *(uint *)((int)this + 8));
  }
  uVar3 = *(uint *)((int)this + 8);
LAB_0043280c:
  if (*(uint *)((int)this + 8) <= uVar3) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + uVar3 * 4) + 4);
}


