/* Function: scandir   @   0004966c */
/* Signature: int scandir(char * __dir, dirent * * * __namelist, __selector * __selector, __cmp * __cmp) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int scandir(char *__dir,dirent ***__namelist,__selector *__selector,__cmp *__cmp)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_scandir_000f1b60)(__dir);
  return iVar1;
}


