/* Function: fprintf   @   0004a350 */
/* Signature: int fprintf(FILE * __stream, char * __format, ...) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fprintf_000f1fac)(__stream);
  return iVar1;
}


