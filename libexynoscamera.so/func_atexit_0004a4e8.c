/* Function: atexit   @   0004a4e8 */
/* Signature: int __stdcall atexit(__func * __func) */

int atexit(__func *__func)

{
  int iVar1;
  
  iVar1 = __cxa_atexit(DAT_0004a538 + 0x4a508,__func,DAT_0004a53c + 0x4a518);
  return iVar1;
}


