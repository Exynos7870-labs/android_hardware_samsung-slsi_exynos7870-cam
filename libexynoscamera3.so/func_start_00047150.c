/* Function: start   @   00047150 */
/* Signature: undefined __thiscall start(CreateWorker * this) */

/* android::CreateWorker::start() */

undefined4 __thiscall android::CreateWorker::start(CreateWorker *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                    (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)(this + 0x11c));
  if (0 < iVar1) {
    uVar3 = *(undefined4 *)(this + 4);
    uVar2 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                      (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)(this + 0x11c));
    __android_log_print(3,DAT_00047204 + 0x47188,
                        "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):previous worklist size(%d)",uVar3,this + 8,
                        DAT_00047200 + 0x4717e,0xb0,uVar2);
    ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0x11c));
  }
  iVar1 = *(int *)(this + 0x10c);
  if (iVar1 == 2) {
    (**(code **)(*(int *)this + 0x2c))(this,1);
    (**(code **)(**(int **)(this + 0x108) + 0x1c))();
    iVar1 = android::Thread::isRunning();
    if (iVar1 == 0) {
      (**(code **)(**(int **)(this + 0x108) + 0x1c))();
    }
  }
  else if (iVar1 == 1) {
    (**(code **)(*(int *)this + 0x2c))(this,1);
  }
  else {
    __android_log_print(6,DAT_00047248 + 0x471f2,DAT_0004724c + 0x471f4,*(undefined4 *)(this + 4),
                        this + 8,DAT_00047244 + 0x471e8,0xc1,iVar1);
  }
  return 0;
}


