/* Function: strncpy   @   000420f0 */
/* Signature: char * strncpy(char * __dest, char * __src, size_t __n) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strncpy_000d6da0)(__dest);
  return pcVar1;
}


