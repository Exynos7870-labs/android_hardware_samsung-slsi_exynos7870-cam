/* Function: mmap   @   000420b4 */
/* Signature: void * mmap(void * __addr, size_t __len, int __prot, int __flags, int __fd, __off_t __offset) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_mmap_000d6d8c)(__addr);
  return pvVar1;
}


