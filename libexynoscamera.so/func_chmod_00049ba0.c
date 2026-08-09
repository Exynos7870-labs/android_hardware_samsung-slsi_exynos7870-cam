/* Function: chmod   @   00049ba0 */
/* Signature: int chmod(char * __file, __mode_t __mode) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chmod(char *__file,__mode_t __mode)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_chmod_000f1d1c)(__file);
  return iVar1;
}


