/* Function: usleep   @   00042018 */
/* Signature: int usleep(__useconds_t __useconds) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_usleep_000d6d58)(__useconds);
  return iVar1;
}


