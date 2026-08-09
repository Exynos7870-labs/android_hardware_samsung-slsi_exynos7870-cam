/* Function: strncmp   @   00042330 */
/* Signature: int strncmp(char * __s1, char * __s2, size_t __n) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_strncmp_000d6e60)(__s1);
  return iVar1;
}


