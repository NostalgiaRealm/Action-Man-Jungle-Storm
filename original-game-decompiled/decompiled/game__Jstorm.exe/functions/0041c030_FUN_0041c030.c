
/* ==== FUN_0041c030 @ 0041c030 ==== 
 * signature: undefined __thiscall FUN_0041c030(void * this, int * param_1)
 * body: 0041c030-0041c4e1
 */

void __thiscall FUN_0041c030(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  switch(*(undefined4 *)((int)this + 0x40)) {
  case 0:
    FUN_0041c510(this,param_1);
    goto switchD_0041c044_default;
  case 1:
    FUN_00408890(*(void **)((int)this + 0x278),*(int *)((int)this + 0x28),*(int *)((int)this + 0x2c)
                 ,*(int *)((int)this + 0x30),*(int *)((int)this + 0x34),0,param_1,'\0','\0');
    FUN_00408890(*(void **)((int)this + 0x200),*(int *)((int)this + 0x204),
                 *(int *)((int)this + 0x208),*(int *)((int)this + 0x20c),*(int *)((int)this + 0x210)
                 ,0,param_1,'\0','\0');
    FUN_0041d290(this,param_1);
    break;
  case 2:
    FUN_00408890(*(void **)((int)this + 0x278),*(int *)((int)this + 0x28),*(int *)((int)this + 0x2c)
                 ,*(int *)((int)this + 0x30),*(int *)((int)this + 0x34),0,param_1,'\0','\0');
    FUN_00408890(*(void **)((int)this + 0x200),*(int *)((int)this + 0x204),
                 *(int *)((int)this + 0x208),*(int *)((int)this + 0x20c),*(int *)((int)this + 0x210)
                 ,1,param_1,'\0','\0');
    FUN_0041d290(this,param_1);
    goto LAB_0041c432;
  case 3:
    FUN_00408890(*(void **)((int)this + 0x278),*(int *)((int)this + 0x28),*(int *)((int)this + 0x2c)
                 ,*(int *)((int)this + 0x30),*(int *)((int)this + 0x34),0,param_1,'\0','\0');
    FUN_00408890(*(void **)((int)this + 0x200),*(int *)((int)this + 0x204),
                 *(int *)((int)this + 0x208),*(int *)((int)this + 0x20c),*(int *)((int)this + 0x210)
                 ,2,param_1,'\0','\0');
    FUN_0041dc00(this,param_1);
    break;
  case 4:
    FUN_00408890(*(void **)((int)this + 0x278),*(int *)((int)this + 0x28),*(int *)((int)this + 0x2c)
                 ,*(int *)((int)this + 0x30),*(int *)((int)this + 0x34),0,param_1,'\0','\0');
    FUN_00408890(*(void **)((int)this + 0x200),*(int *)((int)this + 0x204),
                 *(int *)((int)this + 0x208),*(int *)((int)this + 0x20c),*(int *)((int)this + 0x210)
                 ,3,param_1,'\0','\0');
    FUN_0041dc00(this,param_1);
    goto LAB_0041c432;
  case 5:
    FUN_00408890(*(void **)((int)this + 0x278),*(int *)((int)this + 0x28),*(int *)((int)this + 0x2c)
                 ,*(int *)((int)this + 0x30),*(int *)((int)this + 0x34),0,param_1,'\0','\0');
    FUN_00408890(*(void **)((int)this + 0x200),*(int *)((int)this + 0x204),
                 *(int *)((int)this + 0x208),*(int *)((int)this + 0x20c),*(int *)((int)this + 0x210)
                 ,4,param_1,'\0','\0');
    FUN_0041e550(this,param_1);
    break;
  case 6:
    FUN_00408890(*(void **)((int)this + 0x278),*(int *)((int)this + 0x28),*(int *)((int)this + 0x2c)
                 ,*(int *)((int)this + 0x30),*(int *)((int)this + 0x34),0,param_1,'\0','\0');
    FUN_00408890(*(void **)((int)this + 0x200),*(int *)((int)this + 0x204),
                 *(int *)((int)this + 0x208),*(int *)((int)this + 0x20c),*(int *)((int)this + 0x210)
                 ,5,param_1,'\0','\0');
    FUN_0041e550(this,param_1);
    goto LAB_0041c432;
  case 7:
    FUN_00408890(*(void **)((int)this + 0x278),*(int *)((int)this + 0x28),*(int *)((int)this + 0x2c)
                 ,*(int *)((int)this + 0x30),*(int *)((int)this + 0x34),0,param_1,'\0','\0');
    FUN_0041eea0(this,param_1);
    FUN_00408890(*(void **)((int)this + 0x200),*(int *)((int)this + 0x204),
                 *(int *)((int)this + 0x208),*(int *)((int)this + 0x20c),*(int *)((int)this + 0x210)
                 ,6,param_1,'\0','\0');
    break;
  case 8:
    FUN_00408890(*(void **)((int)this + 0x278),*(int *)((int)this + 0x28),*(int *)((int)this + 0x2c)
                 ,*(int *)((int)this + 0x30),*(int *)((int)this + 0x34),0,param_1,'\0','\0');
    FUN_00408890(*(void **)((int)this + 0x200),*(int *)((int)this + 0x204),
                 *(int *)((int)this + 0x208),*(int *)((int)this + 0x20c),*(int *)((int)this + 0x210)
                 ,7,param_1,'\0','\0');
    FUN_0041eea0(this,param_1);
LAB_0041c432:
    FUN_00439870(*(int *)(DAT_00451d10 + 0x120));
    piVar2 = (int *)FUN_004087f0();
    (**(code **)(*piVar2 + 0x14))
              (piVar2,(int)this + 0x48,*(undefined4 *)((int)this + 0x44),0,0x1000000,0);
  default:
    goto switchD_0041c044_default;
  }
  FUN_00439870(*(int *)(DAT_00451d10 + 0x120));
  piVar2 = (int *)FUN_004087f0();
  (**(code **)(*piVar2 + 0x14))
            (piVar2,(int)this + 0x48,*(undefined4 *)((int)this + 0x44),0,0x1000000,0);
switchD_0041c044_default:
  if (DAT_00450b10 != '\0') {
    FUN_00408890(*(void **)((int)this + 0x174),*(int *)((int)this + 0x17c),
                 *(int *)((int)this + 0x180),*(int *)((int)this + 0x184),*(int *)((int)this + 0x188)
                 ,0,param_1,'\0','\0');
  }
  if ((*(int *)((int)this + 0x44) != 0) && (*(int *)((int)this + 0x40) == 0)) {
    FUN_00439870(*(int *)(DAT_00451d10 + 0x120));
    uVar6 = 0;
    uVar5 = 0x1000000;
    uVar4 = 0;
    iVar1 = **(int **)((int)this + 0x44);
    uVar3 = FUN_004087f0();
    (**(code **)(iVar1 + 0x14))(*(undefined4 *)((int)this + 0x44),0,uVar3,uVar4,uVar5,uVar6);
  }
  return;
}


