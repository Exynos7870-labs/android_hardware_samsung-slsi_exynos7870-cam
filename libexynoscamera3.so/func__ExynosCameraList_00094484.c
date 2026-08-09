/* Function: ~ExynosCameraList   @   00094484 */
/* Signature: undefined __thiscall ~ExynosCameraList(ExynosCameraList<unsigned_int> * this) */

/* ExynosCameraList<unsigned int>::~ExynosCameraList() */

void __thiscall
ExynosCameraList<unsigned_int>::~ExynosCameraList(ExynosCameraList<unsigned_int> *this)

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
  android::List<unsigned_int>::~List((List<unsigned_int> *)this);
  return;
}


