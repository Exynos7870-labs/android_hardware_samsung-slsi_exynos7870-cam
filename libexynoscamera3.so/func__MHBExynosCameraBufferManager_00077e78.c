/* Function: ~MHBExynosCameraBufferManager   @   00077e78 */
/* Signature: undefined __thiscall ~MHBExynosCameraBufferManager(MHBExynosCameraBufferManager * this) */

/* android::MHBExynosCameraBufferManager::~MHBExynosCameraBufferManager() */

void __thiscall
android::MHBExynosCameraBufferManager::~MHBExynosCameraBufferManager
          (MHBExynosCameraBufferManager *this)

{
  *(int *)this = *(int *)(DAT_00077e98 + 0x77e82) + 8;
  ExynosCameraBufferManager::deinit((ExynosCameraBufferManager *)this);
  ExynosCameraBufferManager::~ExynosCameraBufferManager((ExynosCameraBufferManager *)this);
  return;
}


