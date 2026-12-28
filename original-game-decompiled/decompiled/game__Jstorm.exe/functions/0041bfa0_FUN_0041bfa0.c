
/* ==== FUN_0041bfa0 @ 0041bfa0 ==== 
 * signature: undefined __fastcall FUN_0041bfa0(void * param_1)
 * body: 0041bfa0-0041c023
 */

void __fastcall FUN_0041bfa0(void *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (*(char *)((int)param_1 + 0x16c) == '\0') {
    if (*(char *)((int)param_1 + 0x3c) == '\0') {
      piVar2 = FUN_0040ea80(&DAT_00452268,0x280,0x1e0);
      FUN_0041c030(param_1,piVar2);
      FUN_00408c60(piVar2);
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    piVar2 = (int *)FUN_004087f0();
    FUN_0041c030(param_1,piVar2);
    *(undefined1 *)((int)param_1 + 0x3c) = 1;
  }
  else {
    uVar1 = FUN_00408e10();
    if ((char)uVar1 == '\0') {
      *(undefined1 *)((int)param_1 + 0x16c) = 0;
      FUN_00419970(*(void **)(DAT_00451d10 + 0x1cc),(byte *)((int)param_1 + 0x6c),'\x01','\x01');
      return;
    }
  }
  return;
}


