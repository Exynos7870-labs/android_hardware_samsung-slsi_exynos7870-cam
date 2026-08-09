/* Function: fflush   @   000448fc */
/* Signature: int fflush(FILE * __stream) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fflush_000f0190)(__stream);
  return iVar1;
}


