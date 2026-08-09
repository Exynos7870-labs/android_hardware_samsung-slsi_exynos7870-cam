/* Function: fopen   @   000448e4 */
/* Signature: FILE * fopen(char * __filename, char * __modes) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = (FILE *)(*(code *)PTR_fopen_000f0188)(__filename);
  return pFVar1;
}


