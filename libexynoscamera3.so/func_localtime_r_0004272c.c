/* Function: localtime_r   @   0004272c */
/* Signature: tm * localtime_r(time_t * __timer, tm * __tp) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime_r(time_t *__timer,tm *__tp)

{
  tm *ptVar1;
  
  ptVar1 = (tm *)(*(code *)PTR_localtime_r_000d6fb4)(__timer);
  return ptVar1;
}


