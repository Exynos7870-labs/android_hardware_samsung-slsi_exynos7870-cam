/* Function: pthread_mutex_unlock   @   00018030 */
/* Signature: int pthread_mutex_unlock(pthread_mutex_t * __mutex) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_mutex_unlock_0001a2d8)(__mutex);
  return iVar1;
}


