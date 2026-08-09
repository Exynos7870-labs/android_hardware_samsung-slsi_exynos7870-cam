/* Function: InternalExynosCameraBufferManager   @   00077670 */
/* Signature: undefined __thiscall InternalExynosCameraBufferManager(InternalExynosCameraBufferManager * this) */

/* android::InternalExynosCameraBufferManager::InternalExynosCameraBufferManager() */

InternalExynosCameraBufferManager * __thiscall
android::InternalExynosCameraBufferManager::InternalExynosCameraBufferManager
          (InternalExynosCameraBufferManager *this)

{
  ExynosCameraBufferManager::ExynosCameraBufferManager((ExynosCameraBufferManager *)this);
  *(int *)this = *(int *)(DAT_0007768c + 0x7767e) + 8;
  ExynosCameraBufferManager::init((ExynosCameraBufferManager *)this);
  return this;
}


