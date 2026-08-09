/* Function: malloc   @   00017ff0 */
/* Signature: void * malloc(size_t __size) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_malloc_0001a2c8)(__size);
  return pvVar1;
}


