/* Function: raise   @   00042804 */
/* Signature: int raise(int __sig) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_raise_000d6ffc)(__sig);
  return iVar1;
}


