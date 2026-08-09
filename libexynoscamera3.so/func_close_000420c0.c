/* Function: close   @   000420c0 */
/* Signature: int close(int __fd) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_close_000d6d90)(__fd);
  return iVar1;
}


