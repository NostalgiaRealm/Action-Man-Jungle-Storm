
/* ==== FUN_0041f8e0 @ 0041f8e0 ==== 
 * signature: undefined __fastcall FUN_0041f8e0(void * param_1)
 * body: 0041f8e0-0041fc1a
 */

void __fastcall FUN_0041f8e0(void *param_1)

{
  int *piVar1;
  
  if (DAT_00450b10 != '\0') {
    FUN_00408890(*(void **)((int)param_1 + 0x178),*(int *)((int)param_1 + 0x17c),
                 *(int *)((int)param_1 + 0x180),*(int *)((int)param_1 + 0x184),
                 *(int *)((int)param_1 + 0x188),0,(int *)0x0,'\0','\0');
    FUN_0043a390(*(void **)(DAT_00451d10 + 0x120),'\0');
    Sleep(0x28);
    *(undefined1 *)(*(int *)(DAT_00451d10 + 0x124) + 0x102d) = 1;
    piVar1 = FUN_0040ea80(&DAT_00452268,0x280,0x1e0);
    switch(*(undefined4 *)((int)param_1 + 0x40)) {
    case 0:
      FUN_0041c510(param_1,piVar1);
      break;
    case 1:
    case 2:
      FUN_00408890(*(void **)((int)param_1 + 0x278),*(int *)((int)param_1 + 0x28),
                   *(int *)((int)param_1 + 0x2c),*(int *)((int)param_1 + 0x30),
                   *(int *)((int)param_1 + 0x34),0,piVar1,'\0','\0');
      FUN_00408890(*(void **)((int)param_1 + 0x200),*(int *)((int)param_1 + 0x204),
                   *(int *)((int)param_1 + 0x208),*(int *)((int)param_1 + 0x20c),
                   *(int *)((int)param_1 + 0x210),0,piVar1,'\0','\0');
      FUN_0041d290(param_1,piVar1);
      break;
    case 3:
    case 4:
      FUN_00408890(*(void **)((int)param_1 + 0x278),*(int *)((int)param_1 + 0x28),
                   *(int *)((int)param_1 + 0x2c),*(int *)((int)param_1 + 0x30),
                   *(int *)((int)param_1 + 0x34),0,piVar1,'\0','\0');
      FUN_00408890(*(void **)((int)param_1 + 0x200),*(int *)((int)param_1 + 0x204),
                   *(int *)((int)param_1 + 0x208),*(int *)((int)param_1 + 0x20c),
                   *(int *)((int)param_1 + 0x210),1,piVar1,'\0','\0');
      FUN_0041dc00(param_1,piVar1);
      break;
    case 5:
    case 6:
      FUN_00408890(*(void **)((int)param_1 + 0x278),*(int *)((int)param_1 + 0x28),
                   *(int *)((int)param_1 + 0x2c),*(int *)((int)param_1 + 0x30),
                   *(int *)((int)param_1 + 0x34),0,piVar1,'\0','\0');
      FUN_00408890(*(void **)((int)param_1 + 0x200),*(int *)((int)param_1 + 0x204),
                   *(int *)((int)param_1 + 0x208),*(int *)((int)param_1 + 0x20c),
                   *(int *)((int)param_1 + 0x210),2,piVar1,'\0','\0');
      FUN_0041e550(param_1,piVar1);
      break;
    case 7:
      FUN_00408890(*(void **)((int)param_1 + 0x278),*(int *)((int)param_1 + 0x28),
                   *(int *)((int)param_1 + 0x2c),*(int *)((int)param_1 + 0x30),
                   *(int *)((int)param_1 + 0x34),0,piVar1,'\0','\0');
      FUN_0041eea0(param_1,piVar1);
      FUN_00408890(*(void **)((int)param_1 + 0x200),*(int *)((int)param_1 + 0x204),
                   *(int *)((int)param_1 + 0x208),*(int *)((int)param_1 + 0x20c),
                   *(int *)((int)param_1 + 0x210),3,piVar1,'\0','\0');
    case 8:
      FUN_00408890(*(void **)((int)param_1 + 0x278),*(int *)((int)param_1 + 0x28),
                   *(int *)((int)param_1 + 0x2c),*(int *)((int)param_1 + 0x30),
                   *(int *)((int)param_1 + 0x34),0,piVar1,'\0','\0');
      FUN_00408890(*(void **)((int)param_1 + 0x200),*(int *)((int)param_1 + 0x204),
                   *(int *)((int)param_1 + 0x208),*(int *)((int)param_1 + 0x20c),
                   *(int *)((int)param_1 + 0x210),3,piVar1,'\0','\0');
      FUN_0041eea0(param_1,piVar1);
    }
    FUN_00423720(*(void **)(DAT_00451d10 + 0x124),piVar1,0,0,0x280,0x1e0);
    (**(code **)(*piVar1 + 8))(piVar1);
    InvalidateRect(*(HWND *)((int)param_1 + 8),(RECT *)0x0,0);
  }
  return;
}


