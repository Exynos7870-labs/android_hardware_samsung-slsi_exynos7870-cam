/* Function: stop   @   00049388 */
/* Signature: undefined __thiscall stop(ExynosCameraFrameManager * this) */

/* android::ExynosCameraFrameManager::stop() */

void __thiscall android::ExynosCameraFrameManager::stop(ExynosCameraFrameManager *this)

{
  ExynosCameraFrameManager EVar1;
  ExynosCameraFrameManager *pEVar2;
  int iVar3;
  ExynosCameraFrameManager *pEVar4;
  ExynosCameraFrameManager *pEVar5;
  pthread_mutex_t *__mutex;
  int *local_20;
  int local_1c;
  
  local_1c = **(int **)(DAT_00049474 + 0x4939a);
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x13c));
  __mutex = (pthread_mutex_t *)(this + 0x130);
  local_20 = (int *)0x0;
  pthread_mutex_lock(__mutex);
  EVar1 = this[300];
  pthread_mutex_unlock(__mutex);
  if (EVar1 == (ExynosCameraFrameManager)0x0) {
    __android_log_print(3,DAT_0004947c + 0x4944e,
                        "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):frameManager already stop!!",
                        *(undefined4 *)(this + 4),this + 8,DAT_00049478 + 0x49444,800);
  }
  else {
    pthread_mutex_lock(__mutex);
    this[300] = (ExynosCameraFrameManager)0x0;
    pthread_mutex_unlock(__mutex);
    if (*(ExynosCameraFrameManager **)(this + 0x11c) != this + 0x120) {
      pEVar5 = *(ExynosCameraFrameManager **)(this + 0x11c);
      do {
        sp<android::FrameWorker>::operator=
                  ((sp<android::FrameWorker> *)&local_20,(sp *)(pEVar5 + 0x14));
        (**(code **)(*local_20 + 0x1c))();
        pEVar2 = *(ExynosCameraFrameManager **)(pEVar5 + 4);
        if (*(ExynosCameraFrameManager **)(pEVar5 + 4) == (ExynosCameraFrameManager *)0x0) {
          pEVar2 = pEVar5 + 8;
          pEVar4 = *(ExynosCameraFrameManager **)pEVar2;
          if (*(ExynosCameraFrameManager **)pEVar4 != pEVar5) {
            do {
              iVar3 = *(int *)pEVar2;
              pEVar2 = (ExynosCameraFrameManager *)(iVar3 + 8);
              pEVar4 = *(ExynosCameraFrameManager **)pEVar2;
            } while (*(int *)pEVar4 != iVar3);
          }
        }
        else {
          do {
            pEVar4 = pEVar2;
            pEVar2 = *(ExynosCameraFrameManager **)pEVar4;
          } while (*(ExynosCameraFrameManager **)pEVar4 != (ExynosCameraFrameManager *)0x0);
        }
        pEVar5 = pEVar4;
      } while (pEVar4 != this + 0x120);
      if (local_20 != (int *)0x0) {
        android::RefBase::decStrong((void *)((int)local_20 + *(int *)(*local_20 + -0xc)));
      }
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x13c));
  iVar3 = **(int **)(DAT_000494bc + 0x49462) - local_1c;
  if (iVar3 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


