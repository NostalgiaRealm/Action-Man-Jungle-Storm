
/* ==== FUN_004365b0 @ 004365b0 ==== 
 * signature: undefined __thiscall FUN_004365b0(void * this, int param_1)
 * body: 004365b0-0043667a
 */

void __thiscall FUN_004365b0(void *this,int param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int unaff_ESI;
  int unaff_retaddr;
  void *pvStack_10;
  
  pvStack_10 = this;
  cVar1 = (**(code **)(**(int **)(*(int *)(DAT_00451d10 + 0x1c4) + 0x28) + 0x10))();
  if (cVar1 != '\0') {
    if (*(int *)((int)this + 0x10) == 0) {
      FUN_00417bc0(*(void **)(*(int *)(DAT_00451d10 + 0x1c4) + 0x38),*(ushort *)((int)this + 0xc),
                   unaff_retaddr,param_1,0,'\0');
    }
    else if (*(int *)((int)this + 0x10) == 1) {
      uVar2 = (**(code **)(**(int **)(*(int *)(DAT_00451d10 + 0x1c4) + 0x28) + 0x18))
                        (this,unaff_retaddr,param_1,*(undefined2 *)((int)this + 0xc));
      if ((char)uVar2 != '\0') {
        uVar3 = CONCAT22((short)((uint)uVar2 >> 0x10),*(undefined2 *)((int)this + 0xc));
        puVar4 = (undefined4 *)FUN_00417e10((int *)&pvStack_10,unaff_retaddr,param_1);
        FUN_00410e60(this,unaff_retaddr,param_1,*puVar4,puVar4[1],unaff_ESI,uVar3);
        return;
      }
    }
  }
  return;
}


