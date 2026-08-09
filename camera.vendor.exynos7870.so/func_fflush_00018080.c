/* Function: fflush   @   00018080 */
/* Signature: int fflush(FILE * __stream) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fflush_0001a2ec)(__stream);
  return iVar1;
}


