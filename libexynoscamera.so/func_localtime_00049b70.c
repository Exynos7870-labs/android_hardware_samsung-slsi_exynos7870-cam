/* Function: localtime   @   00049b70 */
/* Signature: tm * localtime(time_t * __timer) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime(time_t *__timer)

{
  tm *ptVar1;
  
  ptVar1 = (tm *)(*(code *)PTR_localtime_000f1d0c)(__timer);
  return ptVar1;
}


