/* Function: constructDefaultRequestSettings   @   0008042c */
/* Signature: undefined __thiscall constructDefaultRequestSettings(ExynosCameraRequestManager * this, int param_1, camera_metadata * * param_2) */

/* android::ExynosCameraRequestManager::constructDefaultRequestSettings(int, camera_metadata**) */

undefined4 __thiscall
android::ExynosCameraRequestManager::constructDefaultRequestSettings
          (ExynosCameraRequestManager *this,int param_1,camera_metadata **param_2)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x144));
  __android_log_print(3,DAT_000804e8 + 0x80456,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):Type = %d",
                      *(undefined4 *)(this + 0x148),this + 4,"constructDefaultRequestSettings",0x63e
                      ,param_1);
  if (*(camera_metadata **)(this + param_1 * 4 + 0x14c) == (camera_metadata *)0x0) {
    (**(code **)(**(int **)(this + 0xfd5c) + 8))(*(int **)(this + 0xfd5c),param_1,param_2);
    *(camera_metadata **)(this + param_1 * 4 + 0x14c) = *param_2;
    (**(code **)(**(int **)(this + 0xfd5c) + 0xc))(*(int **)(this + 0xfd5c),this + 0x178);
    __android_log_print(3,DAT_00080518 + 0x804ac,DAT_0008051c + 0x804b2,
                        *(undefined4 *)(this + 0x148),this + 4,"constructDefaultRequestSettings",
                        0x64f,param_1);
  }
  else {
    *param_2 = *(camera_metadata **)(this + param_1 * 4 + 0x14c);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x144));
  return 0;
}


