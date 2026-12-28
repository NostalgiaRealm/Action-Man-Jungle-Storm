
/* ==== FUN_00439c30 @ 00439c30 ==== 
 * signature: undefined __thiscall FUN_00439c30(void * this, uint * param_1)
 * body: 00439c30-00439dff
 */

void __thiscall FUN_00439c30(void *this,uint *param_1)

{
  bool bVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  void *this_00;
  ushort *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  int local_4e4 [4];
  byte local_4d4;
  undefined4 local_4d3;
  byte local_40c;
  undefined4 local_40b;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044a5db;
  local_c = ExceptionList;
  local_40c = DAT_00452260;
  puVar9 = &local_40b;
  for (iVar5 = 0xff; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  *(undefined2 *)puVar9 = 0;
  puVar7 = (ushort *)((int)this + 0x110);
  piVar8 = (int *)((int)this + 0xc0);
  *(undefined1 *)((int)puVar9 + 2) = 0;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 0xbc) = 0xf;
  iVar5 = 0x14;
  piVar3 = piVar8;
  puVar6 = puVar7;
  do {
    *piVar3 = 0;
    *puVar6 = 0;
    piVar3 = piVar3 + 1;
    puVar6 = puVar6 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  FUN_0043ef60(local_4e4);
  local_4d4 = DAT_00452260;
  puVar9 = &local_4d3;
  for (iVar5 = 0x31; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  *(undefined2 *)puVar9 = 0;
  local_4 = 0;
  *(undefined1 *)((int)puVar9 + 2) = 0;
  bVar1 = FUN_0043ef70(local_4e4,param_1,-1,0,0,0);
  if (bVar1) {
    iVar5 = 0;
    do {
      bVar1 = FUN_00439e00(local_4e4,(char *)&local_40c,' ');
      if (!bVar1) break;
      iVar4 = FUN_004417e3(this_00,&local_40c);
      *piVar8 = iVar4;
      bVar1 = FUN_00439e00(local_4e4,(char *)&local_40c,' ');
      if (!bVar1) break;
      iVar4 = __strcmpi((char *)&local_40c,&DAT_00450dc0);
      if (iVar4 == 0) {
        iVar5 = iVar5 + -1;
        *(int *)((int)this + 0xbc) = *piVar8;
        *piVar8 = 0;
        piVar8 = piVar8 + -1;
        puVar7 = puVar7 + -1;
      }
      else {
        wsprintfA((LPSTR)&local_4d4,s_sfx__s_00450db8,&local_40c);
        uVar2 = FUN_004086c0(*(void **)(DAT_00451d10 + 300),(char *)&local_4d4);
        *puVar7 = uVar2;
        FUN_00408120(*(void **)(DAT_00451d10 + 300),uVar2);
      }
      iVar5 = iVar5 + 1;
      piVar8 = piVar8 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar5 < 0x14);
  }
  FUN_0043f150(local_4e4);
  local_4 = 0xffffffff;
  FUN_0043f150(local_4e4);
  ExceptionList = local_c;
  return;
}


