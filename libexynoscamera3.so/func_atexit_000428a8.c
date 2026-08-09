/* Function: atexit   @   000428a8 */
/* Signature: int __stdcall atexit(__func * __func) */

int atexit(__func *__func)

{
  int iVar1;
  
  iVar1 = __cxa_atexit(DAT_000428f8 + 0x428c8,__func,DAT_000428fc + 0x428d8);
  return iVar1;
}


