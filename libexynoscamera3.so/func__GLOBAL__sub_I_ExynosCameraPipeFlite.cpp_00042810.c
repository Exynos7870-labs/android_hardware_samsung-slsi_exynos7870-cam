/* Function: _GLOBAL__sub_I_ExynosCameraPipeFlite.cpp   @   00042810 */
/* Signature: undefined _GLOBAL__sub_I_ExynosCameraPipeFlite.cpp(void) */

void _GLOBAL__sub_I_ExynosCameraPipeFlite_cpp(void)

{
  pthread_mutex_t *__mutex;
  
  __mutex = *(pthread_mutex_t **)(DAT_00042834 + 0x4281a);
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
                    /* WARNING: Could not recover jumptable at 0x000b6428. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b642c + 0xb6430))(DAT_00042838 + 0x4282a,__mutex,DAT_0004283c + 0x4282c);
  return;
}


