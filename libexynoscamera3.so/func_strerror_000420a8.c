/* Function: strerror   @   000420a8 */
/* Signature: char * strerror(int __errnum) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strerror_000d6d88)(__errnum);
  return pcVar1;
}


