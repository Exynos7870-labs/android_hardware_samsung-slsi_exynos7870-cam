/* Function: deinit   @   0007b5ac */
/* Signature: undefined __thiscall deinit(GrallocExynosCameraBufferManager * this) */

/* android::GrallocExynosCameraBufferManager::deinit() */

void __thiscall
android::GrallocExynosCameraBufferManager::deinit(GrallocExynosCameraBufferManager *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_0007b620 + 0x7b5c4;
  iVar3 = DAT_0007b61c + 0x7b5ca;
  __android_log_print(3,iVar2,DAT_0007b624 + 0x7b5d2,*(undefined4 *)(this + 0xfb0),this + 0xeb0,
                      iVar3,0x982);
  this[0x11bc] = (GrallocExynosCameraBufferManager)0x1;
  ExynosCameraBufferManager::deinit((ExynosCameraBufferManager *)this);
  android::Thread::requestExitAndWait();
  iVar1 = DAT_0007b628;
  this[0x11bc] = (GrallocExynosCameraBufferManager)0x0;
  __android_log_print(3,iVar2,iVar1 + 0x7b60a,*(undefined4 *)(this + 0xfb0),this + 0xeb0,iVar3,0x993
                     );
  return;
}


