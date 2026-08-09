/* Function: round   @   0004a2cc */
/* Signature: double round(double __x) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double round(double __x)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  
  uVar1 = (*(code *)PTR_round_000f1f80)(SUB84(__x,0));
  return (double)CONCAT44(extraout_s1,uVar1);
}


