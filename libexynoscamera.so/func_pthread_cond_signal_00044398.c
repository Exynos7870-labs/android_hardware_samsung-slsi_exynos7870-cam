/* Function: pthread_cond_signal   @   00044398 */
/* Signature: int pthread_cond_signal(pthread_cond_t * __cond) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_signal(pthread_cond_t *__cond)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_cond_signal_000effc4)(__cond);
  return iVar1;
}


