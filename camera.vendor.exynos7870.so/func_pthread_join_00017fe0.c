/* Function: pthread_join   @   00017fe0 */
/* Signature: int pthread_join(pthread_t __th, void * * __thread_return) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_join(pthread_t __th,void **__thread_return)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_join_0001a2c4)(__th);
  return iVar1;
}


