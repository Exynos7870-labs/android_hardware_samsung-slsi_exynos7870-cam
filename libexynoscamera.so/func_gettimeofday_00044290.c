/* Function: gettimeofday   @   00044290 */
/* Signature: int gettimeofday(timeval * __tv, __timezone_ptr_t __tz) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_gettimeofday_000eff6c)(__tv);
  return iVar1;
}


