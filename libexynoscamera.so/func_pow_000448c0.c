/* Function: pow   @   000448c0 */
/* Signature: double pow(double __x, double __y) */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x000448c8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double pow(double __x,double __y)

{
  (*(code *)PTR_pow_000f017c)(SUB84(__x,0),(int)((ulonglong)__x >> 0x20),SUB84(__y,0));
  return __x;
}


