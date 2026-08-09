/* Function: m_deinit   @   00047ebc */
/* Signature: undefined __thiscall m_deinit(DeleteWorker * this) */

/* android::DeleteWorker::m_deinit() */

void __thiscall android::DeleteWorker::m_deinit(DeleteWorker *this)

{
  int iVar1;
  void *pvVar2;
  ExynosCameraList<android::ExynosCameraFrame*> *this_00;
  pthread_mutex_t *__mutex;
  ExynosCameraFrame *local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_00047fac + 0x47ec8);
  local_18 = (ExynosCameraFrame *)0x0;
  iVar1 = *(int *)(this + 0x10c);
  if (iVar1 == 2) {
    (**(code **)(*(int *)this + 0x2c))(this,0);
    android::Thread::requestExitAndWait();
    if (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)(this + 0x11c) !=
        (ExynosCameraList<android::ExynosCamera3FrameFactory*> *)0x0) {
      iVar1 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                        (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)(this + 0x11c));
      this_00 = *(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x11c);
      if (0 < iVar1) {
        do {
          ExynosCameraList<android::ExynosCameraFrame*>::popProcessQ(this_00,&local_18);
          (**(code **)(*(int *)this + 0x28))(this,local_18);
          iVar1 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                            (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)
                              (this + 0x11c));
          this_00 = *(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x11c);
        } while (0 < iVar1);
      }
      if (this_00 != (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
        pvVar2 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList(this_00);
        operator_delete(pvVar2);
      }
      *(undefined4 *)(this + 0x11c) = 0;
    }
  }
  else {
    if (iVar1 != 1) {
      __android_log_print(6,DAT_00047fb4 + 0x47f8e,DAT_00047fb8 + 0x47f90,*(undefined4 *)(this + 4),
                          this + 8,DAT_00047fb0 + 0x47f84,0x1af,iVar1);
      goto LAB_00047f94;
    }
    (**(code **)(*(int *)this + 0x2c))(this,0);
    if (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x11c) !=
        (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
      pvVar2 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
                                 (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x11c))
      ;
      operator_delete(pvVar2);
      *(undefined4 *)(this + 0x11c) = 0;
    }
  }
  __mutex = *(pthread_mutex_t **)(this + 0x120);
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_destroy(__mutex);
    operator_delete(__mutex);
    *(undefined4 *)(this + 0x120) = 0;
  }
LAB_00047f94:
  iVar1 = **(int **)(DAT_00047fbc + 0x47f9c) - local_14;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


