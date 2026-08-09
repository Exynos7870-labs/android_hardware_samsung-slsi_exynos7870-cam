/* Function: ~MHBExynosCameraBufferManager   @   00077e9c */
/* Signature: undefined __thiscall ~MHBExynosCameraBufferManager(MHBExynosCameraBufferManager * this) */

/* android::MHBExynosCameraBufferManager::~MHBExynosCameraBufferManager() */

void __thiscall
android::MHBExynosCameraBufferManager::~MHBExynosCameraBufferManager
          (MHBExynosCameraBufferManager *this)

{
  *(int *)this = *(int *)(DAT_00077ec0 + 0x77ea6) + 8;
  ExynosCameraBufferManager::deinit((ExynosCameraBufferManager *)this);
  ExynosCameraBufferManager::~ExynosCameraBufferManager((ExynosCameraBufferManager *)this);
                    /* WARNING: Could not recover jumptable at 0x000b63c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63cc + 0xb63d0))();
  return;
}


