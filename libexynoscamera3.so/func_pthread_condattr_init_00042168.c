/* Function: pthread_condattr_init   @   00042168 */
/* Signature: int pthread_condattr_init(pthread_condattr_t * __attr) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_condattr_init(pthread_condattr_t *__attr)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_condattr_init_000d6dc8)(__attr);
  return iVar1;
}


