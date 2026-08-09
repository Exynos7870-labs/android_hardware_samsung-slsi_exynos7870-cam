/* Function: log   @   0004a2b4 */
/* Signature: double log(double __x) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double log(double __x)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  
  uVar1 = (*(code *)PTR_log_000f1f78)(SUB84(__x,0));
  return (double)CONCAT44(extraout_s1,uVar1);
}


