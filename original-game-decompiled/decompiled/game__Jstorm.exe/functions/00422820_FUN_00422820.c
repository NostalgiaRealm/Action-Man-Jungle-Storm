
/* ==== FUN_00422820 @ 00422820 ==== 
 * signature: undefined __thiscall FUN_00422820(void * this, char param_1)
 * body: 00422820-00422928
 */

void __thiscall FUN_00422820(void *this,char param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  ushort uVar4;
  ushort uVar5;
  ushort *puVar6;
  int iVar7;
  int local_14;
  undefined **local_10;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  local_8 = 0;
  local_4 = local_4 & 0xff000000;
  if (param_1 == '\0') {
    local_14 = *(int *)((int)this + 0x14);
  }
  else {
    local_14 = *(int *)((int)this + 0x18);
  }
  do {
    bVar3 = false;
    iVar7 = 0;
    if (*(int *)((int)this + 0xc) == 1 || *(int *)((int)this + 0xc) + -1 < 0) break;
    puVar6 = (ushort *)(local_14 + 0x18);
    do {
      if (param_1 == '\0') {
        uVar5 = puVar6[-8];
        uVar4 = *puVar6;
      }
      else {
        uVar5 = puVar6[-7];
        uVar4 = puVar6[1];
      }
      if (uVar4 < uVar5) {
        uVar1 = *(undefined4 *)(puVar6 + -0xc);
        uVar2 = *(undefined4 *)(puVar6 + -10);
        local_8 = *(undefined4 *)(puVar6 + -8);
        local_4 = *(uint *)(puVar6 + -6);
        *(undefined4 *)(puVar6 + -0xc) = *(undefined4 *)(puVar6 + -4);
        *(undefined4 *)(puVar6 + -10) = *(undefined4 *)(puVar6 + -2);
        *(undefined4 *)(puVar6 + -8) = *(undefined4 *)puVar6;
        bVar3 = true;
        *(undefined4 *)(puVar6 + -6) = *(undefined4 *)(puVar6 + 2);
        *(undefined4 *)(puVar6 + -4) = uVar1;
        *(undefined4 *)(puVar6 + -2) = uVar2;
        *(undefined4 *)puVar6 = local_8;
        *(uint *)(puVar6 + 2) = local_4;
      }
      iVar7 = iVar7 + 1;
      puVar6 = puVar6 + 8;
    } while (iVar7 < *(int *)((int)this + 0xc) + -1);
  } while (bVar3);
  local_c = 0;
  local_10 = &PTR_FUN_0044bb20;
  FUN_00421740((int)&local_10);
  return;
}


