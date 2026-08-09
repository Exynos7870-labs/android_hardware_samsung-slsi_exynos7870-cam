/* Function: time   @   00049b64 */
/* Signature: time_t time(time_t * __timer) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
  time_t tVar1;
  
  tVar1 = (*(code *)PTR_time_000f1d08)(__timer);
  return tVar1;
}


