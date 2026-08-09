/* Function: clock_gettime   @   00042144 */
/* Signature: int clock_gettime(clockid_t __clock_id, timespec * __tp) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_clock_gettime_000d6dbc)(__clock_id);
  return iVar1;
}


