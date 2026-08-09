/* Function: stop   @   00048140 */
/* Signature: undefined __thiscall stop(DeleteWorker * this) */

/* android::DeleteWorker::stop() */

void __thiscall android::DeleteWorker::stop(DeleteWorker *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ExynosCameraFrame *local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_0004821c + 0x4814c);
  local_18 = (ExynosCameraFrame *)0x0;
  iVar1 = *(int *)(this + 0x10c);
  if (iVar1 == 2) {
    (**(code **)(*(int *)this + 0x2c))(this,0);
    android::Thread::requestExitAndWait();
    uVar3 = *(undefined4 *)(this + 4);
    uVar2 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                      (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)(this + 0x11c));
    __android_log_print(3,DAT_00048224 + 0x481a8,DAT_00048228 + 0x481aa,uVar3,this + 8,
                        DAT_00048220 + 0x4819e,0x1f2,uVar2);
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
    __android_log_print(6,DAT_00048230 + 0x481fe,DAT_00048234 + 0x48200,*(undefined4 *)(this + 4),
                        this + 8,DAT_0004822c + 0x481f4,0x1fc,iVar1);
  }
  iVar1 = **(int **)(DAT_00048238 + 0x4820c) - local_14;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


