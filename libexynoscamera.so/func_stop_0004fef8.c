/* Function: stop   @   0004fef8 */
/* Signature: undefined __thiscall stop(DeleteWorker * this) */

/* android::DeleteWorker::stop() */

void __thiscall android::DeleteWorker::stop(DeleteWorker *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_0004ffd4 + 0x4ff04);
  local_18 = 0;
  iVar1 = *(int *)(this + 0x10c);
  if (iVar1 == 2) {
    (**(code **)(*(int *)this + 0x2c))(this,0);
    android::Thread::requestExitAndWait();
    uVar3 = *(undefined4 *)(this + 4);
    uVar2 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                      (*(ExynosCameraList<unsigned_int> **)(this + 0x11c));
    __android_log_print(3,DAT_0004ffdc + 0x4ff60,DAT_0004ffe0 + 0x4ff62,uVar3,this + 8,
                        DAT_0004ffd8 + 0x4ff56,0x1f2,uVar2);
    iVar1 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                      (*(ExynosCameraList<unsigned_int> **)(this + 0x11c));
    if (0 < iVar1) {
      do {
        ExynosCameraList<unsigned_int>::popProcessQ
                  (*(ExynosCameraList<unsigned_int> **)(this + 0x11c),&local_18);
        (**(code **)(*(int *)this + 0x28))(this,local_18);
        local_18 = 0;
        iVar1 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                          (*(ExynosCameraList<unsigned_int> **)(this + 0x11c));
      } while (0 < iVar1);
    }
  }
  else if (iVar1 == 1) {
    (**(code **)(*(int *)this + 0x2c))(this,0);
  }
  else {
    __android_log_print(6,DAT_0004ffe8 + 0x4ffb6,DAT_0004ffec + 0x4ffb8,*(undefined4 *)(this + 4),
                        this + 8,DAT_0004ffe4 + 0x4ffac,0x1fc,iVar1);
  }
  iVar1 = **(int **)(DAT_0004fff0 + 0x4ffc4) - local_14;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


