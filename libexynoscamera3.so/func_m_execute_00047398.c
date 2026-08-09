/* Function: m_execute   @   00047398 */
/* Signature: undefined __thiscall m_execute(CreateWorker * this) */

/* android::CreateWorker::m_execute() */

void __thiscall android::CreateWorker::m_execute(CreateWorker *this)

{
  int iVar1;
  ExynosCameraFrame *pEVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  ExynosCameraFrame *local_24;
  int local_20;
  
  local_20 = **(int **)(DAT_0004749c + 0x473a6);
  local_24 = (ExynosCameraFrame *)0x0;
  iVar1 = *(int *)(this + 0x10c);
  if (iVar1 == 2) {
    ExynosCameraList<android::ExynosCameraFrame*>::popProcessQ
              (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x11c),&local_24);
    if (local_24 == (ExynosCameraFrame *)0x0) {
      uVar3 = (**(code **)(**(int **)(this + 0x108) + 0x1c))();
      ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x11c),&local_24);
      if (local_24 == (ExynosCameraFrame *)0x0) {
        uVar5 = *(undefined4 *)(this + 4);
        uVar4 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                          (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)(this + 0x11c)
                          );
        iVar1 = DAT_000474a4 + 0x47410;
        iVar6 = DAT_000474a0 + 0x4741a;
        __android_log_print(6,iVar1,DAT_000474a8 + 0x4741c,uVar5,this + 8,iVar6,0x102,uVar4);
        uVar5 = *(undefined4 *)(this + 4);
        uVar4 = android::Thread::isRunning();
        __android_log_print(6,iVar1,DAT_000474ac + 0x47442,uVar5,this + 8,iVar6,0x104,uVar3,uVar4);
      }
    }
    (**(code **)(**(int **)(this + 0x108) + 0x1c))();
    pEVar2 = local_24;
  }
  else if (iVar1 == 1) {
    pEVar2 = operator_new(0x8370);
    local_24 = (ExynosCameraFrame *)ExynosCameraFrame::ExynosCameraFrame(pEVar2);
    pEVar2 = local_24;
  }
  else {
    __android_log_print(6,DAT_000474b4 + 0x4747a,DAT_000474b8 + 0x4747c,*(undefined4 *)(this + 4),
                        this + 8,DAT_000474b0 + 0x47470,0x10b,iVar1);
    pEVar2 = (ExynosCameraFrame *)0x0;
  }
  if (**(int **)(DAT_000474bc + 0x4748a) != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pEVar2);
  }
  return;
}


