/* Function: write   @   00049b94 */
/* Signature: ssize_t write(int __fd, void * __buf, size_t __n) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = (*(code *)PTR_write_000f1d18)(__fd);
  return sVar1;
}


