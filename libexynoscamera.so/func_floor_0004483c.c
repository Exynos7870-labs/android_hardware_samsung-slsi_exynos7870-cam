/* Function: floor   @   0004483c */
/* Signature: double floor(double __x) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double floor(double __x)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  
  uVar1 = (*(code *)PTR_floor_000f0150)(SUB84(__x,0));
  return (double)CONCAT44(extraout_s1,uVar1);
}


