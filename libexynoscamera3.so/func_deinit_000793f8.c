/* Function: deinit   @   000793f8 */
/* Signature: undefined __thiscall deinit(GrallocExynosCameraBufferManager * this) */

/* android::GrallocExynosCameraBufferManager::deinit() */

void __thiscall
android::GrallocExynosCameraBufferManager::deinit(GrallocExynosCameraBufferManager *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_0007946c + 0x79410;
  iVar3 = DAT_00079468 + 0x79416;
  __android_log_print(3,iVar2,DAT_00079470 + 0x7941e,*(undefined4 *)(this + 0xfb0),this + 0xeb0,
                      iVar3,0x982);
  this[0x11bc] = (GrallocExynosCameraBufferManager)0x1;
  ExynosCameraBufferManager::deinit((ExynosCameraBufferManager *)this);
  android::Thread::requestExitAndWait();
  iVar1 = DAT_00079474;
  this[0x11bc] = (GrallocExynosCameraBufferManager)0x0;
  __android_log_print(3,iVar2,iVar1 + 0x79456,*(undefined4 *)(this + 0xfb0),this + 0xeb0,iVar3,0x993
                     );
  return;
}


