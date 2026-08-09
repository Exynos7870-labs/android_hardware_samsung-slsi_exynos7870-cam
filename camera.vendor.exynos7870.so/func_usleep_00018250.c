/* Function: usleep   @   00018250 */
/* Signature: int usleep(__useconds_t __useconds) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_usleep_0001a360)(__useconds);
  return iVar1;
}


