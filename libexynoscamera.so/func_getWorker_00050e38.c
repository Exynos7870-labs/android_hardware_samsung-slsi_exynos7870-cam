/* Function: getWorker   @   00050e38 */
/* Signature: undefined __stdcall getWorker(int param_1) */

/* android::ExynosCameraFrameManager::getWorker(int) */

void android::ExynosCameraFrameManager::getWorker(int param_1)

{
  int *piVar1;
  int in_r1;
  uint in_r2;
  int *piVar2;
  int *piVar3;
  
  pthread_mutex_lock((pthread_mutex_t *)(in_r1 + 0x13c));
  *(undefined4 *)param_1 = 0;
  if (*(int **)(in_r1 + 0x120) != (int *)0x0) {
    piVar1 = (int *)(in_r1 + 0x120);
    piVar2 = *(int **)(in_r1 + 0x120);
    do {
      while (in_r2 <= (uint)piVar2[4]) {
        piVar3 = (int *)*piVar2;
        piVar1 = piVar2;
        piVar2 = piVar3;
        if (piVar3 == (int *)0x0) goto LAB_00050e74;
      }
      piVar3 = piVar2 + 1;
      piVar2 = (int *)*piVar3;
    } while ((int *)*piVar3 != (int *)0x0);
LAB_00050e74:
    if ((piVar1 != (int *)(in_r1 + 0x120)) && ((uint)piVar1[4] <= in_r2)) {
      sp<android::FrameWorker>::operator=((sp<android::FrameWorker> *)param_1,(sp *)(piVar1 + 5));
      goto LAB_00050eb4;
    }
  }
  __android_log_print(6,DAT_00050ecc + 0x50e9a,DAT_00050ed0 + 0x50e9c,*(undefined4 *)(in_r1 + 4),
                      in_r1 + 8,"getWorker",0x2e1);
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)param_1,
             (ExynosCameraThread *)0x0);
LAB_00050eb4:
  pthread_mutex_unlock((pthread_mutex_t *)(in_r1 + 0x13c));
  return;
}


