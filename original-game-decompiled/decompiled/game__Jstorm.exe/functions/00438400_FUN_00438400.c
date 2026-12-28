
/* ==== FUN_00438400 @ 00438400 ==== 
 * signature: undefined __thiscall FUN_00438400(void * this, undefined4 param_1, undefined4 * param_2)
 * body: 00438400-004384da
 */

void __thiscall FUN_00438400(void *this,undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  int *piStack_90;
  undefined *puStack_8c;
  int *piStack_88;
  undefined4 *puStack_84;
  undefined *puStack_80;
  undefined4 *puStack_7c;
  LPCSTR pCStack_8;
  
  puVar1 = (undefined4 *)((int)this + 0x550);
  puStack_80 = &DAT_0044be98;
  puStack_84 = param_2;
  piStack_88 = (int *)0x43841d;
  puStack_7c = puVar1;
  (**(code **)*param_2)();
  puStack_8c = (undefined *)DAT_00452268;
  piStack_90 = (int *)((int)this + 0x54c);
  uVar3 = FUN_00438620(pCStack_8);
  if ((char)uVar3 == '\0') {
    piStack_88 = (int *)*puVar1;
    puStack_8c = (undefined *)0x43844a;
    (**(code **)(*piStack_88 + 8))();
    return;
  }
  piStack_90 = *(int **)((int)this + 0x54c);
  puStack_8c = &DAT_0044c108;
  piStack_88 = (undefined4 *)((int)this + 0x554);
  (**(code **)(*piStack_90 + 0x10))();
  puVar4 = *(undefined4 **)((int)this + 0x554);
  puVar2 = (undefined4 *)((int)this + 0x558);
  puVar5 = &DAT_0044d318;
  (**(code **)*puVar4)(puVar4,&DAT_0044d318,puVar2);
  piStack_90 = (int *)0x6c;
  (**(code **)(*(int *)*puVar2 + 0x24))((int *)*puVar2,&piStack_90,0,0,0);
  *(undefined **)((int)this + 0x20) = puVar5;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 **)((int)this + 0x24) = puVar4;
  (**(code **)(*(int *)*puVar2 + 0x34))
            ((int *)*puVar2,*puVar1,(undefined4 *)((int)this + 0x18),0,(int)this + 0x55c);
  *(undefined4 *)((int)this + 0x534) = 0;
  return;
}


