/* Function: ~InternalExynosCameraBufferManager   @   000776b4 */
/* Signature: undefined __thiscall ~InternalExynosCameraBufferManager(InternalExynosCameraBufferManager * this) */

/* android::InternalExynosCameraBufferManager::~InternalExynosCameraBufferManager() */

void __thiscall
android::InternalExynosCameraBufferManager::~InternalExynosCameraBufferManager
          (InternalExynosCameraBufferManager *this)

{
  *(int *)this = *(int *)(DAT_000776d8 + 0x776be) + 8;
  ExynosCameraBufferManager::deinit((ExynosCameraBufferManager *)this);
  ExynosCameraBufferManager::~ExynosCameraBufferManager((ExynosCameraBufferManager *)this);
                    /* WARNING: Could not recover jumptable at 0x000b63c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63cc + 0xb63d0))();
  return;
}


