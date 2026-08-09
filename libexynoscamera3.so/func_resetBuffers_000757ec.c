/* Function: resetBuffers   @   000757ec */
/* Signature: undefined __thiscall resetBuffers(ExynosCameraBufferManager * this) */

/* android::ExynosCameraBufferManager::resetBuffers() */

undefined4 __thiscall
android::ExynosCameraBufferManager::resetBuffers(ExynosCameraBufferManager *this)

{
  ExynosCameraBufferManager *pEVar1;
  int iVar2;
  
  pEVar1 = this + 0xeb0;
  __android_log_print(3,DAT_000758a4 + 0x7580c,DAT_000758a8 + 0x7580e,*(undefined4 *)(this + 0xfb0),
                      pEVar1,DAT_000758a0 + 0x75808,0x9b);
  if (this[4] == (ExynosCameraBufferManager)0x0) {
    __android_log_print(4,DAT_000758bc + 0x75894,DAT_000758c0 + 0x75896,
                        *(undefined4 *)(this + 0xfb0),pEVar1,DAT_000758b8 + 0x7588e,0x9f);
  }
  else {
    if (*(int *)(this + 0xfc0) == 2) {
      android::Thread::join();
      __android_log_print(4,DAT_000758b0 + 0x75842,DAT_000758b4 + 0x75844,
                          *(undefined4 *)(this + 0xfb0),pEVar1,DAT_000758ac + 0x7583c,0xa5);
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


