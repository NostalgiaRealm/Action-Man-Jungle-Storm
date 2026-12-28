
/* ==== FUN_00417820 @ 00417820 ==== 
 * signature: undefined __thiscall FUN_00417820(void * this, int param_1, int param_2, undefined4 param_3, undefined4 param_4, int * param_5, undefined4 param_6, char param_7)
 * body: 00417820-00417961
 */

void __thiscall
FUN_00417820(void *this,int param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5,
            undefined4 param_6,char param_7)

{
  short sVar1;
  short sVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  uVar7 = 0;
  puVar4 = (undefined4 *)((int)this + 0x9c);
  do {
    pvVar3 = (void *)*puVar4;
    if ((pvVar3 != (void *)0x0) &&
       ((DAT_004500a0 < 2 || ((*(byte *)((int)pvVar3 + 0x38) & 0x10) != 0x10)))) {
      FUN_00421e00(pvVar3,uVar7);
    }
    uVar7 = uVar7 + 1;
    puVar4 = puVar4 + 1;
  } while ((int)uVar7 < 0x20);
  sVar1 = *(short *)((int)this + 0x82);
  if (sVar1 < 0x19e) {
    param_2 = param_2 + (0x19e - sVar1);
  }
  sVar2 = *(short *)((int)this + 0x80);
  iVar5 = param_1 + (0x280 - sVar2) / 2;
  puVar4 = (undefined4 *)((int)this + 0x9c);
  iVar6 = 0;
  do {
    pvVar3 = (void *)*puVar4;
    if ((pvVar3 != (void *)0x0) &&
       ((DAT_004500a0 < 2 || ((*(byte *)((int)pvVar3 + 0x38) & 0x10) != 0x10)))) {
      FUN_00421f90(pvVar3,this,iVar5,param_2,sVar2 + iVar5,sVar1 + param_2,param_5);
      if (param_7 == '\0') {
        FUN_0043a620(*(void **)(DAT_00451d10 + 0x120));
      }
    }
    iVar6 = iVar6 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar6 < 0x20);
  return;
}


