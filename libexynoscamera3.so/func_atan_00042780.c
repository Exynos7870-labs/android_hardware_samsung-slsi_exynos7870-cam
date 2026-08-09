/* Function: atan   @   00042780 */
/* Signature: double atan(double __x) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double atan(double __x)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  
  uVar1 = (*(code *)PTR_atan_000d6fd0)(SUB84(__x,0));
  return (double)CONCAT44(extraout_s1,uVar1);
}


