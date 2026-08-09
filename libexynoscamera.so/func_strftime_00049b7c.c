/* Function: strftime   @   00049b7c */
/* Signature: size_t strftime(char * __s, size_t __maxsize, char * __format, tm * __tp) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strftime(char *__s,size_t __maxsize,char *__format,tm *__tp)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR_strftime_000f1d10)(__s);
  return sVar1;
}


