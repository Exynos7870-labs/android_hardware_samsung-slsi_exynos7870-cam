/* Function: gmtime_r   @   0004275c */
/* Signature: tm * gmtime_r(time_t * __timer, tm * __tp) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * gmtime_r(time_t *__timer,tm *__tp)

{
  tm *ptVar1;
  
  ptVar1 = (tm *)(*(code *)PTR_gmtime_r_000d6fc4)(__timer);
  return ptVar1;
}


