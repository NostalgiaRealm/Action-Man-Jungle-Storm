
/* ==== FUN_004288c0 @ 004288c0 ==== 
 * signature: undefined __fastcall FUN_004288c0(void * param_1)
 * body: 004288c0-00428a1e
 */

void __fastcall FUN_004288c0(void *param_1)

{
  void *pvVar1;
  int iVar2;
  
  pvVar1 = *(void **)((int)param_1 + 0xac);
  *(undefined1 *)((int)param_1 + 0x3f) = 1;
  if (pvVar1 != (void *)0x0) {
    FUN_00408820(pvVar1,0,0,*(int *)((int)pvVar1 + 0x5a0),*(int *)((int)pvVar1 + 0x5a4),
                 *(int *)((int)param_1 + 0xb0),*(int *)((int)param_1 + 0xb4),
                 *(int *)((int)param_1 + 0xb8),*(int *)((int)param_1 + 0xbc),(int *)0x0,'\0','\0');
  }
  FUN_0040f530(&DAT_00452480,0x4d,0,2,0,0x1ae,0x244,0,0,0,1);
  FUN_0043a390((void *)DAT_00451d10[0x48],'\0');
  Sleep(0x96);
  FUN_00408bb0(*(void **)((int)param_1 + 0x6c),*(int *)((int)param_1 + 0xb0),
               *(int *)((int)param_1 + 0xb4),*(int *)((int)param_1 + 0xb8),
               *(int *)((int)param_1 + 0xbc),*(int *)((int)param_1 + 0xb0),
               *(int *)((int)param_1 + 0xb4),*(int *)((int)param_1 + 0xb8),
               *(int *)((int)param_1 + 0xbc),0,(int *)0x0);
  FUN_0043a390((void *)DAT_00451d10[0x48],'\0');
  Sleep(0x96);
  *(undefined1 *)((int)param_1 + 0x3d) = 1;
  if (((0 < *(int *)(DAT_00451d10[0x73] + 0x10)) &&
      (iVar2 = FUN_004197e0(*(int *)(DAT_00451d10[0x73] + 0x10)), (char)iVar2 != '\0')) &&
     (iVar2 = FUN_00419830(DAT_00451d10[0x73]), iVar2 == 0)) {
    FUN_00428680(param_1);
    return;
  }
  (**(code **)(*DAT_00451d10 + 0x54))(2);
  return;
}


