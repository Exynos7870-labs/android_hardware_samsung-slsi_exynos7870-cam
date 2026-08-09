/* Function: stop   @   00047290 */
/* Signature: undefined __thiscall stop(CreateWorker * this) */

/* android::CreateWorker::stop() */

void __thiscall android::CreateWorker::stop(CreateWorker *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ExynosCameraFrame *local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_00047368 + 0x4729c);
  local_18 = (ExynosCameraFrame *)0x0;
  iVar1 = *(int *)(this + 0x10c);
  if (iVar1 == 2) {
    (**(code **)(*(int *)this + 0x2c))(this,0);
    android::Thread::requestExitAndWait();
    uVar3 = *(undefined4 *)(this + 4);
    uVar2 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                      (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)(this + 0x11c));
    __android_log_print(3,DAT_00047370 + 0x472f6,DAT_00047374 + 0x472f8,uVar3,this + 8,
                        DAT_0004736c + 0x472ec,0xd2,uVar2);
    iVar1 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                      (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)(this + 0x11c));
    if (0 < iVar1) {
      do {
        ExynosCameraList<android::ExynosCameraFrame*>::popProcessQ
                  (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x11c),&local_18);
        (**(code **)(*(int *)this + 0x28))(this,local_18);
        local_18 = (ExynosCameraFrame *)0x0;
        iVar1 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                          (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)(this + 0x11c)
                          );
      } while (0 < iVar1);
    }
  }
  else if (iVar1 == 1) {
    (**(code **)(*(int *)this + 0x2c))(this,0);
  }
  else {
    __android_log_print(6,DAT_0004737c + 0x4734a,DAT_00047380 + 0x4734c,*(undefined4 *)(this + 4),
                        this + 8,DAT_00047378 + 0x47340,0xdc,iVar1);
  }
  iVar1 = **(int **)(DAT_00047384 + 0x47358) - local_14;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


