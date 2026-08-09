/* Function: m_sendNotify   @   0009a3b8 */
/* Signature: undefined __thiscall m_sendNotify(ExynosCamera3 * this, uint param_1, int param_2) */

/* android::ExynosCamera3::m_sendNotify(unsigned int, int) */

void __thiscall android::ExynosCamera3::m_sendNotify(ExynosCamera3 *this,uint param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  ExynosCameraRequestManager *pEVar4;
  longlong lVar5;
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  undefined4 local_50 [2];
  undefined4 local_48;
  undefined8 local_40;
  int local_24;
  
  local_24 = **(int **)(DAT_0009a590 + 0x9a3ca);
  local_54 = (int *)0x0;
  piVar1 = (int *)ExynosCameraRequestManager::getServiceRequest
                            (*(ExynosCameraRequestManager **)(this + 4),param_1);
  uVar2 = (**(code **)(*piVar1 + 8))(piVar1);
  lVar5 = (**(code **)(*piVar1 + 0x54))(piVar1);
  if (lVar5 == 0) {
    __android_log_print(6,DAT_0009a5a4 + 0x9a418,DAT_0009a5a8 + 0x9a41a,*(undefined4 *)(this + 0x88)
                        ,this + 0x8c,"m_sendNotify",0xd03);
  }
  if (param_2 == 2) {
    local_50[0] = 2;
    local_48 = uVar2;
    local_40 = lVar5;
    ExynosCameraRequestManager::createResultRequest
              ((sp *)&local_58,*(undefined4 *)(this + 4),param_1,0,0,local_50);
    sp<android::ExynosCameraRequestResult>::operator=
              ((sp<android::ExynosCameraRequestResult> *)&local_54,(sp *)&local_58);
    if (local_58 != (int *)0x0) {
      android::RefBase::decStrong((void *)((int)local_58 + *(int *)(*local_58 + -0xc)));
    }
    ExynosCameraRequestManager::callbackSequencerLock(*(ExynosCameraRequestManager **)(this + 4));
    pEVar4 = *(ExynosCameraRequestManager **)(this + 4);
    local_60 = local_54;
    if (local_54 != (int *)0x0) {
      android::RefBase::incStrong((void *)((int)local_54 + *(int *)(*local_54 + -0xc)));
    }
    ExynosCameraRequestManager::callbackRequest(pEVar4,&local_60);
    if (local_60 != (int *)0x0) {
      android::RefBase::decStrong((void *)((int)local_60 + *(int *)(*local_60 + -0xc)));
    }
    ExynosCameraRequestManager::callbackSequencerUnlock(*(ExynosCameraRequestManager **)(this + 4));
    pthread_cond_signal((pthread_cond_t *)(this + 0x194));
  }
  else if (param_2 == 1) {
    local_50[0] = 1;
    local_40._0_4_ = 4;
    local_48 = uVar2;
    ExynosCameraRequestManager::createResultRequest
              ((sp *)&local_58,*(undefined4 *)(this + 4),param_1,0,0,local_50);
    sp<android::ExynosCameraRequestResult>::operator=
              ((sp<android::ExynosCameraRequestResult> *)&local_54,(sp *)&local_58);
    if (local_58 != (int *)0x0) {
      android::RefBase::decStrong((void *)((int)local_58 + *(int *)(*local_58 + -0xc)));
    }
    ExynosCameraRequestManager::callbackSequencerLock(*(ExynosCameraRequestManager **)(this + 4));
    pEVar4 = *(ExynosCameraRequestManager **)(this + 4);
    local_5c = local_54;
    if (local_54 != (int *)0x0) {
      android::RefBase::incStrong((void *)((int)local_54 + *(int *)(*local_54 + -0xc)));
    }
    ExynosCameraRequestManager::callbackRequest(pEVar4,&local_5c);
    if (local_5c != (int *)0x0) {
      android::RefBase::decStrong((void *)((int)local_5c + *(int *)(*local_5c + -0xc)));
    }
    ExynosCameraRequestManager::callbackSequencerUnlock(*(ExynosCameraRequestManager **)(this + 4));
  }
  else {
    __android_log_print(6,DAT_0009a5ac + 0x9a55c,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):Msg type is invalid (%d)",
                        *(undefined4 *)(this + 0x88),this + 0x8c,"m_sendNotify",0xd1e,param_2);
  }
  if (local_54 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)local_54 + *(int *)(*local_54 + -0xc)));
  }
  iVar3 = **(int **)(DAT_0009a5e8 + 0x9a57c) - local_24;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


