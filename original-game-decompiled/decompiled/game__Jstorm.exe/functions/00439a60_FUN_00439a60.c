
/* ==== FUN_00439a60 @ 00439a60 ==== 
 * signature: undefined1 __thiscall FUN_00439a60(void * this, undefined4 param_1)
 * body: 00439a60-00439c2e
 */

undefined1 __thiscall FUN_00439a60(void *this,undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  CHAR local_a08;
  undefined4 local_a07;
  undefined1 local_504;
  undefined4 local_503;
  
  local_a08 = DAT_00452260;
  local_504 = DAT_00452260;
  puVar3 = &local_a07;
  for (iVar2 = 0x140; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined2 *)puVar3 = 0;
  *(undefined1 *)((int)puVar3 + 2) = 0;
  puVar3 = &local_503;
  for (iVar2 = 0x140; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined2 *)puVar3 = 0;
  *(undefined1 *)((int)puVar3 + 2) = 0;
  if (*(char *)((int)this + 0xb8) == '\0') {
    *(undefined4 *)((int)this + 0xbc) = 0xf;
    *(undefined1 *)((int)this + 0xba) = 0;
    FUN_00410070(DAT_00451d10[0x6f]);
    FUN_0040f3f0(&DAT_00452480);
    wsprintfA(&local_504,s__s_Video__s_FLS_00450da8,DAT_00451d10[0x4a] + 0xe,param_1);
    if (DAT_0045009c == '\0') {
      iVar2 = DAT_00451d10[0x4a] + 0xe;
      pcVar4 = s__s_Video__s_avi_00450d98;
    }
    else {
      iVar2 = (**(code **)(*DAT_00451d10 + 8))();
      if (iVar2 == 0) {
        (**(code **)(*DAT_00451d10 + 0x54))(9);
        return 0;
      }
      pcVar4 = s__sGameData_Video__s_avi_00450d80;
    }
    wsprintfA(&local_a08,pcVar4,iVar2,param_1);
    uVar1 = FUN_004399c0(&local_a08);
    if ((char)uVar1 != '\0') {
      FUN_00439c30(this,(uint *)&local_504);
      *(undefined1 *)((int)this + 0xb8) = 1;
      *(undefined1 *)((int)this + 0xb9) = 0;
      FUN_00438400(*(void **)((int)this + 0xa0),&local_a08,*(undefined4 **)((int)this + 0xa4));
      iVar2 = *(int *)((int)this + 0xa0);
      *(undefined4 *)((int)this + 0xa8) = *(undefined4 *)(iVar2 + 0x18);
      *(undefined4 *)((int)this + 0xac) = *(undefined4 *)(iVar2 + 0x1c);
      *(undefined4 *)((int)this + 0xb0) = *(undefined4 *)(iVar2 + 0x20);
      uVar1 = *(undefined4 *)(iVar2 + 0x24);
      *(undefined1 *)((int)this + 0x19) = 1;
      *(undefined4 *)((int)this + 0xb4) = uVar1;
      (**(code **)(*DAT_00451d10 + 100))(*(undefined4 *)((int)this + 0xbc),0);
      FUN_00439ec0(this);
      FUN_0040eff0(0x452480);
      return *(undefined1 *)((int)this + 0xb8);
    }
  }
  return 0;
}


