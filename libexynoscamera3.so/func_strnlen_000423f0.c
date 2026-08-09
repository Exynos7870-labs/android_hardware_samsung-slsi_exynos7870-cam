/* Function: strnlen   @   000423f0 */
/* Signature: size_t strnlen(char * __string, size_t __maxlen) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strnlen(char *__string,size_t __maxlen)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR_strnlen_000d6ea0)(__string);
  return sVar1;
}


