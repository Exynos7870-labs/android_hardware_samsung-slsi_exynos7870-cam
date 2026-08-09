/* Function: fprintf   @   000427d4 */
/* Signature: int fprintf(FILE * __stream, char * __format, ...) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fprintf_000d6fec)(__stream);
  return iVar1;
}


