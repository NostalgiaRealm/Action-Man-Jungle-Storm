
/* ==== FUN_00402310 @ 00402310 ==== 
 * signature: int __thiscall FUN_00402310(void * this, int * param_1)
 * body: 00402310-004023c3
 */

int __thiscall FUN_00402310(void *this,int *param_1)

{
  ushort uVar1;
  longlong lVar2;
  undefined4 uVar3;
  int iVar4;
  void *this_00;
  
  if (*param_1 != 0x6b) {
    return 0;
  }
  *(undefined1 *)((int)this + 0x13) = 0;
  *(undefined1 *)((int)this + 0x15) = 0;
  *(undefined1 *)((int)this + 0x14) = 0xf;
  *(undefined2 *)((int)this + 0x18) = 0;
  *(undefined1 *)((int)this + 0x1a) = 0;
  *(char *)((int)this + 0x16) = (char)param_1[1];
  *(undefined1 *)((int)this + 0x17) = *(undefined1 *)((int)param_1 + 5);
  *(undefined2 *)((int)this + 0x10) = *(undefined2 *)((int)param_1 + 6);
  *(char *)((int)this + 0x12) = (char)param_1[2];
  uVar1 = *(ushort *)((int)param_1 + 9);
  *(undefined4 *)((int)this + 0xc) = 0;
  if (uVar1 != 0) {
    this_00 = *(void **)((int)this + 8);
    if (*(void **)((int)this + 8) == (void *)0x0) {
      this_00 = DAT_00452258;
    }
    uVar3 = FUN_00408120(this_00,uVar1);
    *(undefined4 *)((int)this + 0xc) = uVar3;
  }
  iVar4 = *(int *)((int)this + 0xc);
  if (iVar4 != 0) {
    if (*(int *)(iVar4 + 0x518) == 0) {
      FUN_004128f0(iVar4);
    }
    lVar2 = 1000 / (longlong)*(int *)(*(int *)(iVar4 + 0x518) + 0x1c);
    iVar4 = (int)lVar2;
    *(char *)((int)this + 0x14) =
         ((char)(iVar4 / 0x1e) + ((char)((ulonglong)lVar2 >> 0x18) >> 7)) -
         (char)((longlong)iVar4 * 0x88888889 >> 0x3f);
  }
  return (int)param_1 + 0xb;
}


