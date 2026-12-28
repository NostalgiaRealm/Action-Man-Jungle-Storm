
/* ==== FUN_00417160 @ 00417160 ==== 
 * signature: undefined __thiscall FUN_00417160(void * this, short param_1, short param_2)
 * body: 00417160-00417277
 */

void __thiscall FUN_00417160(void *this,short param_1,short param_2)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  void *this_00;
  int *piVar5;
  undefined4 *puVar6;
  int *local_14;
  int local_10;
  int local_c;
  
  local_14 = (int *)((int)this + 0x148);
  local_c = 0x3c;
  do {
    iVar4 = *local_14;
    if (((iVar4 != 0) && (*(short *)(iVar4 + 0xe) == param_1)) &&
       (param_2 == *(short *)(iVar4 + 0x10))) {
      puVar6 = (undefined4 *)((int)this + 0x9c);
      local_10 = 0x20;
      do {
        sVar2 = *(short *)(*local_14 + 0x12);
        uVar3 = *(ushort *)(*local_14 + 0x14);
        this_00 = (void *)FUN_00422740((void *)*puVar6,sVar2,0);
        if (this_00 != (void *)0x0) {
          piVar5 = (int *)FUN_00408120(DAT_00452258,uVar3);
          do {
            if (*(ushort *)(*(int *)((int)this_00 + 0x18) + 4) != uVar3) {
              FUN_0042d1c0(this_00,piVar5,'\0','\x01');
            }
            this_00 = (void *)FUN_00422740((void *)*puVar6,sVar2,(int)this_00);
          } while (this_00 != (void *)0x0);
        }
        puVar6 = puVar6 + 1;
        local_10 = local_10 + -1;
      } while (local_10 != 0);
      cVar1 = *(char *)(*local_14 + 0xd);
      if (cVar1 != '\0') {
        *(char *)(*local_14 + 0xd) = cVar1 + -1;
        puVar6 = (undefined4 *)*local_14;
        if (*(char *)((int)puVar6 + 0xd) == '\0') {
          if (puVar6 != (undefined4 *)0x0) {
            (**(code **)*puVar6)(1);
          }
          *local_14 = 0;
        }
      }
    }
    local_14 = local_14 + 1;
    local_c = local_c + -1;
  } while (local_c != 0);
  return;
}


