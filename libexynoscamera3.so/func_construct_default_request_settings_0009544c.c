/* Function: construct_default_request_settings   @   0009544c */
/* Signature: undefined __thiscall construct_default_request_settings(ExynosCamera3 * this, camera_metadata * * param_1, int param_2) */

/* android::ExynosCamera3::construct_default_request_settings(camera_metadata**, int) */

undefined4 __thiscall
android::ExynosCamera3::construct_default_request_settings
          (ExynosCamera3 *this,camera_metadata **param_1,int param_2)

{
  undefined4 uVar1;
  ExynosCamera3 *pEVar2;
  int iVar3;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x18c));
  pEVar2 = this + 0x8c;
  iVar3 = param_2;
  __android_log_print(3,DAT_00095508 + 0x95478,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):Type(%d)",
                      *(undefined4 *)(this + 0x88),pEVar2,"construct_default_request_settings",0x49d
                      ,param_2);
  if ((uint)param_2 < 7) {
    ExynosCameraRequestManager::constructDefaultRequestSettings
              (*(ExynosCameraRequestManager **)(this + 4),param_2,param_1);
    __android_log_print(4,DAT_00095534 + 0x954c8,DAT_00095538 + 0x954ce,*(undefined4 *)(this + 0x88)
                        ,pEVar2,"construct_default_request_settings",0x4a5,iVar3);
    uVar1 = 0;
  }
  else {
    __android_log_print(6,DAT_0009553c + 0x9549a,DAT_00095540 + 0x954a0,*(undefined4 *)(this + 0x88)
                        ,pEVar2,"construct_default_request_settings",0x49f,param_2);
    uVar1 = 0xffffffed;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x18c));
  return uVar1;
}


