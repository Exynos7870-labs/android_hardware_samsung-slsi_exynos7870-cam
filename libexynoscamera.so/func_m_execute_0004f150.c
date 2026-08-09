/* Function: m_execute   @   0004f150 */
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
  
  local_20 = **(int **)(DAT_0004f254 + 0x4f15e);
  local_24 = (ExynosCameraFrame *)0x0;
  iVar1 = *(int *)(this + 0x10c);
  if (iVar1 == 2) {
    ExynosCameraList<unsigned_int>::popProcessQ
              (*(ExynosCameraList<unsigned_int> **)(this + 0x11c),(uint *)&local_24);
    if (local_24 == (ExynosCameraFrame *)0x0) {
      uVar3 = (**(code **)(**(int **)(this + 0x108) + 0x1c))();
      ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x11c),&local_24);
      if (local_24 == (ExynosCameraFrame *)0x0) {
        uVar5 = *(undefined4 *)(this + 4);
        uVar4 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                          (*(ExynosCameraList<unsigned_int> **)(this + 0x11c));
        iVar1 = DAT_0004f25c + 0x4f1c8;
        iVar6 = DAT_0004f258 + 0x4f1d2;
        __android_log_print(6,iVar1,DAT_0004f260 + 0x4f1d4,uVar5,this + 8,iVar6,0x102,uVar4);
        uVar5 = *(undefined4 *)(this + 4);
        uVar4 = android::Thread::isRunning();
        __android_log_print(6,iVar1,DAT_0004f264 + 0x4f1fa,uVar5,this + 8,iVar6,0x104,uVar3,uVar4);
      }
    }
    (**(code **)(**(int **)(this + 0x108) + 0x1c))();
    pEVar2 = local_24;
  }
  else if (iVar1 == 1) {
    pEVar2 = operator_new(0x8378);
    local_24 = (ExynosCameraFrame *)ExynosCameraFrame::ExynosCameraFrame(pEVar2);
    pEVar2 = local_24;
  }
  else {
    __android_log_print(6,DAT_0004f26c + 0x4f232,DAT_0004f270 + 0x4f234,*(undefined4 *)(this + 4),
                        this + 8,DAT_0004f268 + 0x4f228,0x10b,iVar1);
    pEVar2 = (ExynosCameraFrame *)0x0;
  }
  if (**(int **)(DAT_0004f274 + 0x4f242) != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pEVar2);
  }
  return;
}


