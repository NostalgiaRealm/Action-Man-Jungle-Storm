
/* ==== FUN_00410910 @ 00410910 ==== 
 * signature: undefined __fastcall FUN_00410910(LARGE_INTEGER * param_1)
 * body: 00410910-00410bfb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00410910(LARGE_INTEGER *param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  longlong lVar8;
  int local_d4;
  LARGE_INTEGER local_d0;
  CHAR local_c8;
  undefined4 local_c7;
  
  local_c8 = DAT_00452260;
  puVar7 = &local_c7;
  for (iVar4 = 0x31; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  *(undefined2 *)puVar7 = 0;
  *(undefined1 *)((int)puVar7 + 2) = 0;
  local_d4 = DAT_00451d10[0x50];
  if (param_1[2].s.LowPart == 0 && *(int *)((int)param_1 + 0x14) == 0) {
    DVar3 = GetTickCount();
    uVar5 = param_1[1].s.LowPart - DVar3;
    uVar6 = (int)uVar5 >> 0x1f;
    if (1000 < (int)((uVar5 ^ uVar6) - uVar6)) {
      DVar3 = GetTickCount();
      param_1[1].s.LowPart = DVar3;
      FUN_004415f2(&local_c8,(byte *)s_FrameRate____d__sec__target_rate_00450840);
      OutputDebugStringA(&local_c8);
      DVar3 = param_1[3].s.LowPart;
      *(DWORD *)((int)param_1 + 0x24) = param_1[4].s.LowPart;
      DVar1 = *(DWORD *)((int)param_1 + 0x8c);
      param_1[4].s.LowPart = *(DWORD *)((int)param_1 + 0x1c);
      DVar2 = param_1[0x12].s.LowPart;
      *(DWORD *)((int)param_1 + 0x1c) = DVar3;
      param_1[3].s.LowPart = DVar1;
      *(DWORD *)((int)param_1 + 0x8c) = DVar2;
      param_1[0x12].s.LowPart = 0;
    }
  }
  else {
    QueryPerformanceCounter(&local_d0);
    uVar5 = DAT_00452238;
    iVar4 = (local_d0.s.HighPart - (param_1->s).HighPart) -
            (uint)(local_d0.s.LowPart < (param_1->s).LowPart);
    if ((*(int *)((int)param_1 + 0x14) <= iVar4) &&
       ((*(int *)((int)param_1 + 0x14) < iVar4 ||
        (param_1[2].s.LowPart <= local_d0.s.LowPart - (param_1->s).LowPart)))) {
      lVar8 = __allmul(DAT_00451d10[0x50],DAT_00451d10[0x50] >> 0x1f,DAT_00451d10[0x52],
                       DAT_00451d10[0x53]);
      __alldiv((uint)lVar8,(uint)((ulonglong)lVar8 >> 0x20),uVar5,DAT_0045223c);
      FUN_004415f2(&local_c8,(byte *)s_FrameRate____d__sec__actual_targ_0045086c);
      OutputDebugStringA(&local_c8);
      DVar3 = param_1[3].s.LowPart;
      *(DWORD *)((int)param_1 + 0x24) = param_1[4].s.LowPart;
      DVar1 = *(DWORD *)((int)param_1 + 0x8c);
      param_1[4].s.LowPart = *(DWORD *)((int)param_1 + 0x1c);
      DVar2 = param_1[0x12].s.LowPart;
      *(DWORD *)((int)param_1 + 0x1c) = DVar3;
      param_1[3].s.LowPart = DVar1;
      *(DWORD *)((int)param_1 + 0x8c) = DVar2;
      param_1[0x12].s.LowPart = 0;
      QueryPerformanceCounter(param_1);
    }
  }
  if ((((*(int *)((int)param_1 + 0x8c) != 0) && (param_1[3].s.LowPart != 0)) &&
      (*(int *)((int)param_1 + 0x1c) != 0)) &&
     ((param_1[4].s.LowPart != 0 && (*(int *)((int)param_1 + 0x24) != 0)))) {
    local_d4 = (int)(*(int *)((int)param_1 + 0x8c) + *(int *)((int)param_1 + 0x24) +
                     param_1[3].s.LowPart + *(int *)((int)param_1 + 0x1c) + param_1[4].s.LowPart) /
               5;
  }
  if (param_1[0x12].s.LowPart == 0) {
    if ((local_d4 < 0x28) && (DAT_00452241 != '\0')) {
      DVar3 = param_1[6].s.LowPart;
      if (DVar3 == 5) {
        if (*(char *)((int)param_1 + 0x2c) != '\0') {
          *(undefined1 *)((int)param_1 + 0x2c) = 0;
          DAT_00452241 = '\0';
          DAT_00451d10[0x51] = DAT_00451d10[0x51] / 2;
          (**(code **)(*DAT_00451d10 + 100))(DAT_00451d10[0x51],0);
          OutputDebugStringA(s_Smoooth_running_deactivated_00450820);
        }
        DAT_004500a0 = 1;
        param_1[6].s.LowPart = 0;
        goto LAB_00410bd7;
      }
    }
    else {
      if (0xe < local_d4) goto LAB_00410bd7;
      DVar3 = param_1[6].s.LowPart;
      if (DVar3 == 0xf) {
        OutputDebugStringA(s_Sound_Latency_reset_00450808);
        (**(code **)(*DAT_00451d10 + 0xa0))();
        if (DAT_004525e8 == '\0') {
          if ((DAT_004522e2 != '\0') && (DAT_004522e3 != '\0')) {
            OutputDebugStringA(s_Page_flipping_removed_as_frame_r_004507dc);
            DAT_004522e3 = '\0';
          }
        }
        else {
          OutputDebugStringA(s_VSynch_wait_removed_as_frame_rat_004507b0);
          _DAT_00450dd8 = 8;
        }
        DAT_004500a0 = 2;
        DVar3 = param_1[6].s.LowPart;
      }
    }
    param_1[6].s.LowPart = DVar3 + 1;
  }
LAB_00410bd7:
  DVar3 = param_1[0x12].s.LowPart;
  *(int *)((int)param_1 + 0x94) = *(int *)((int)param_1 + 0x94) + 1;
  param_1[0x12].s.LowPart = DVar3 + 1;
  return;
}


