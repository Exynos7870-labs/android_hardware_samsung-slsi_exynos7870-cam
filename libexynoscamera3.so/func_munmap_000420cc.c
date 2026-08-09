/* Function: munmap   @   000420cc */
/* Signature: int munmap(void * __addr, size_t __len) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_munmap_000d6d94)(__addr);
  return iVar1;
}


