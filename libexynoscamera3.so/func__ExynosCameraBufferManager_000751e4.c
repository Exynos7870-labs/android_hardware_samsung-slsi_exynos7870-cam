/* Function: ~ExynosCameraBufferManager   @   000751e4 */
/* Signature: undefined __thiscall ~ExynosCameraBufferManager(ExynosCameraBufferManager * this) */

/* android::ExynosCameraBufferManager::~ExynosCameraBufferManager() */

ExynosCameraBufferManager * __thiscall
android::ExynosCameraBufferManager::~ExynosCameraBufferManager(ExynosCameraBufferManager *this)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = DAT_00075238;
  this[0x19] = (ExynosCameraBufferManager)0x1;
  piVar2 = *(int **)(this + 0x1100);
  *(int *)this = *(int *)(iVar1 + 0x751f6) + 8;
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar2 + *(int *)(*piVar2 + -0xc)));
  }
  ExynosCameraGraphicBufferAllocator::~ExynosCameraGraphicBufferAllocator
            ((ExynosCameraGraphicBufferAllocator *)(this + 0xfc8));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0xfbc));
  List<int>::~List((List<int> *)(this + 0xfb4));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x1c));
  return this;
}


