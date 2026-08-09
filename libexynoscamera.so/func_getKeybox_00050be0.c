/* Function: getKeybox   @   00050be0 */
/* Signature: undefined __stdcall getKeybox(void) */

/* android::ExynosCameraFrameManager::getKeybox() */

void android::ExynosCameraFrameManager::getKeybox(void)

{
  int *in_r0;
  int *piVar1;
  int in_r1;
  
  pthread_mutex_lock((pthread_mutex_t *)(in_r1 + 0x13c));
  piVar1 = *(int **)(in_r1 + 0x118);
  *in_r0 = (int)piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  pthread_mutex_unlock((pthread_mutex_t *)(in_r1 + 0x13c));
  return;
}


