/* Function: fread   @   0004744c */
/* Signature: size_t fread(void * __ptr, size_t __size, size_t __n, FILE * __stream) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fread(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR_fread_000f1000)(__ptr);
  return sVar1;
}


