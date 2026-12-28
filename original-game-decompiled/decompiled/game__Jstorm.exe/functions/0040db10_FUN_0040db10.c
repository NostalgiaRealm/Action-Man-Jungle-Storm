
/* ==== FUN_0040db10 @ 0040db10 ==== 
 * signature: undefined4 __stdcall FUN_0040db10(int param_1)
 * body: 0040db10-0040db83
 */

undefined4 FUN_0040db10(int param_1)

{
  CHAR local_50 [80];
  
  wsprintfA(local_50,s_Width__d__height__d__pixel__d_0045044c,*(undefined4 *)(param_1 + 0xc),
            *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x54));
  OutputDebugStringA(local_50);
  if (((*(int *)(param_1 + 0xc) == 0x280) && (*(int *)(param_1 + 8) == 0x1e0)) &&
     ((DAT_004522e4 & 0xff) == *(uint *)(param_1 + 0x54))) {
    DAT_004522e4._0_2_ = CONCAT11(1,(undefined1)DAT_004522e4);
    return 1;
  }
  return 1;
}


