/* Function: m_deinit   @   0004eccc */
/* Signature: undefined __thiscall m_deinit(CreateWorker * this) */

/* android::CreateWorker::m_deinit() */

void __thiscall android::CreateWorker::m_deinit(CreateWorker *this)

{
  int iVar1;
  void *pvVar2;
  ExynosCameraList<unsigned_int> *this_00;
  pthread_mutex_t *__mutex;
  uint local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_0004edc8 + 0x4ecd8);
  local_18 = 0;
  iVar1 = *(int *)(this + 0x10c);
  if (iVar1 == 2) {
    (**(code **)(*(int *)this + 0x2c))(this,0);
    android::Thread::requestExitAndWait();
    (**(code **)(*(int *)this + 0x38))(this,0);
    if (*(ExynosCameraList<unsigned_int> **)(this + 0x11c) != (ExynosCameraList<unsigned_int> *)0x0)
    {
      iVar1 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                        (*(ExynosCameraList<unsigned_int> **)(this + 0x11c));
      this_00 = *(ExynosCameraList<unsigned_int> **)(this + 0x11c);
      if (0 < iVar1) {
        do {
          ExynosCameraList<unsigned_int>::popProcessQ(this_00,&local_18);
          (**(code **)(*(int *)this + 0x28))(this,local_18);
          local_18 = 0;
          iVar1 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                            (*(ExynosCameraList<unsigned_int> **)(this + 0x11c));
          this_00 = *(ExynosCameraList<unsigned_int> **)(this + 0x11c);
        } while (0 < iVar1);
      }
      if (this_00 != (ExynosCameraList<unsigned_int> *)0x0) {
        pvVar2 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
                                   ((ExynosCameraList<android::ExynosCameraFrame*> *)this_00);
        operator_delete(pvVar2);
      }
      *(undefined4 *)(this + 0x11c) = 0;
    }
  }
  else {
    if (iVar1 != 1) {
      __android_log_print(6,DAT_0004edd0 + 0x4edaa,DAT_0004edd4 + 0x4edac,*(undefined4 *)(this + 4),
                          this + 8,DAT_0004edcc + 0x4eda0,0x8f,iVar1);
      goto LAB_0004edb0;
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
LAB_0004edb0:
  iVar1 = **(int **)(DAT_0004edd8 + 0x4edb8) - local_14;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


