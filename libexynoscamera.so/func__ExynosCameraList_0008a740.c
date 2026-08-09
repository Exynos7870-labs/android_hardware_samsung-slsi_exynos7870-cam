/* Function: ~ExynosCameraList   @   0008a740 */
/* Signature: undefined __thiscall ~ExynosCameraList(ExynosCameraList<android::ExynosCameraFrameFactory*> * this) */

/* ExynosCameraList<android::ExynosCameraFrameFactory*>::~ExynosCameraList() */

void __thiscall
ExynosCameraList<android::ExynosCameraFrameFactory*>::~ExynosCameraList
          (ExynosCameraList<android::ExynosCameraFrameFactory*> *this)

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
  android::List<android::ExynosCameraFrameFactory*>::~List
            ((List<android::ExynosCameraFrameFactory*> *)this);
  return;
}


