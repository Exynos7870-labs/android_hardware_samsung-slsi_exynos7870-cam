/* Function: resetBuffers   @   0007b62c */
/* Signature: undefined __thiscall resetBuffers(GrallocExynosCameraBufferManager * this) */

/* android::GrallocExynosCameraBufferManager::resetBuffers() */

undefined4 __thiscall
android::GrallocExynosCameraBufferManager::resetBuffers(GrallocExynosCameraBufferManager *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_0007b6a0 + 0x7b644;
  iVar3 = DAT_0007b69c + 0x7b64a;
  __android_log_print(3,iVar2,DAT_0007b6a4 + 0x7b652,*(undefined4 *)(this + 0xfb0),this + 0xeb0,
                      iVar3,0x998);
  this[0x11bc] = (GrallocExynosCameraBufferManager)0x1;
  ExynosCameraBufferManager::resetBuffers((ExynosCameraBufferManager *)this);
  android::Thread::requestExitAndWait();
  iVar1 = DAT_0007b6a8;
  this[0x11bc] = (GrallocExynosCameraBufferManager)0x0;
  __android_log_print(3,iVar2,iVar1 + 0x7b68a,*(undefined4 *)(this + 0xfb0),this + 0xeb0,iVar3,0x9ae
                     );
  return 0;
}


