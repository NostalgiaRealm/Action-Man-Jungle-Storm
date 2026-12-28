
/* ==== FUN_0040b660 @ 0040b660 ==== 
 * signature: undefined __fastcall FUN_0040b660(void * param_1)
 * body: 0040b660-0040b77d
 */

void __fastcall FUN_0040b660(void *param_1)

{
  int *piVar1;
  
  if (*(char *)((int)param_1 + 0x3e) == '\0') {
    FUN_0040f530(&DAT_00452480,0x18,0,2,0,0x1ae,0x244,0,0,0,1);
    Sleep(0x28);
    piVar1 = (int *)FUN_004087f0();
    FUN_0040b180(param_1,piVar1);
    if (*(void **)((int)param_1 + 0x90) != (void *)0x0) {
      FUN_00408890(*(void **)((int)param_1 + 0x90),*(int *)((int)param_1 + 0x94),
                   *(int *)((int)param_1 + 0x98),*(int *)((int)param_1 + 0x9c),
                   *(int *)((int)param_1 + 0xa0),0,(int *)0x0,'\0','\0');
    }
    FUN_0043a390(*(void **)(DAT_00451d10 + 0x120),'\0');
    Sleep(0x32);
    *(undefined1 *)((int)param_1 + 0x3f) = 1;
    FUN_00408ee0();
    FUN_00408f40(*(int *)((int)param_1 + 0xb8),*(int *)((int)param_1 + 0xbc),
                 *(int *)((int)param_1 + 0xc0),*(int *)((int)param_1 + 0xc4),400,5,2);
    FUN_00408f40(*(int *)((int)param_1 + 200),*(int *)((int)param_1 + 0xcc),
                 *(int *)((int)param_1 + 0xd0),*(int *)((int)param_1 + 0xd4),400,5,2);
    InvalidateRect(*(HWND *)((int)param_1 + 8),(RECT *)0x0,0);
  }
  return;
}


