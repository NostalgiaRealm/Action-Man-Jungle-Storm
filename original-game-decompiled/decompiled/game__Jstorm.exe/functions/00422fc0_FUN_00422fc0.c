
/* ==== FUN_00422fc0 @ 00422fc0 ==== 
 * signature: undefined4 * __fastcall FUN_00422fc0(undefined4 * param_1)
 * body: 00422fc0-00423067
 */

undefined4 * __fastcall FUN_00422fc0(undefined4 *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_64 [20];
  undefined4 local_14;
  
  *(undefined1 *)((int)param_1 + 0x1e) = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)((int)param_1 + 0x1d) = 0;
  *(undefined1 *)((int)param_1 + 0x1f) = 0;
  *(undefined1 *)((int)param_1 + 0x102d) = 0;
  *(undefined2 *)((int)param_1 + 0x22) = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined1 *)((int)param_1 + 0x21) = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = 0;
  param_1[1] = 0;
  uVar1 = FUN_00423070((int)param_1);
  if ((char)uVar1 == '\0') {
    DAT_00450b10 = 0;
  }
  else {
    piVar2 = FUN_0040ea80(&DAT_00452268,800,800);
    *param_1 = piVar2;
    param_1[1] = piVar2;
    if ((piVar2 != (int *)0x0) && (*(char *)(param_1 + 7) == '\0')) {
      puVar4 = local_64;
      for (iVar3 = 0x19; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      local_64[0] = 100;
      local_14 = 0xffffffff;
      (**(code **)(*piVar2 + 0x14))(piVar2,0,0,0,0x1000400,local_64);
      return param_1;
    }
  }
  return param_1;
}


