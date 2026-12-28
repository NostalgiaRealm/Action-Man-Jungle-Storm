
/* ==== FUN_0040c5a0 @ 0040c5a0 ==== 
 * signature: undefined __thiscall FUN_0040c5a0(void * this, int * param_1, char param_2)
 * body: 0040c5a0-0040c7a1
 */

void __thiscall FUN_0040c5a0(void *this,int *param_1,char param_2)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  void *pvVar4;
  tagRECT local_10;
  
  SetRect(&local_10,0x75,0,*(int *)((int)this + 0x30),*(int *)((int)this + 0x34));
  if (*(int *)((int)this + 0x8c) < 0) {
    pvVar4 = *(void **)((int)this + 100);
  }
  else {
    pvVar4 = *(void **)((int)this + 0x5c);
  }
  FUN_00408820(pvVar4,local_10.left,local_10.top,local_10.right,local_10.bottom,local_10.left,
               local_10.top,local_10.right,local_10.bottom,param_1,'\0','\0');
  if ((param_2 == '\0') && (-1 < *(int *)((int)this + 0x8c))) {
    FUN_0040c7c0((int)this);
  }
  SetRect(&local_10,0,0,0x75,*(int *)((int)this + 0x34));
  if (*(int *)((int)this + 0x8c) < 0) {
    pvVar4 = *(void **)((int)this + 100);
  }
  else {
    pvVar4 = *(void **)((int)this + 0x5c);
  }
  FUN_00408820(pvVar4,local_10.left,local_10.top,local_10.right,local_10.bottom,local_10.left,
               local_10.top,local_10.right,local_10.bottom,param_1,'\0','\0');
  if ((*(short *)((int)this + 0x9ac) != 0) &&
     (uVar2 = FUN_0040fb80(&DAT_00452480,*(short *)((int)this + 0x9ac)), (char)uVar2 == '\0')) {
    *(undefined2 *)((int)this + 0x9ac) = 0;
  }
  if (*(short *)((int)this + 0x9ac) == 0) {
    uVar3 = 0;
    uVar2 = FUN_004403f3();
    switch((int)uVar2 % 7) {
    case 0:
      uVar3 = 6;
      break;
    case 1:
      uVar3 = 7;
      break;
    case 2:
      uVar3 = 8;
      break;
    case 3:
      uVar3 = 9;
      break;
    case 4:
      uVar3 = 10;
      break;
    case 5:
      uVar3 = 0xb;
      break;
    case 6:
      uVar3 = 0xc;
    }
    uVar1 = FUN_0040f530(&DAT_00452480,uVar3,0,2,0,0x1ae,0x244,0,0,0,1);
    *(undefined2 *)((int)this + 0x9ac) = uVar1;
  }
  return;
}


