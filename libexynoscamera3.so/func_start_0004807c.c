/* Function: start   @   0004807c */
/* Signature: undefined __thiscall start(DeleteWorker * this) */

/* android::DeleteWorker::start() */

undefined4 __thiscall android::DeleteWorker::start(DeleteWorker *this)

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
    __android_log_print(3,DAT_0004812c + 0x480b6,DAT_00048130 + 0x480b8,uVar3,this + 8,
                        DAT_00048128 + 0x480ac,0x1d1,uVar2);
    ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0x11c));
  }
  iVar1 = *(int *)(this + 0x10c);
  if (iVar1 == 2) {
    (**(code **)(*(int *)this + 0x2c))(this,1);
    iVar1 = android::Thread::isRunning();
    if (iVar1 == 0) {
      (**(code **)(**(int **)(this + 0x108) + 0x1c))();
    }
  }
  else if (iVar1 == 1) {
    (**(code **)(*(int *)this + 0x2c))(this,1);
  }
  else {
    __android_log_print(6,DAT_00048138 + 0x4811a,DAT_0004813c + 0x4811c,*(undefined4 *)(this + 4),
                        this + 8,DAT_00048134 + 0x48110,0x1e1,iVar1);
  }
  return 0;
}


