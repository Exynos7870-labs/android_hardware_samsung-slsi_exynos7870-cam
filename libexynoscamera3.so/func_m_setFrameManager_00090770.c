/* Function: m_setFrameManager   @   00090770 */
/* Signature: undefined __thiscall m_setFrameManager(ExynosCamera3 * this) */

/* android::ExynosCamera3::m_setFrameManager() */

void __thiscall android::ExynosCamera3::m_setFrameManager(ExynosCamera3 *this)

{
  ExynosCameraFrameManager *pEVar1;
  undefined4 uVar2;
  ExynosCameraThread *pEVar3;
  KeyBox *this_00;
  int iVar4;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_000908e4 + 0x9077c);
  local_18 = (int *)0x0;
  pEVar1 = operator_new(0x140);
  uVar2 = ExynosCameraFrameManager::ExynosCameraFrameManager
                    (pEVar1,"FRAME MANAGER",*(undefined4 *)(this + 0x88),2,0x32,100);
  *(undefined4 *)(this + 0x1b8) = uVar2;
  pEVar3 = operator_new(0x130);
  CreateWorker::CreateWorker
            ((CreateWorker *)pEVar3,"CREATE FRAME WORKER",*(undefined4 *)(this + 0x88),2,0x28);
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)&local_18,pEVar3);
  pEVar1 = *(ExynosCameraFrameManager **)(this + 0x1b8);
  local_1c = local_18;
  if (local_18 != (int *)0x0) {
    android::RefBase::incStrong((void *)((int)local_18 + *(int *)(*local_18 + -0xc)));
  }
  ExynosCameraFrameManager::setWorker(pEVar1,1,&local_1c);
  if (local_1c != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)local_1c + *(int *)(*local_1c + -0xc)));
  }
  pEVar3 = operator_new(300);
  DeleteWorker::DeleteWorker
            ((DeleteWorker *)pEVar3,"DELETE FRAME WORKER",*(undefined4 *)(this + 0x88),2);
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)&local_18,pEVar3);
  pEVar1 = *(ExynosCameraFrameManager **)(this + 0x1b8);
  local_20 = local_18;
  if (local_18 != (int *)0x0) {
    android::RefBase::incStrong((void *)((int)local_18 + *(int *)(*local_18 + -0xc)));
  }
  ExynosCameraFrameManager::setWorker(pEVar1,2,&local_20);
  if (local_20 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)local_20 + *(int *)(*local_20 + -0xc)));
  }
  this_00 = operator_new(0x118);
  local_24 = (int *)KeyBox::KeyBox(this_00,"FRAME KEYBOX",*(int *)(this + 0x88));
  android::RefBase::incStrong((void *)((int)local_24 + *(int *)(*local_24 + -0xc)));
  pEVar1 = *(ExynosCameraFrameManager **)(this + 0x1b8);
  local_28 = local_24;
  if (local_24 != (int *)0x0) {
    android::RefBase::incStrong((void *)((int)local_24 + *(int *)(*local_24 + -0xc)));
  }
  ExynosCameraFrameManager::setKeybox(pEVar1,&local_28);
  if (local_28 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)local_28 + *(int *)(*local_28 + -0xc)));
  }
  if (local_24 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)local_24 + *(int *)(*local_24 + -0xc)));
  }
  if (local_18 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)local_18 + *(int *)(*local_18 + -0xc)));
  }
  iVar4 = **(int **)(DAT_00090930 + 0x908d4) - local_14;
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


