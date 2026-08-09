/* Function: strftime   @   00042738 */
/* Signature: size_t strftime(char * __s, size_t __maxsize, char * __format, tm * __tp) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strftime(char *__s,size_t __maxsize,char *__format,tm *__tp)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR_strftime_000d6fb8)(__s);
  return sVar1;
}


