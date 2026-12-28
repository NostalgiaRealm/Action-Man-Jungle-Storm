
/* ==== FUN_004086c0 @ 004086c0 ==== 
 * signature: undefined2 __thiscall FUN_004086c0(void * this, char * param_1)
 * body: 004086c0-00408736
 */

undefined2 __thiscall FUN_004086c0(void *this,char *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = DAT_0045225c;
  do {
    iVar3 = 0;
    if (0 < *(int *)((int)this + 4)) {
      iVar4 = 0;
      do {
        if ((*(short *)(*(int *)this + iVar4 + 8) != 0) &&
           (iVar1 = __strcmpi(*(char **)(*(int *)this + iVar4 + 0xc),param_1), piVar2 = DAT_0045225c
           , iVar1 == 0)) {
          return *(undefined2 *)(*(int *)this + 8 + iVar3 * 0x14);
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x14;
      } while (iVar3 < *(int *)((int)this + 4));
    }
  } while (((*(ushort *)((int)this + 0xc) < 32000) && (this != piVar2)) &&
          (this = piVar2, piVar2 != (int *)0x0));
  return 0;
}


