/* Function: pthread_mutex_destroy   @   00017f40 */
/* Signature: int pthread_mutex_destroy(pthread_mutex_t * __mutex) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_mutex_destroy_0001a29c)(__mutex);
  return iVar1;
}


