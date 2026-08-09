/* Function: tan   @   000480d0 */
/* Signature: double tan(double __x) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double tan(double __x)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  
  uVar1 = (*(code *)PTR_tan_000f142c)(SUB84(__x,0));
  return (double)CONCAT44(extraout_s1,uVar1);
}


