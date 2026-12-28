
/* ==== FUN_00442454 @ 00442454 ==== 
 * signature: int * __cdecl FUN_00442454(int * param_1, uint * param_2)
 * body: 00442454-00442573
 */

int * __cdecl FUN_00442454(int *param_1,uint *param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  
  if (param_1 == (int *)0x0) {
    piVar1 = _malloc((size_t)param_2);
  }
  else {
    if (param_2 == (uint *)0x0) {
      FUN_00440bf3(param_1);
    }
    else {
      do {
        if (param_2 < (uint *)0xffffffe1) {
          puVar2 = (uint *)FUN_004438db((int)param_1);
          if (puVar2 == (uint *)0x0) {
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapReAlloc(DAT_00455b40,0,param_1,(SIZE_T)param_2);
          }
          else {
            if (param_2 <= DAT_004512d4) {
              iVar3 = FUN_004440e6(puVar2,(int)param_1,(int)param_2);
              piVar1 = param_1;
              if (iVar3 == 0) {
                piVar1 = FUN_00443c31(param_2);
                if (piVar1 == (int *)0x0) goto LAB_004424ed;
                puVar4 = (uint *)(param_1[-1] - 1U);
                if (param_2 <= (uint *)(param_1[-1] - 1U)) {
                  puVar4 = param_2;
                }
                FUN_004464f0(piVar1,param_1,(uint)puVar4);
                FUN_00443906(puVar2,(uint)param_1);
              }
              if (piVar1 != (int *)0x0) {
                return piVar1;
              }
            }
LAB_004424ed:
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapAlloc(DAT_00455b40,0,(SIZE_T)param_2);
            if (piVar1 == (int *)0x0) goto LAB_00442550;
            puVar4 = (uint *)(param_1[-1] - 1U);
            if (param_2 <= (uint *)(param_1[-1] - 1U)) {
              puVar4 = param_2;
            }
            FUN_004464f0(piVar1,param_1,(uint)puVar4);
            FUN_00443906(puVar2,(uint)param_1);
          }
          if (piVar1 != (int *)0x0) {
            return piVar1;
          }
        }
LAB_00442550:
        if (DAT_00454630 == 0) {
          return (int *)0x0;
        }
        iVar3 = FUN_004443dc(param_2);
      } while (iVar3 != 0);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


