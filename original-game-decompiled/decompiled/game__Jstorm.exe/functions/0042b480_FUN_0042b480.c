
/* ==== FUN_0042b480 @ 0042b480 ==== 
 * signature: undefined __thiscall FUN_0042b480(void * this, int param_1, int param_2, undefined4 param_3, undefined4 param_4, int * param_5, int param_6, int param_7)
 * body: 0042b480-0042b59b
 */

void __thiscall
FUN_0042b480(void *this,int param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5,
            int param_6,int param_7)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  char cVar5;
  
  if (((*(byte *)((int)this + 0x3c) & 1) != 1) &&
     (iVar2 = *(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x94), *(int *)((int)this + 0x7c) != iVar2))
  {
    *(int *)((int)this + 0x7c) = iVar2;
    if (*(char *)((int)this + 0x16) == '\0') {
      FUN_0042b5a0(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    }
    FUN_0042dc30((int)this);
    FUN_0042b870(this,-1);
    if ((*(byte *)((int)this + 0x3c) & 1) != 1) {
      if ((*(char *)((int)this + 0x65) < '\x01') &&
         (uVar1 = *(ushort *)(*(int *)((int)this + 0x18) + 0x8a), uVar1 != 0)) {
        FUN_0042e540(*(int *)(DAT_00451d10 + 0x1c8));
        cVar5 = '\0';
        cVar4 = '\0';
        piVar3 = (int *)FUN_00408120(DAT_00452258,uVar1);
        FUN_0042d1c0(this,piVar3,cVar4,cVar5);
      }
      if ((*(byte *)((int)this + 0x3c) & 1) != 1) {
        FUN_0042bde0(this,'\0');
        if ((*(byte *)((int)this + 0x3c) & 1) != 1) {
          FUN_0042bcd0(this,'\0');
          if ((*(byte *)((int)this + 0x3c) & 1) != 1) {
            FUN_0042b930(this,0);
          }
        }
      }
    }
  }
  return;
}


