
/* ==== FUN_0043b380 @ 0043b380 ==== 
 * signature: undefined __thiscall FUN_0043b380(void * this, int * param_1, int param_2)
 * body: 0043b380-0043b638
 */

void __thiscall FUN_0043b380(void *this,int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  HGDIOBJ h;
  HGDIOBJ h_00;
  int *piVar3;
  BOOL BVar4;
  int iVar5;
  int *piVar6;
  HDC unaff_EBP;
  int *piVar7;
  int unaff_retaddr;
  int local_40;
  int local_3c;
  HGDIOBJ local_38;
  HPEN local_34;
  int aiStack_30 [2];
  tagRECT tStack_28;
  RECT RStack_18;
  undefined4 local_8;
  int *local_4;
  
  if (*(int *)((int)this + 0x58c8) != 0) {
    local_3c = 0;
    piVar6 = (int *)((int)this + 0x654c);
    piVar7 = (int *)((int)this + 0x58d0);
    local_38 = (HGDIOBJ)0x190;
    local_34 = this;
    do {
      if ((piVar6[400] != 0) && (*piVar6 == param_2)) {
        uVar2 = FUN_004403f3();
        piVar7[-1] = piVar7[-1] + (int)uVar2 % 5 + -2;
        uVar2 = FUN_004403f3();
        uVar2 = uVar2 & 0x80000003;
        if ((int)uVar2 < 0) {
          uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
        }
        iVar5 = *piVar7 + (-1 - uVar2);
        *piVar7 = iVar5;
        if (iVar5 < 1) {
          piVar6[400] = 0;
          piVar7[-1] = 0;
          *piVar7 = 0;
          *piVar6 = 0;
          *(int *)((int)this + 0x58c8) = *(int *)((int)this + 0x58c8) + -1;
        }
        else {
          local_3c = local_3c + 1;
        }
      }
      piVar6 = piVar6 + 1;
      piVar7 = piVar7 + 2;
      local_38 = (HGDIOBJ)((int)local_38 + -1);
    } while (local_38 != (HGDIOBJ)0x0);
    if (local_3c != 0) {
      RStack_18.right = DAT_004522bc;
      RStack_18.bottom = DAT_004522c0;
      local_8 = DAT_004522c4;
      local_4 = DAT_004522c8;
      if (*(char *)((int)this + 0x9c) != '\0') {
        (**(code **)(**(int **)((int)this + 0x1c) + 0x80))(*(int **)((int)this + 0x1c),0);
        *(undefined1 *)((int)this + 0x9c) = 0;
      }
      local_40 = 0;
      (**(code **)(*param_1 + 0x44))(param_1,&local_40);
      if (unaff_EBP != (HDC)0x0) {
        local_34 = CreatePen(2,0,0x808080);
        h = SelectObject(unaff_EBP,local_34);
        h_00 = GetStockObject(5);
        local_38 = SelectObject(unaff_EBP,h_00);
        piVar6 = (int *)((int)this + 0x654c);
        piVar7 = (int *)((int)this + 0x58cc);
        local_40 = 400;
        do {
          if ((piVar6[400] != 0) && (*piVar6 == unaff_retaddr)) {
            piVar3 = (int *)FUN_00417e10(aiStack_30,*piVar7,piVar7[1]);
            iVar5 = *piVar3;
            iVar1 = piVar3[1];
            uVar2 = FUN_004403f3();
            tStack_28.bottom = (int)uVar2 % 7 + 2;
            tStack_28.right = iVar5 + tStack_28.bottom;
            tStack_28.bottom = iVar1 + tStack_28.bottom;
            tStack_28.left = iVar5;
            tStack_28.top = iVar1;
            BVar4 = IntersectRect(&tStack_28,&RStack_18,&tStack_28);
            if (BVar4 == 0) {
              piVar6[400] = 0;
              *piVar7 = 0;
              piVar7[1] = 0;
              *piVar6 = 0;
              *(int *)(local_3c + 0x58c8) = *(int *)(local_3c + 0x58c8) + -1;
            }
            else {
              Ellipse(unaff_EBP,tStack_28.left,tStack_28.top,tStack_28.right,tStack_28.bottom);
              SetPixel(unaff_EBP,(tStack_28.right - tStack_28.left) / 3 + tStack_28.left,
                       (tStack_28.bottom - tStack_28.top) / 3 + tStack_28.top,0xc0c0c0);
            }
          }
          piVar6 = piVar6 + 1;
          piVar7 = piVar7 + 2;
          local_40 = local_40 + -1;
        } while (local_40 != 0);
        SelectObject(unaff_EBP,h);
        SelectObject(unaff_EBP,local_38);
        DeleteObject(local_34);
        (**(code **)(*local_4 + 0x68))(local_4,unaff_EBP);
      }
    }
  }
  return;
}


