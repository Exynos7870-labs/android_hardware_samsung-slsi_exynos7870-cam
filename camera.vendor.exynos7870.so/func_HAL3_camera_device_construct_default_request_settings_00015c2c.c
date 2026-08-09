/* Function: HAL3_camera_device_construct_default_request_settings   @   00015c2c */
/* Signature: undefined __stdcall HAL3_camera_device_construct_default_request_settings(camera3_device * param_1, int param_2) */

/* android::HAL3_camera_device_construct_default_request_settings(camera3_device const*, int) */

void android::HAL3_camera_device_construct_default_request_settings
               (camera3_device *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  pthread_mutex_t *__mutex;
  int *piVar4;
  int iVar5;
  undefined4 local_40;
  int local_3c;
  timeval local_38;
  timeval tStack_30;
  int local_28;
  int local_24;
  
  local_38.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_30.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_30.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar4 = *(int **)(DAT_00015d64 + 0x15c40);
  local_24 = *piVar4;
  iVar3 = DAT_00015d6c + 0x15c5a;
  iVar5 = *(int *)(DAT_00015d68 + 0x15c4e) + 8;
  local_38.tv_sec = 0;
  local_3c = iVar5;
  local_28 = iVar3;
  gettimeofday(&local_38,(__timezone_ptr_t)0x0);
  local_40 = 0;
  iVar1 = android::ExynosCamera3::getCameraId();
  __android_log_print(4,DAT_00015d70 + 0x15c8c,DAT_00015d74 + 0x15c8e,iVar3,0x134);
  __mutex = (pthread_mutex_t *)(DAT_00015d78 + 0x15c96 + iVar1 * 4);
  pthread_mutex_lock(__mutex);
  iVar1 = android::ExynosCamera3::construct_default_request_settings
                    (*(camera_metadata ***)(param_1 + 0x44),(int)&local_40);
  if (iVar1 == 0) {
    pthread_mutex_unlock(__mutex);
    iVar1 = 0x13d;
    __android_log_print(4,DAT_00015d88 + 0x15ce4,DAT_00015d8c + 0x15ce6,DAT_00015d90 + 0x15ce8,0x13d
                       );
  }
  else {
    iVar1 = 0x138;
    __android_log_print(6,DAT_00015d7c + 0x15cbc,DAT_00015d80 + 0x15cbe,DAT_00015d84 + 0x15cc0,0x138
                       );
    pthread_mutex_unlock(__mutex);
  }
  local_3c = iVar5;
  gettimeofday(&tStack_30,(__timezone_ptr_t)0x0);
  iVar3 = (int)((ulonglong)((longlong)local_38.tv_usec * -0x10624dd3) >> 0x20);
  if (local_28 == 0) {
    iVar5 = DAT_00015d9c + 0x15d48;
    iVar2 = DAT_00015da0 + 0x15d4a;
  }
  else {
    iVar5 = DAT_00015d94 + 0x15d3e;
    iVar2 = DAT_00015d98 + 0x15d40;
    iVar1 = local_28;
  }
  __android_log_print(3,iVar5,iVar2,
                      (tStack_30.tv_sec - local_38.tv_sec) * 1000 +
                      ((iVar3 >> 6) - (iVar3 >> 0x1f)) + tStack_30.tv_usec / 1000,iVar1);
  iVar1 = *piVar4 - local_24;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


