/* Function: localtime_r   @   0004a29c */
/* Signature: tm * localtime_r(time_t * __timer, tm * __tp) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime_r(time_t *__timer,tm *__tp)

{
  tm *ptVar1;
  
  ptVar1 = (tm *)(*(code *)PTR_localtime_r_000f1f70)(__timer);
  return ptVar1;
}


