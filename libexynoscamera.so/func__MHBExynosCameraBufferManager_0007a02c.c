/* Function: ~MHBExynosCameraBufferManager   @   0007a02c */
/* Signature: undefined __thiscall ~MHBExynosCameraBufferManager(MHBExynosCameraBufferManager * this) */

/* android::MHBExynosCameraBufferManager::~MHBExynosCameraBufferManager() */

void __thiscall
android::MHBExynosCameraBufferManager::~MHBExynosCameraBufferManager
          (MHBExynosCameraBufferManager *this)

{
  *(int *)this = *(int *)(DAT_0007a04c + 0x7a036) + 8;
  ExynosCameraBufferManager::deinit((ExynosCameraBufferManager *)this);
                    /* WARNING: Could not recover jumptable at 0x000cbf10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cbf14 + 0xcbf18))(this);
  return;
}


