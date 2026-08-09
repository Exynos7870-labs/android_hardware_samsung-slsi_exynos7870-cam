/* Function: strnlen   @   00044b3c */
/* Signature: size_t strnlen(char * __string, size_t __maxlen) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strnlen(char *__string,size_t __maxlen)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR_strnlen_000f0250)(__string);
  return sVar1;
}


