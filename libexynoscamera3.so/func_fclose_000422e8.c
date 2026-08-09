/* Function: fclose   @   000422e8 */
/* Signature: int fclose(FILE * __stream) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fclose_000d6e48)(__stream);
  return iVar1;
}


