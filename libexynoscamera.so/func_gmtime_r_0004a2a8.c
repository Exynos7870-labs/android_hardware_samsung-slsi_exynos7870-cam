/* Function: gmtime_r   @   0004a2a8 */
/* Signature: tm * gmtime_r(time_t * __timer, tm * __tp) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * gmtime_r(time_t *__timer,tm *__tp)

{
  tm *ptVar1;
  
  ptVar1 = (tm *)(*(code *)PTR_gmtime_r_000f1f74)(__timer);
  return ptVar1;
}


