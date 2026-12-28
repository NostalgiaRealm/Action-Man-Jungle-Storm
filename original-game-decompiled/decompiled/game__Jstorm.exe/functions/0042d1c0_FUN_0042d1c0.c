
/* ==== FUN_0042d1c0 @ 0042d1c0 ==== 
 * signature: undefined __thiscall FUN_0042d1c0(void * this, int * param_1, char param_2, char param_3)
 * body: 0042d1c0-0042d2b4
 */

void __thiscall FUN_0042d1c0(void *this,int *param_1,char param_2,char param_3)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    *(undefined1 *)((int)this + 0x8c) = 0;
    *(undefined1 *)((int)this + 0x8d) = 0;
    *(undefined4 *)((int)this + 0x90) = 0;
    *(undefined2 *)((int)this + 0x94) = 0;
    iVar1 = (**(code **)(*param_1 + 0xc))();
    if (iVar1 == 5) {
      if ((((*(int *)((int)this + 0x5c) != 0) && (*(short *)((int)this + 0x60) != 0)) &&
          (*(ushort *)((int)this + 0x62) != 0)) &&
         ((short)param_1[1] == *(short *)((int)this + 0x60))) {
        param_1 = (int *)FUN_00408120(DAT_00452258,*(ushort *)((int)this + 0x62));
      }
      FUN_0042d350(this,(int)param_1,param_2);
    }
    else if (iVar1 == 6) {
      FUN_0042d2c0(this,param_1);
    }
    iVar1 = *(int *)(*(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x38) + 0x238);
    *(int *)((int)this + 0x2c) = iVar1;
    if ((iVar1 != 0) && (*(void **)(iVar1 + 0xdc) == this)) {
      *(undefined1 *)(*(int *)(DAT_00451d10 + 0x1c8) + 0x30) = *(undefined1 *)((int)this + 100);
      *(undefined1 *)(*(int *)(DAT_00451d10 + 0x1c8) + 0x90) = *(undefined1 *)((int)this + 0x65);
    }
    if (param_3 == '\0') {
      FUN_00417160(*(void **)(*(int *)(DAT_00451d10 + 0x1c4) + 0x38),*(short *)((int)this + 0x14),
                   *(short *)(*(int *)((int)this + 0x18) + 4));
    }
  }
  return;
}


