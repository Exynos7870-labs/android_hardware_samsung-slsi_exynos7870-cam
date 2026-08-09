/* Function: open   @   00049b88 */
/* Signature: int open(char * __file, int __oflag, ...) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_open_000f1d14)(__file);
  return iVar1;
}


