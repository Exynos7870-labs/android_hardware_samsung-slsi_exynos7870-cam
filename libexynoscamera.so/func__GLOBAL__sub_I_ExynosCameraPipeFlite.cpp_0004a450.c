/* Function: _GLOBAL__sub_I_ExynosCameraPipeFlite.cpp   @   0004a450 */
/* Signature: undefined _GLOBAL__sub_I_ExynosCameraPipeFlite.cpp(void) */

void _GLOBAL__sub_I_ExynosCameraPipeFlite_cpp(void)

{
  pthread_mutex_t *__mutex;
  
  __mutex = *(pthread_mutex_t **)(DAT_0004a474 + 0x4a45a);
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
                    /* WARNING: Could not recover jumptable at 0x000cbd50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cbd54 + 0xcbd58))(DAT_0004a478 + 0x4a46a,__mutex,DAT_0004a47c + 0x4a46c);
  return;
}


