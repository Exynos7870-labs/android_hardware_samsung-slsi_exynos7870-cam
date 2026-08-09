/* Function: fopen   @   00018060 */
/* Signature: FILE * fopen(char * __filename, char * __modes) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = (FILE *)(*(code *)PTR_fopen_0001a2e4)(__filename);
  return pFVar1;
}


