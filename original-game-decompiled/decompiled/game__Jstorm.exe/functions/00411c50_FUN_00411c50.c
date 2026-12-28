
/* ==== FUN_00411c50 @ 00411c50 ==== 
 * signature: undefined __thiscall FUN_00411c50(void * this, int * param_1, char param_2)
 * body: 00411c50-00411d1d
 */

void __thiscall FUN_00411c50(void *this,int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_004522c8;
  iVar2 = DAT_004522c4;
  iVar1 = DAT_004522bc;
  if (*(void **)((int)this + 100) != (void *)0x0) {
    FUN_00417820(*(void **)((int)this + 100),DAT_004522bc,DAT_004522c0,DAT_004522c4,DAT_004522c8,
                 param_1,0,param_2);
    if (param_2 == '\0') {
      FUN_0043a5e0(*(int *)(DAT_00451d10 + 0x120));
    }
    if (((*(int *)((int)this + 100) != 0) && (*(short *)(*(int *)((int)this + 100) + 0x82) < 0x1e0))
       && (*(void **)(DAT_00451d10 + 0x1c8) != (void *)0x0)) {
      FUN_0042eb60(*(void **)(DAT_00451d10 + 0x1c8),param_1,iVar1,iVar3 + -0x46,iVar2,iVar3,'\0');
    }
  }
  return;
}


