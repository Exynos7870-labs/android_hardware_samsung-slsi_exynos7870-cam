/* Function: ~ExynosCameraList   @   0008a6c4 */
/* Signature: undefined __thiscall ~ExynosCameraList(ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> * this) */

/* ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>::~ExynosCameraList() */

void __thiscall
ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>::~ExynosCameraList
          (ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> *this)

{
  int *piVar1;
  
  release(this);
  piVar1 = *(int **)(this + 0x2c);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  pthread_cond_destroy((pthread_cond_t *)(this + 0x10));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0xc));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 8));
  android::List<android::ExynosCameraJpegCallbackBuffer>::~List
            ((List<android::ExynosCameraJpegCallbackBuffer> *)this);
  return;
}


