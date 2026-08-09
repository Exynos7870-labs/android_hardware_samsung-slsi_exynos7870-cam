/* Function: strstr   @   0004a260 */
/* Signature: char * strstr(char * __haystack, char * __needle) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strstr_000f1f5c)(__haystack);
  return pcVar1;
}


