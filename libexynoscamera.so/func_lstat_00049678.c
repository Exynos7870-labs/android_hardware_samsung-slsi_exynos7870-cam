/* Function: lstat   @   00049678 */
/* Signature: int lstat(char * __file, stat * __buf) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int lstat(char *__file,stat *__buf)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_lstat_000f1b64)(__file);
  return iVar1;
}


