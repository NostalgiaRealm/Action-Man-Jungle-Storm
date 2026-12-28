
/* ==== FUN_00423850 @ 00423850 ==== 
 * signature: undefined4 __thiscall FUN_00423850(void * this, undefined4 param_1, int param_2, int param_3, int param_4, int param_5, int param_6, char param_7)
 * body: 00423850-004239ff
 */

undefined4 __thiscall
FUN_00423850(void *this,undefined4 param_1,int param_2,int param_3,int param_4,int param_5,
            int param_6,char param_7)

{
  undefined4 in_EAX;
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  uint3 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_84 [5];
  int local_70;
  int local_6c;
  int local_68;
  undefined4 local_64 [20];
  undefined4 local_14;
  
  uVar1 = CONCAT31((int3)((uint)in_EAX >> 8),*(char *)((int)this + 0x1c));
  if (((*(char *)((int)this + 0x1c) != '\0') || (uVar1 = 0, *(int *)((int)this + 4) == 0)) ||
     (uVar1 = CONCAT31((int3)((uint)*(int *)((int)this + 4) >> 8),DAT_00450b10),
     DAT_00450b10 == '\0')) {
    return uVar1 & 0xffffff00;
  }
  local_84[4] = param_2;
  local_6c = ((param_4 - param_2) / 100) * param_6 + param_4;
  local_70 = param_3;
  local_68 = param_5 + ((param_5 - param_3) / 100) * param_6;
  if (param_7 != '\0') {
    *(undefined1 *)((int)this + 0x102d) = 1;
  }
  piVar2 = *(int **)((int)this + 4);
  if (piVar2 != (int *)0x0) {
    puVar6 = local_64;
    for (iVar5 = 0x19; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    local_64[0] = 100;
    local_14 = 0xffffffff;
    (**(code **)(*piVar2 + 0x14))(piVar2,0,0,0,0x1000400,local_64);
  }
  local_84[0] = 0;
  local_84[1] = 0;
  if (*(char *)((int)this + 0x102d) == '\0') {
    local_84[2] = 600;
    local_84[3] = 800;
  }
  else {
    local_84[2] = 800;
    local_84[3] = 600;
  }
  FUN_00423e70(local_84,local_84 + 4);
  if (*(char *)((int)this + 0x1c) == '\0') {
    piVar2 = *(int **)((int)this + 4);
  }
  else {
    piVar2 = (int *)0x0;
  }
  uVar3 = (**(code **)(*piVar2 + 0x14))(piVar2,local_84 + 4,param_1,&param_2,0x1000000,0);
  uVar4 = (uint3)((uint)uVar3 >> 8);
  if (((*(char *)((int)this + 0x1c) == '\0') && (*(int *)((int)this + 4) != 0)) &&
     ((*(char *)((int)this + 0x1e) == '\0' && (DAT_00450b10 != '\0')))) {
    *(undefined1 *)((int)this + 0x1c) = 1;
    *(undefined1 *)((int)this + 0x1e) = 1;
    *(undefined1 *)((int)this + 0x1d) = 0;
    return CONCAT31(uVar4,1);
  }
  return (uint)uVar4 << 8;
}


