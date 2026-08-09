/* Function: stop   @   0004f048 */
/* Signature: undefined __thiscall stop(CreateWorker * this) */

/* android::CreateWorker::stop() */

void __thiscall android::CreateWorker::stop(CreateWorker *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_0004f120 + 0x4f054);
  local_18 = 0;
  iVar1 = *(int *)(this + 0x10c);
  if (iVar1 == 2) {
    (**(code **)(*(int *)this + 0x2c))(this,0);
    android::Thread::requestExitAndWait();
    uVar3 = *(undefined4 *)(this + 4);
    uVar2 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                      (*(ExynosCameraList<unsigned_int> **)(this + 0x11c));
    __android_log_print(3,DAT_0004f128 + 0x4f0ae,DAT_0004f12c + 0x4f0b0,uVar3,this + 8,
                        DAT_0004f124 + 0x4f0a4,0xd2,uVar2);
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
    __android_log_print(6,DAT_0004f134 + 0x4f102,DAT_0004f138 + 0x4f104,*(undefined4 *)(this + 4),
                        this + 8,DAT_0004f130 + 0x4f0f8,0xdc,iVar1);
  }
  iVar1 = **(int **)(DAT_0004f13c + 0x4f110) - local_14;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


