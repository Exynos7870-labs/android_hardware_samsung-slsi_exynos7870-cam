/* Function: ~ExynosCameraList   @   00047024 */
/* Signature: undefined __thiscall ~ExynosCameraList(ExynosCameraList<android::ExynosCameraFrame*> * this) */

/* ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList() */

void __thiscall
ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
          (ExynosCameraList<android::ExynosCameraFrame*> *this)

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
  android::List<android::ExynosCameraFrame*>::~List((List<android::ExynosCameraFrame*> *)this);
  return;
}


