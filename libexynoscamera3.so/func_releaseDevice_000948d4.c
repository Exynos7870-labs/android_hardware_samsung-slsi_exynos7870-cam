/* Function: releaseDevice   @   000948d4 */
/* Signature: undefined __thiscall releaseDevice(ExynosCamera3 * this) */

/* android::ExynosCamera3::releaseDevice() */

undefined4 __thiscall android::ExynosCamera3::releaseDevice(ExynosCamera3 *this)

{
  int iVar1;
  
  __android_log_print(3,DAT_000949d4 + 0x948f6,DAT_000949d8 + 0x948f8,*(undefined4 *)(this + 0x88),
                      this + 0x8c,"releaseDevice",0x469);
  android::Thread::requestExitAndWait();
  android::Thread::requestExitAndWait();
  android::Thread::requestExitAndWait();
  android::Thread::requestExitAndWait();
  android::Thread::requestExitAndWait();
  android::Thread::requestExitAndWait();
  android::Thread::requestExitAndWait();
  android::Thread::requestExitAndWait();
  android::Thread::requestExitAndWait();
  android::Thread::requestExitAndWait();
  if (*(ExynosCameraList<unsigned_int> **)(this + 0x25c) != (ExynosCameraList<unsigned_int> *)0x0) {
    ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0x25c));
  }
  if (this[0x1c6] == (ExynosCamera3)0x0) {
    flush(this);
  }
  m_clearList(this,(List *)(this + 0x1d4),(Mutex *)(this + 0x1dc));
  iVar1 = 0;
  do {
    if (*(ExynosCameraList<unsigned_int> **)(this + iVar1 * 4 + 0x1ec) !=
        (ExynosCameraList<unsigned_int> *)0x0) {
      ExynosCameraList<unsigned_int>::release
                (*(ExynosCameraList<unsigned_int> **)(this + iVar1 * 4 + 0x1ec));
      *(undefined4 *)(this + iVar1 * 4 + 0x1ec) = 0;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x17);
  ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 600));
  ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0x24c));
  ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0x248));
  ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0x268));
  ExynosCameraFrameManager::stop(*(ExynosCameraFrameManager **)(this + 0x1b8));
  ExynosCameraFrameManager::deleteAllFrame(*(ExynosCameraFrameManager **)(this + 0x1b8));
  return 0;
}


