/* Function: access   @   00049660 */
/* Signature: int access(char * __name, int __type) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_access_000f1b5c)(__name);
  return iVar1;
}


