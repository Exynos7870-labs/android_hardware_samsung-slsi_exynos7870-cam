/* Function: start   @   0004fe34 */
/* Signature: undefined __thiscall start(DeleteWorker * this) */

/* android::DeleteWorker::start() */

undefined4 __thiscall android::DeleteWorker::start(DeleteWorker *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                    (*(ExynosCameraList<unsigned_int> **)(this + 0x11c));
  if (0 < iVar1) {
    uVar3 = *(undefined4 *)(this + 4);
    uVar2 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                      (*(ExynosCameraList<unsigned_int> **)(this + 0x11c));
    __android_log_print(3,DAT_0004fee4 + 0x4fe6e,DAT_0004fee8 + 0x4fe70,uVar3,this + 8,
                        DAT_0004fee0 + 0x4fe64,0x1d1,uVar2);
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
    __android_log_print(6,DAT_0004fef0 + 0x4fed2,DAT_0004fef4 + 0x4fed4,*(undefined4 *)(this + 4),
                        this + 8,DAT_0004feec + 0x4fec8,0x1e1,iVar1);
  }
  return 0;
}


