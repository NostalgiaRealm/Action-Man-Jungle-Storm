
/* ==== FUN_00441258 @ 00441258 ==== 
 * signature: bool __cdecl FUN_00441258(int * param_1)
 * body: 00441258-00441403
 */

bool __cdecl FUN_00441258(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (DAT_004512e4 != 0) {
    uVar5 = param_1[5];
    if ((uVar5 != DAT_00451070) || (uVar5 != DAT_00451080)) {
      if (DAT_004544e0 == 0) {
        FUN_00441404(1,1,uVar5,4,1,0,0,2,0,0,0);
        FUN_00441404(0,1,param_1[5],10,5,0,0,2,0,0,0);
      }
      else {
        if (DAT_00454580 != 0) {
          uVar6 = (uint)DAT_00454586;
          uVar3 = 0;
          uVar4 = 0;
        }
        else {
          uVar3 = (uint)DAT_00454584;
          uVar6 = 0;
          uVar4 = (uint)DAT_00454586;
        }
        FUN_00441404(1,(uint)(DAT_00454580 == 0),uVar5,(uint)DAT_00454582,uVar4,uVar3,uVar6,
                     (uint)DAT_00454588,(uint)DAT_0045458a,(uint)DAT_0045458c,(uint)DAT_0045458e);
        if (DAT_0045452c != 0) {
          uVar6 = (uint)DAT_00454532;
          uVar3 = 0;
          uVar4 = 0;
          uVar5 = param_1[5];
        }
        else {
          uVar3 = (uint)DAT_00454530;
          uVar6 = 0;
          uVar4 = (uint)DAT_00454532;
          uVar5 = param_1[5];
        }
        FUN_00441404(0,(uint)(DAT_0045452c == 0),uVar5,(uint)DAT_0045452e,uVar4,uVar3,uVar6,
                     (uint)DAT_00454534,(uint)DAT_00454536,(uint)DAT_00454538,(uint)DAT_0045453a);
      }
    }
    iVar1 = param_1[7];
    if (DAT_00451074 < DAT_00451084) {
      if ((DAT_00451074 <= iVar1) && (iVar1 <= DAT_00451084)) {
        if ((DAT_00451074 < iVar1) && (iVar1 < DAT_00451084)) {
          return true;
        }
LAB_004413d0:
        iVar2 = ((param_1[2] * 0x3c + param_1[1]) * 0x3c + *param_1) * 1000;
        if (iVar1 == DAT_00451074) {
          return DAT_00451078 <= iVar2;
        }
        return iVar2 < DAT_00451088;
      }
    }
    else {
      if (iVar1 < DAT_00451084) {
        return true;
      }
      if (DAT_00451074 < iVar1) {
        return true;
      }
      if ((iVar1 <= DAT_00451084) || (DAT_00451074 <= iVar1)) goto LAB_004413d0;
    }
  }
  return false;
}


