/* Function: fclose   @   00044914 */
/* Signature: int fclose(FILE * __stream) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fclose_000f0198)(__stream);
  return iVar1;
}


