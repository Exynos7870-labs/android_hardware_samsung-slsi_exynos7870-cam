/* Function: atof   @   00048250 */
/* Signature: double atof(char * __nptr) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double atof(char *__nptr)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  
  uVar1 = (*(code *)PTR_atof_000f14ac)(__nptr);
  return (double)CONCAT44(extraout_s1,uVar1);
}


