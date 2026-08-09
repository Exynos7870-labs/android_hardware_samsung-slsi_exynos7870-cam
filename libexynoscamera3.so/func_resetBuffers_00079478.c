/* Function: resetBuffers   @   00079478 */
/* Signature: undefined __thiscall resetBuffers(GrallocExynosCameraBufferManager * this) */

/* android::GrallocExynosCameraBufferManager::resetBuffers() */

undefined4 __thiscall
android::GrallocExynosCameraBufferManager::resetBuffers(GrallocExynosCameraBufferManager *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_000794ec + 0x79490;
  iVar3 = DAT_000794e8 + 0x79496;
  __android_log_print(3,iVar2,DAT_000794f0 + 0x7949e,*(undefined4 *)(this + 0xfb0),this + 0xeb0,
                      iVar3,0x998);
  this[0x11bc] = (GrallocExynosCameraBufferManager)0x1;
  ExynosCameraBufferManager::resetBuffers((ExynosCameraBufferManager *)this);
  android::Thread::requestExitAndWait();
  iVar1 = DAT_000794f4;
  this[0x11bc] = (GrallocExynosCameraBufferManager)0x0;
  __android_log_print(3,iVar2,iVar1 + 0x794d6,*(undefined4 *)(this + 0xfb0),this + 0xeb0,iVar3,0x9ae
                     );
  return 0;
}


