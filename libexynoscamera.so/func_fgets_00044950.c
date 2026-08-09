/* Function: fgets   @   00044950 */
/* Signature: char * fgets(char * __s, int __n, FILE * __stream) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_fgets_000f01ac)(__s);
  return pcVar1;
}


