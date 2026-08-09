/* Function: pthread_condattr_destroy   @   00044410 */
/* Signature: int pthread_condattr_destroy(pthread_condattr_t * __attr) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_condattr_destroy(pthread_condattr_t *__attr)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_condattr_destroy_000effec)(__attr);
  return iVar1;
}


