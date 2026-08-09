/* Function: strdup   @   00018130 */
/* Signature: char * strdup(char * __s) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strdup_0001a318)(__s);
  return pcVar1;
}


