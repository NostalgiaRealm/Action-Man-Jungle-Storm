
/* ==== FUN_00432170 @ 00432170 ==== 
 * signature: undefined __stdcall FUN_00432170(int * param_1, undefined4 param_2, int param_3)
 * body: 00432170-004323c6
 */

void FUN_00432170(int *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  HDC unaff_EBP;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  LONG local_124 [6];
  int local_10c;
  char cStack_108;
  undefined4 uStack_107;
  int *piStack_4;
  
  if (param_3 == 0x19a) {
    local_124[1] = 0;
    local_124[2] = 0x19a;
    local_124[3] = 0x280;
    local_124[4] = 0x1e0;
    local_10c = 0;
    iVar5 = 0x20;
    piVar2 = (int *)(*(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x38) + 0x9c);
    do {
      iVar9 = *piVar2;
      piVar2 = piVar2 + 1;
      local_10c = local_10c + *(int *)(iVar9 + 0x10);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    FUN_00439870(*(int *)(DAT_00451d10 + 0x120));
    local_124[0] = 0;
    (**(code **)(*param_1 + 0x44))(param_1,local_124);
    if (unaff_EBP != (HDC)0x0) {
      cStack_108 = DAT_00452260;
      puVar6 = &uStack_107;
      for (iVar5 = 0x3f; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
      }
      *(undefined2 *)puVar6 = 0;
      *(undefined1 *)((int)puVar6 + 2) = 0;
      local_124[3] = SetTextColor(unaff_EBP,0);
      wsprintfA(&cStack_108,s_Frame_Rate___d_00450cf0,
                *(undefined4 *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x8c));
      uVar4 = 0xffffffff;
      pcVar7 = &cStack_108;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      DrawTextA(unaff_EBP,&cStack_108,~uVar4 - 1,(LPRECT)&stack0xfffffed8,0x120);
      iVar5 = *(int *)(*(int *)(*(int *)(DAT_00451d10 + 0x1c4) + 0x38) + 0x238);
      if (iVar5 == 0) {
        _strncpy(&cStack_108,s_UI__No_UI_Object_00450ccc,0x100);
      }
      else {
        iVar9 = *(int *)(iVar5 + 0x24);
        uVar8 = *(undefined4 *)(iVar5 + 0x20);
        local_124[5] = uVar8;
        local_10c = iVar9;
        uVar3 = FUN_00408660(DAT_00452258,*(ushort *)(iVar5 + 4));
        wsprintfA(&cStack_108,s_UI___s_R___d__d_00450ce0,uVar3,uVar8,iVar9);
      }
      OffsetRect((LPRECT)&stack0xfffffed8,0,0xf);
      uVar4 = 0xffffffff;
      pcVar7 = &cStack_108;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      DrawTextA(unaff_EBP,&cStack_108,~uVar4 - 1,(LPRECT)&stack0xfffffed8,0x120);
      wsprintfA(&cStack_108,s_Current_Number_of_Sprites___d_00450cac,local_124[4]);
      OffsetRect((LPRECT)&stack0xfffffed8,0,0xf);
      uVar4 = 0xffffffff;
      pcVar7 = &cStack_108;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      DrawTextA(unaff_EBP,&cStack_108,~uVar4 - 1,(LPRECT)&stack0xfffffed8,0x120);
      wsprintfA(&cStack_108,s_Current_Number_of_Sounds___d_00450c8c,DAT_00452504);
      OffsetRect((LPRECT)&stack0xfffffed8,0,0xf);
      uVar4 = 0xffffffff;
      pcVar7 = &cStack_108;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      DrawTextA(unaff_EBP,&cStack_108,~uVar4 - 1,(LPRECT)&stack0xfffffed8,0x120);
      SetTextColor(unaff_EBP,local_124[3]);
      (**(code **)(*piStack_4 + 0x68))(piStack_4,unaff_EBP);
    }
  }
  return;
}


