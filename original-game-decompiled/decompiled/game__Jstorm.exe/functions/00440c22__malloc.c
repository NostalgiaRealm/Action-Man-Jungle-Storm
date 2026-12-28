
/* ==== _malloc @ 00440c22 ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 00440c22-00440c33
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_00454630);
  return pvVar1;
}


