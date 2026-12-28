
/* ==== FUN_0042d2c0 @ 0042d2c0 ==== 
 * signature: undefined __thiscall FUN_0042d2c0(void * this, int * param_1)
 * body: 0042d2c0-0042d340
 */

void __thiscall FUN_0042d2c0(void *this,int *param_1)

{
  ushort uVar1;
  int iVar2;
  byte bVar3;
  
  while( true ) {
    do {
      if (*(short *)((int)this + 0x54) != (short)param_1[1]) {
        *(undefined1 *)((int)this + 0x56) = 0;
      }
      bVar3 = *(char *)((int)this + 0x56) + 1;
      *(short *)((int)this + 0x54) = (short)param_1[1];
      *(int **)((int)this + 0x1c) = param_1;
      *(byte *)((int)this + 0x56) = bVar3;
      if (*(byte *)((int)param_1 + 0xd) < bVar3) {
        *(undefined1 *)((int)this + 0x56) = 0;
        uVar1 = *(ushort *)(param_1 + 4);
      }
      else {
        uVar1 = *(ushort *)((int)param_1 + 0xe);
      }
    } while (uVar1 == 0);
    param_1 = (int *)FUN_00408120(DAT_00452258,uVar1);
    iVar2 = (**(code **)(*param_1 + 0xc))();
    if (iVar2 != 6) break;
    OutputDebugStringA(s_Recursive_call_to_SetSuporg__a_S_00450c08);
  }
  FUN_0042d1c0(this,param_1,'\0','\0');
  return;
}


