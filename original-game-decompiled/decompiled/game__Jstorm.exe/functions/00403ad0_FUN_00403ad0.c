
/* ==== FUN_00403ad0 @ 00403ad0 ==== 
 * signature: undefined __thiscall FUN_00403ad0(void * this, uint param_1, char param_2)
 * body: 00403ad0-00403bed
 */

void __thiscall FUN_00403ad0(void *this,uint param_1,char param_2)

{
  BOOL BVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong lVar4;
  
  (**(code **)(*(int *)this + 0xf4))();
  DAT_00452224 = 0;
  *(undefined4 *)((int)this + 0x140) = 0;
  if (param_1 != 0) {
    if (param_2 == '\0') {
      BVar1 = QueryPerformanceFrequency((LARGE_INTEGER *)&DAT_00452238);
      if (BVar1 != 0) {
        *(uint *)((int)this + 0x140) = param_1;
        if ((int)param_1 < 0x1e) {
          lVar3 = __alldiv(DAT_00452238,DAT_0045223c,param_1,(int)param_1 >> 0x1f);
          lVar4 = __alldiv((uint)lVar3,(uint)((ulonglong)lVar3 >> 0x20),10,0);
          lVar3 = lVar3 - lVar4;
          uVar2 = (undefined4)lVar3;
        }
        else {
          lVar3 = __alldiv(DAT_00452238,DAT_0045223c,param_1,(int)param_1 >> 0x1f);
          lVar3 = lVar3 + 100;
          uVar2 = (undefined4)lVar3;
        }
        DAT_0045223c = (uint)((ulonglong)lVar3 >> 0x20);
        DAT_00452238 = (uint)lVar3;
        *(undefined4 *)((int)this + 0x148) = uVar2;
        *(uint *)((int)this + 0x14c) = DAT_0045223c;
        DAT_00452224 = 1;
        QueryPerformanceCounter((LARGE_INTEGER *)&DAT_00452228);
        return;
      }
    }
    if (DAT_0045221d == '\0') {
      *(int *)((int)this + 0x140) = (int)(1000 / (longlong)(int)param_1);
      (**(code **)(*(int *)this + 0xf0))();
      return;
    }
    *(int *)((int)this + 0x140) = (int)(1000 / (longlong)(int)(param_1 + 4));
  }
  return;
}


