
/* ==== FUN_004456bf @ 004456bf ==== 
 * signature: undefined __cdecl FUN_004456bf(DWORD param_1)
 * body: 004456bf-00445811
 */

void __cdecl FUN_004456bf(DWORD param_1)

{
  undefined4 *puVar1;
  DWORD *pDVar2;
  DWORD DVar3;
  size_t sVar4;
  HANDLE hFile;
  int iVar5;
  uint *_Dest;
  undefined1 auStackY_1e3 [7];
  LPCVOID lpBuffer;
  LPOVERLAPPED lpOverlapped;
  uint local_1a8 [65];
  uint local_a4 [40];
  
  iVar5 = 0;
  pDVar2 = &DAT_00451400;
  do {
    if (param_1 == *pDVar2) break;
    pDVar2 = pDVar2 + 2;
    iVar5 = iVar5 + 1;
  } while ((int)pDVar2 < 0x451490);
  if (param_1 == (&DAT_00451400)[iVar5 * 2]) {
    if ((DAT_004545f8 == 1) || ((DAT_004545f8 == 0 && (DAT_004510a4 == 1)))) {
      pDVar2 = &param_1;
      puVar1 = (undefined4 *)(iVar5 * 8 + 0x451404);
      lpOverlapped = (LPOVERLAPPED)0x0;
      sVar4 = _strlen((char *)*puVar1);
      lpBuffer = (LPCVOID)*puVar1;
      hFile = GetStdHandle(0xfffffff4);
      WriteFile(hFile,lpBuffer,sVar4,pDVar2,lpOverlapped);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_1a8,0x104);
      if (DVar3 == 0) {
        FUN_004444d0(local_1a8,(uint *)"<program name unknown>");
      }
      _Dest = local_1a8;
      sVar4 = _strlen((char *)local_1a8);
      if (0x3c < sVar4 + 1) {
        sVar4 = _strlen((char *)local_1a8);
        _Dest = (uint *)(auStackY_1e3 + sVar4);
        _strncpy((char *)_Dest,"...",3);
      }
      FUN_004444d0(local_a4,(uint *)"Runtime Error!\n\nProgram: ");
      FUN_004444e0(local_a4,_Dest);
      FUN_004444e0(local_a4,(uint *)&DAT_00450fb8);
      FUN_004444e0(local_a4,*(uint **)(iVar5 * 8 + 0x451404));
      auStackY_1e3._3_4_ = 0x4457e3;
      FUN_00448391(local_a4,"Microsoft Visual C++ Runtime Library",0x12010);
    }
  }
  return;
}


