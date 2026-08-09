/* Function: strtok_r   @   00042270 */
/* Signature: char * strtok_r(char * __s, char * __delim, char * * __save_ptr) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strtok_r(char *__s,char *__delim,char **__save_ptr)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strtok_r_000d6e20)(__s);
  return pcVar1;
}


