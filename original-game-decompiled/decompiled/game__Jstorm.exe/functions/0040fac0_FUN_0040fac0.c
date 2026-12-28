
/* ==== FUN_0040fac0 @ 0040fac0 ==== 
 * signature: undefined4 __thiscall FUN_0040fac0(void * this, void * param_1, undefined1 param_2, undefined4 param_3, int param_4, int param_5, int param_6, undefined2 param_7, int param_8)
 * body: 0040fac0-0040fb73
 */

undefined4 __thiscall
FUN_0040fac0(void *this,void *param_1,undefined1 param_2,undefined4 param_3,int param_4,int param_5,
            int param_6,undefined2 param_7,int param_8)

{
  undefined4 uVar1;
  
  *(undefined4 *)((int)param_1 + 0x3c) = param_3;
  *(undefined2 *)((int)param_1 + 0x38) = 0;
  *(byte *)((int)param_1 + 0x41) = *(byte *)((int)param_1 + 0x41) & 0xf2;
  *(undefined1 *)((int)param_1 + 0x40) = param_2;
  *(undefined2 *)((int)param_1 + 0x3a) = param_7;
  FUN_00438ad0((int)param_1);
  FUN_00438a00(param_1,0);
  uVar1 = FUN_00438b40(param_1,param_4,param_8);
  if ((*(byte *)((int)param_1 + 0x41) & 4) != 4) {
    return 0xffffffff;
  }
  if ((*(char *)((int)this + 0x88) != '\0') && (*(int *)((int)param_1 + 0x3c) != 0)) {
    FUN_00438a60((int)param_1);
  }
  FUN_0040fce0((int)param_1,param_5,param_6);
  *(short *)((int)this + 0x7c) = *(short *)((int)this + 0x7c) + 1;
  *(int *)((int)this + 0x84) = *(int *)((int)this + 0x84) + 1;
  *(undefined2 *)((int)param_1 + 0x38) = *(undefined2 *)((int)this + 0x7c);
  return uVar1;
}


