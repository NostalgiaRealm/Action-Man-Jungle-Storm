
/* ==== FUN_0040977e @ 0040977e ==== 
 * signature: undefined __fastcall FUN_0040977e(int param_1, int * param_2)
 * body: 0040977e-0040977f
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void __fastcall FUN_0040977e(int param_1,int *param_2)

{
  int in_EAX;
  char *pcVar1;
  char unaff_BH;
  int unaff_EBP;
  
  *(char *)(param_1 + -0x5cffbf6b) = *(char *)(param_1 + -0x5cffbf6b) + unaff_BH;
  pcVar1 = (char *)(unaff_EBP + 1);
  *pcVar1 = *pcVar1 + (char)pcVar1;
  *param_2 = *param_2 + CONCAT31((int3)((uint)pcVar1 >> 8),(char)pcVar1 + -0x28);
  *(undefined4 *)(in_EAX + -4) = *(undefined4 *)(in_EAX + 0x10);
  *(undefined4 *)(in_EAX + -8) = *(undefined4 *)(in_EAX + 0xc);
  *(undefined4 *)(in_EAX + -0xc) = *(undefined4 *)(in_EAX + 8);
  *(undefined4 *)(in_EAX + -0x10) = *(undefined4 *)(in_EAX + 4);
  *(undefined4 *)(in_EAX + -0x14) = 0x4098aa;
  DefWindowProcA(*(HWND *)(in_EAX + -0x10),*(UINT *)(in_EAX + -0xc),*(WPARAM *)(in_EAX + -8),
                 *(LPARAM *)(in_EAX + -4));
  return;
}


