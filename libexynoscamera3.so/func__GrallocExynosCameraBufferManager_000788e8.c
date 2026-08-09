/* Function: ~GrallocExynosCameraBufferManager   @   000788e8 */
/* Signature: undefined __thiscall ~GrallocExynosCameraBufferManager(GrallocExynosCameraBufferManager * this) */

/* android::GrallocExynosCameraBufferManager::~GrallocExynosCameraBufferManager() */

void __thiscall
android::GrallocExynosCameraBufferManager::~GrallocExynosCameraBufferManager
          (GrallocExynosCameraBufferManager *this)

{
  int *piVar1;
  
  *(int *)this = *(int *)(DAT_00078920 + 0x788f2) + 8;
  ExynosCameraBufferManager::deinit((ExynosCameraBufferManager *)this);
  piVar1 = *(int **)(this + 0x11c0);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  ExynosCameraBufferManager::~ExynosCameraBufferManager((ExynosCameraBufferManager *)this);
  return;
}


