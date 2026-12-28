
/* ==== FUN_0040f530 @ 0040f530 ==== 
 * signature: undefined2 __thiscall FUN_0040f530(void * this, undefined4 param_1, undefined4 param_2, int param_3, int param_4, int param_5, int param_6, undefined4 param_7, undefined4 param_8, int param_9, undefined4 param_10)
 * body: 0040f530-0040f7d6
 */

undefined2 __thiscall
FUN_0040f530(void *this,undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
            int param_6,undefined4 param_7,undefined4 param_8,int param_9,undefined4 param_10)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  void *pvVar8;
  
  iVar4 = (**(code **)(*DAT_00451d10 + 0x50))();
  if ((((iVar4 == 7) && (DAT_00451d10[0x71] != 0)) &&
      (piVar1 = *(int **)(DAT_00451d10[0x71] + 0x28), piVar1 != (int *)0x0)) &&
     (cVar3 = (**(code **)(*piVar1 + 0x48))
                        (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10), cVar3 == '\0')) {
    return 0;
  }
  if (param_3 == 0) {
    param_5 = 0x1ae;
    param_6 = 0x244;
  }
  pvVar5 = *(void **)this;
  if (pvVar5 != (void *)0x0) {
    while (*(ushort *)((int)pvVar5 + 4) != (ushort)param_1) {
      if ((*(int *)((int)pvVar5 + 0x10) == 0) ||
         (pvVar5 = (void *)(*(int *)((int)pvVar5 + 0x10) + -0xc), pvVar5 == (void *)0x0))
      goto LAB_0040f5dd;
    }
    if (pvVar5 != (void *)0x0) goto LAB_0040f61b;
  }
LAB_0040f5dd:
  pvVar5 = DAT_00452258;
  if ((char)param_7 != '\0') {
    pvVar5 = (void *)DAT_00451d10[0x4a];
  }
  pvVar5 = (void *)FUN_00408120(pvVar5,(ushort)param_1);
  if (pvVar5 != (void *)0x0) {
    iVar4 = *(int *)this;
    if (iVar4 != 0) {
      *(int *)((int)pvVar5 + 0x10) = iVar4 + 0xc;
      *(int *)(iVar4 + 0x14) = (int)pvVar5 + 0xc;
    }
    *(void **)this = pvVar5;
LAB_0040f61b:
    if (param_3 == 0) {
      iVar4 = *(int *)this;
      bVar2 = false;
      iVar7 = iVar4;
      if (iVar4 != 0) {
        do {
          if ((((*(byte *)(iVar4 + 0x41) & 4) == 4) && (*(int *)(iVar4 + 0x3c) == 0)) &&
             (bVar2 = true, *(byte *)(iVar4 + 0x40) < (byte)param_2)) {
            FUN_0040f7e0(this,iVar4);
            OutputDebugStringA(s_Voice_dropped_for_higher_priorit_004506e8);
            goto LAB_0040f69b;
          }
        } while (((*(int *)(iVar4 + 0x18) != 0) &&
                 (iVar4 = *(int *)(iVar4 + 0x18) + -0xc, iVar4 != 0)) ||
                ((*(int *)(iVar7 + 0x10) != 0 &&
                 (iVar4 = *(int *)(iVar7 + 0x10) + -0xc, iVar7 = iVar4, iVar4 != 0))));
        if (bVar2) {
          OutputDebugStringA(s_Unable_to_play_voice_as_voice_al_00450780);
          return 0;
        }
      }
    }
    else if (*(int *)((int)this + 0x80) < *(int *)((int)this + 0x84)) {
      for (pvVar6 = *(void **)this; pvVar8 = pvVar6, pvVar6 != (void *)0x0;
          pvVar6 = (void *)(*(int *)((int)pvVar6 + 0x10) + -0xc)) {
        do {
          if (((*(byte *)((int)pvVar8 + 0x41) & 4) == 4) &&
             (*(byte *)((int)pvVar8 + 0x40) < (byte)param_2)) {
            FUN_0040f7e0(this,(int)pvVar8);
            iVar4 = FUN_0040f920(this,pvVar8);
            if (iVar4 == 2) goto LAB_0040f729;
            OutputDebugStringA(s_Sound_dropped_as_max_channels_in_00450714);
            goto LAB_0040f69b;
          }
        } while ((*(int *)((int)pvVar8 + 0x18) != 0) &&
                (pvVar8 = (void *)(*(int *)((int)pvVar8 + 0x18) + -0xc), pvVar8 != (void *)0x0));
        if (*(int *)((int)pvVar6 + 0x10) == 0) break;
      }
LAB_0040f729:
      OutputDebugStringA(s_Unable_to_play_sound_as_max_chan_0045073c);
      return 0;
    }
LAB_0040f69b:
    if (((*(byte *)((int)pvVar5 + 0x41) & 4) == 4) &&
       (pvVar5 = (void *)FUN_0040ff00((int)pvVar5), pvVar5 == (void *)0x0)) {
      return 0;
    }
    if (param_3 == 0) {
      FUN_0040f180(this,*(undefined2 *)((int)pvVar5 + 4),*(undefined2 *)((int)pvVar5 + 0x38));
    }
    FUN_0040fac0(this,pvVar5,(byte)param_2,param_3,param_4,param_5,param_6,(short)param_8,param_9);
    if ((*(byte *)((int)pvVar5 + 0x41) & 4) == 4) {
      if (param_3 == 0) {
        FUN_0040f180(this,*(undefined2 *)((int)pvVar5 + 4),*(undefined2 *)((int)pvVar5 + 0x38));
      }
      return *(undefined2 *)((int)pvVar5 + 0x38);
    }
  }
  return 0;
}


