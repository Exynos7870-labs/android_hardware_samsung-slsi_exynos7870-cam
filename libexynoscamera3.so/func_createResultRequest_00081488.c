/* Function: createResultRequest   @   00081488 */
/* Signature: undefined __stdcall createResultRequest(uint param_1, TYPE param_2, camera3_capture_result * param_3, camera3_notify_msg * param_4) */

/* android::ExynosCameraRequestManager::createResultRequest(unsigned int,
   android::EXYNOS_REQUEST_RESULT::TYPE, camera3_capture_result*, camera3_notify_msg*) */

void android::ExynosCameraRequestManager::createResultRequest
               (sp<android::ExynosCameraRequestResult> *param_1,ExynosCameraRequestManager *param_2,
               uint param_3,undefined4 param_4,undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  ExynosCamera3RequestResult *pEVar2;
  undefined4 local_30;
  uint local_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_0008153c + 0x8149a);
  local_30 = 0;
  local_2c = 0;
  iVar1 = m_getKey(param_2,&local_2c,param_3);
  if (iVar1 < 0) {
    __android_log_print(6,DAT_00081554 + 0x8151a,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_getKey is failed. framecount(%d)",
                        *(undefined4 *)(param_2 + 0x148),param_2 + 4,"createResultRequest",0x883,
                        param_3);
  }
  else {
    pEVar2 = operator_new(0x68);
    pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0xfd70));
    iVar1 = *(int *)(param_2 + 0xfd6c);
    *(int *)(param_2 + 0xfd6c) = iVar1 + 1;
    pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0xfd70));
    ExynosCamera3RequestResult::ExynosCamera3RequestResult
              (pEVar2,iVar1,local_2c,param_4,param_5,param_6);
    sp<android::ExynosCameraRequestResult>::operator=
              ((sp<android::ExynosCameraRequestResult> *)&local_30,pEVar2);
    *(undefined4 *)param_1 = local_30;
    param_1 = (sp<android::ExynosCameraRequestResult> *)&local_30;
  }
  *(undefined4 *)param_1 = 0;
  if (**(int **)(DAT_00081598 + 0x8152a) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


