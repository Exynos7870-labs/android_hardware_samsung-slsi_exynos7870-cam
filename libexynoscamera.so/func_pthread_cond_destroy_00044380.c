/* Function: pthread_cond_destroy   @   00044380 */
/* Signature: int pthread_cond_destroy(pthread_cond_t * __cond) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_destroy(pthread_cond_t *__cond)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_cond_destroy_000effbc)(__cond);
  return iVar1;
}


