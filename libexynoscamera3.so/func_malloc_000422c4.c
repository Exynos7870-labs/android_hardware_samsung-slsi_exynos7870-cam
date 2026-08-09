/* Function: malloc   @   000422c4 */
/* Signature: void * malloc(size_t __size) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_malloc_000d6e3c)(__size);
  return pvVar1;
}


