/* Function: MHBExynosCameraBufferManager   @   00077e24 */
/* Signature: undefined __thiscall MHBExynosCameraBufferManager(MHBExynosCameraBufferManager * this) */

/* android::MHBExynosCameraBufferManager::MHBExynosCameraBufferManager() */

MHBExynosCameraBufferManager * __thiscall
android::MHBExynosCameraBufferManager::MHBExynosCameraBufferManager
          (MHBExynosCameraBufferManager *this)

{
  int iVar1;
  
  ExynosCameraBufferManager::ExynosCameraBufferManager((ExynosCameraBufferManager *)this);
  *(int *)this = *(int *)(DAT_00077e74 + 0x77e32) + 8;
  ExynosCameraBufferManager::init((ExynosCameraBufferManager *)this);
  *(undefined4 *)(this + 5000) = 1;
  iVar1 = *(int *)(this + 0xfc4);
  *(undefined4 *)(this + 0x1104) = 0;
  if (iVar1 < 0x20) {
    __aeabi_memclr4(this + iVar1 * 0x14 + 0x1108,(0x20 - iVar1) * 0x14);
  }
  return this;
}


