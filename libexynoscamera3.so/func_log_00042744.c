/* Function: log   @   00042744 */
/* Signature: double log(double __x) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double log(double __x)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  
  uVar1 = (*(code *)PTR_log_000d6fbc)(SUB84(__x,0));
  return (double)CONCAT44(extraout_s1,uVar1);
}


