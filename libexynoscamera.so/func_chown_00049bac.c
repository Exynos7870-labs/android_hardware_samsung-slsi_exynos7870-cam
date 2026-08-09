/* Function: chown   @   00049bac */
/* Signature: int chown(char * __file, __uid_t __owner, __gid_t __group) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chown(char *__file,__uid_t __owner,__gid_t __group)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_chown_000f1d20)(__file);
  return iVar1;
}


