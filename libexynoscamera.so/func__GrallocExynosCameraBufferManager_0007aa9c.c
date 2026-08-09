/* Function: ~GrallocExynosCameraBufferManager   @   0007aa9c */
/* Signature: undefined __thiscall ~GrallocExynosCameraBufferManager(GrallocExynosCameraBufferManager * this) */

/* android::GrallocExynosCameraBufferManager::~GrallocExynosCameraBufferManager() */

void __thiscall
android::GrallocExynosCameraBufferManager::~GrallocExynosCameraBufferManager
          (GrallocExynosCameraBufferManager *this)

{
  int *piVar1;
  
  *(int *)this = *(int *)(DAT_0007aad4 + 0x7aaa6) + 8;
  ExynosCameraBufferManager::deinit((ExynosCameraBufferManager *)this);
  piVar1 = *(int **)(this + 0x11c0);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
                    /* WARNING: Could not recover jumptable at 0x000cbf10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cbf14 + 0xcbf18))(this);
  return;
}


