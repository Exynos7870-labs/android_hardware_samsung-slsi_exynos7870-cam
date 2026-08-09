/* Function: ~ExynosCameraList   @   000944c2 */
/* Signature: undefined __thiscall ~ExynosCameraList(ExynosCameraList<android::ExynosCamera3FrameFactory*> * this) */

/* ExynosCameraList<android::ExynosCamera3FrameFactory*>::~ExynosCameraList() */

void __thiscall
ExynosCameraList<android::ExynosCamera3FrameFactory*>::~ExynosCameraList
          (ExynosCameraList<android::ExynosCamera3FrameFactory*> *this)

{
  int *piVar1;
  
  ExynosCameraList<unsigned_int>::release((ExynosCameraList<unsigned_int> *)this);
  piVar1 = *(int **)(this + 0x2c);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  pthread_cond_destroy((pthread_cond_t *)(this + 0x10));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0xc));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 8));
  android::List<android::ExynosCamera3FrameFactory*>::~List
            ((List<android::ExynosCamera3FrameFactory*> *)this);
  return;
}


