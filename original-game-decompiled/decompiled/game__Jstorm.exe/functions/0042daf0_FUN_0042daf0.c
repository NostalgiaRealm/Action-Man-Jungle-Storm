
/* ==== FUN_0042daf0 @ 0042daf0 ==== 
 * signature: undefined __thiscall FUN_0042daf0(void * this, short param_1, short param_2, ushort param_3, char param_4)
 * body: 0042daf0-0042dbb2
 */

void __thiscall FUN_0042daf0(void *this,short param_1,short param_2,ushort param_3,char param_4)

{
  undefined2 uVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  char cVar5;
  
  if (param_3 != 0) {
    if (31999 < param_1) {
      cVar4 = '\0';
      uVar1 = *(undefined2 *)(*(int *)((int)this + 0x18) + 4);
      if (0x7ef3 < param_1) {
        cVar4 = *(char *)((int)this + 0x49);
      }
      cVar5 = '\0';
      piVar2 = (int *)FUN_00408120(DAT_00452258,param_3);
      FUN_0042d1c0(this,piVar2,cVar4,cVar5);
      uVar3 = (int)param_2 >> 0x1f;
      *(undefined2 *)((int)this + 0x94) = uVar1;
      *(uint *)((int)this + 0x90) = ((int)param_2 ^ uVar3) - uVar3;
      return;
    }
    if ((((*(int *)((int)this + 0x5c) != 0) && (*(ushort *)((int)this + 0x60) != 0)) &&
        (*(ushort *)((int)this + 0x62) != 0)) && (param_3 == *(ushort *)((int)this + 0x60))) {
      param_3 = *(ushort *)((int)this + 0x62);
    }
    FUN_00417bc0(*(void **)(*(int *)(DAT_00451d10 + 0x1c4) + 0x38),param_3,
                 *(int *)((int)this + 0x34) + (int)param_1,*(int *)((int)this + 0x38) + (int)param_2
                 ,(int)this,param_4);
  }
  return;
}


