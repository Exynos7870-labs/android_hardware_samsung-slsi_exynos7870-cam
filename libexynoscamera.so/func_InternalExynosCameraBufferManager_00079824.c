/* Function: InternalExynosCameraBufferManager   @   00079824 */
/* Signature: undefined __thiscall InternalExynosCameraBufferManager(InternalExynosCameraBufferManager * this) */

/* android::InternalExynosCameraBufferManager::InternalExynosCameraBufferManager() */

InternalExynosCameraBufferManager * __thiscall
android::InternalExynosCameraBufferManager::InternalExynosCameraBufferManager
          (InternalExynosCameraBufferManager *this)

{
  ExynosCameraBufferManager::ExynosCameraBufferManager((ExynosCameraBufferManager *)this);
  *(int *)this = *(int *)(DAT_00079840 + 0x79832) + 8;
  ExynosCameraBufferManager::init((ExynosCameraBufferManager *)this);
  return this;
}


