
/* ==== FUN_0040eff0 @ 0040eff0 ==== 
 * signature: undefined __fastcall FUN_0040eff0(int param_1)
 * body: 0040eff0-0040f0ce
 */

void __fastcall FUN_0040eff0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 *puStack_1c;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  undefined4 local_8;
  undefined2 local_4;
  
  puStack_1c = (undefined1 *)&local_14;
  if ((DAT_004500a4 != '\0') && (piVar1 = *(int **)(param_1 + 8), piVar1 != (int *)0x0)) {
    local_14 = 0x20001;
    local_10 = 0xac44;
    local_4 = 0;
    local_8 = 0x100004;
    local_c = 0x2b110;
    iVar2 = (**(code **)(*piVar1 + 0x38))(piVar1);
    if (iVar2 != 0) {
      puStack_1c = (undefined1 *)0x20001;
      local_c = local_c & 0xffff0000;
      local_10 = 0x100004;
      local_14 = 0x15888;
      (**(code **)(**(int **)(param_1 + 8) + 0x38))(*(int **)(param_1 + 8),&puStack_1c);
    }
    (**(code **)(**(int **)(param_1 + 8) + 0x30))(*(int **)(param_1 + 8),0,0,1);
  }
  return;
}


