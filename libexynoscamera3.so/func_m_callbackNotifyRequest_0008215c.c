/* Function: m_callbackNotifyRequest   @   0008215c */
/* Signature: undefined __thiscall m_callbackNotifyRequest(ExynosCameraRequestManager * this, camera3_notify_msg * param_1) */

/* android::ExynosCameraRequestManager::m_callbackNotifyRequest(camera3_notify_msg*) */

undefined4 __thiscall
android::ExynosCameraRequestManager::m_callbackNotifyRequest
          (ExynosCameraRequestManager *this,camera3_notify_msg *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)param_1;
  if (iVar1 != 2) {
    if (iVar1 != 1) {
      __android_log_print(6,DAT_000821f4 + 0x821ca,
                          "[CAM_ID(%d)][%s]-ERR(%s[%d]):Msg type is invalid (%d)",
                          *(undefined4 *)(this + 0x148),this + 4,"m_callbackNotifyRequest",0x9da,
                          iVar1);
      return 0xffffffea;
    }
    __android_log_print(5,DAT_000821ec + 0x8219a,DAT_000821f0 + 0x82196,
                        *(undefined4 *)(this + 0x148),this + 4,"m_callbackNotifyRequest",0x9d1,
                        *(undefined4 *)(param_1 + 8),1,*(undefined4 *)(param_1 + 0x10));
  }
  (**(code **)(*(int *)(this + 0xfd60) + 4))(*(int *)(this + 0xfd60),param_1);
  return 0;
}


