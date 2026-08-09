/* Function: resetBuffers   @   000779a4 */
/* Signature: undefined __thiscall resetBuffers(ExynosCameraBufferManager * this) */

/* android::ExynosCameraBufferManager::resetBuffers() */

undefined4 __thiscall
android::ExynosCameraBufferManager::resetBuffers(ExynosCameraBufferManager *this)

{
  ExynosCameraBufferManager *pEVar1;
  int iVar2;
  
  pEVar1 = this + 0xeb0;
  __android_log_print(3,DAT_00077a5c + 0x779c4,DAT_00077a60 + 0x779c6,*(undefined4 *)(this + 0xfb0),
                      pEVar1,DAT_00077a58 + 0x779c0,0x9b);
  if (this[4] == (ExynosCameraBufferManager)0x0) {
    __android_log_print(4,DAT_00077a74 + 0x77a4c,DAT_00077a78 + 0x77a4e,
                        *(undefined4 *)(this + 0xfb0),pEVar1,DAT_00077a70 + 0x77a46,0x9f);
  }
  else {
    if (*(int *)(this + 0xfc0) == 2) {
      android::Thread::join();
      __android_log_print(4,DAT_00077a68 + 0x779fa,DAT_00077a6c + 0x779fc,
                          *(undefined4 *)(this + 0xfb0),pEVar1,DAT_00077a64 + 0x779f4,0xa5);
    }
    if (0 < *(int *)(this + 0x10)) {
      iVar2 = *(int *)(this + 0xfc4);
      do {
        (**(code **)(*(int *)this + 0x2c))(this,iVar2,0);
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(this + 0x10) + *(int *)(this + 0xfc4));
    }
    (**(code **)(*(int *)this + 0x3c))(this);
    this[0x18] = (ExynosCameraBufferManager)0x1;
  }
  return 0;
}


