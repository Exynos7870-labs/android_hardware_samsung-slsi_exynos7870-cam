/* Function: ~MHBExynosCameraBufferManager   @   0007a050 */
/* Signature: undefined __thiscall ~MHBExynosCameraBufferManager(MHBExynosCameraBufferManager * this) */

/* android::MHBExynosCameraBufferManager::~MHBExynosCameraBufferManager() */

void __thiscall
android::MHBExynosCameraBufferManager::~MHBExynosCameraBufferManager
          (MHBExynosCameraBufferManager *this)

{
  *(int *)this = *(int *)(DAT_0007a074 + 0x7a05a) + 8;
  ExynosCameraBufferManager::deinit((ExynosCameraBufferManager *)this);
  ExynosCameraBufferManager::~ExynosCameraBufferManager((ExynosCameraBufferManager *)this);
                    /* WARNING: Could not recover jumptable at 0x000cb840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb844 + 0xcb848))();
  return;
}


