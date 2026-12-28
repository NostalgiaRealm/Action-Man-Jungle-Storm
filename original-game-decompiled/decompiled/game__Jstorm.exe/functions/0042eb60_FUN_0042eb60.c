
/* ==== FUN_0042eb60 @ 0042eb60 ==== 
 * signature: undefined __thiscall FUN_0042eb60(void * this, int * param_1, int param_2, int param_3, int param_4, int param_5, char param_6)
 * body: 0042eb60-0042ec2a
 */

void __thiscall
FUN_0042eb60(void *this,int *param_1,int param_2,int param_3,int param_4,int param_5,char param_6)

{
  uint uVar1;
  
  if (param_6 == '\0') {
    FUN_0042ec30((int)this);
    FUN_0042edf0((int)this);
  }
  else if (*(short *)((int)this + 0x84) != 0) {
    uVar1 = FUN_0040fb80(&DAT_00452480,*(short *)((int)this + 0x84));
    if ((char)uVar1 != '\0') {
      FUN_0040fbe0(&DAT_00452480,*(short *)((int)this + 0x84),3);
    }
    *(undefined2 *)((int)this + 0x84) = 0;
  }
  FUN_0042ef10(this,param_1,param_2,param_3,param_4,param_5,param_6);
  if ((DAT_00452254 != '\0') && (param_6 == '\0')) {
    FUN_00432170(param_1,param_2,param_3);
  }
  *(undefined1 *)((int)this + 0x31) = *(undefined1 *)((int)this + 0x30);
  *(undefined1 *)((int)this + 0x91) = *(undefined1 *)((int)this + 0x90);
  return;
}


