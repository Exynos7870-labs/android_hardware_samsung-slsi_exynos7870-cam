/* Function: ~InternalExynosCameraBufferManager   @   00077690 */
/* Signature: undefined __thiscall ~InternalExynosCameraBufferManager(InternalExynosCameraBufferManager * this) */

/* android::InternalExynosCameraBufferManager::~InternalExynosCameraBufferManager() */

void __thiscall
android::InternalExynosCameraBufferManager::~InternalExynosCameraBufferManager
          (InternalExynosCameraBufferManager *this)

{
  *(int *)this = *(int *)(DAT_000776b0 + 0x7769a) + 8;
  ExynosCameraBufferManager::deinit((ExynosCameraBufferManager *)this);
  ExynosCameraBufferManager::~ExynosCameraBufferManager((ExynosCameraBufferManager *)this);
  return;
}


