/* Function: HAL3_camera_device_configure_streams   @   00015abc */
/* Signature: undefined __stdcall HAL3_camera_device_configure_streams(camera3_device * param_1, camera3_stream_configuration * param_2) */

/* android::HAL3_camera_device_configure_streams(camera3_device const*,
   camera3_stream_configuration*) */

void android::HAL3_camera_device_configure_streams
               (camera3_device *param_1,camera3_stream_configuration *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  pthread_mutex_t *__mutex;
  int *piVar5;
  timeval local_3c;
  timeval tStack_34;
  int local_2c;
  int local_28;
  
  local_3c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_34.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_34.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar5 = *(int **)(DAT_00015bec + 0x15ad0);
  local_28 = *piVar5;
  iVar4 = DAT_00015bf4 + 0x15aec;
  local_3c.tv_sec = 0;
  local_2c = iVar4;
  gettimeofday(&local_3c,(__timezone_ptr_t)0x0);
  iVar1 = android::ExynosCamera3::getCameraId();
  __android_log_print(4,DAT_00015bf8 + 0x15b1c,DAT_00015bfc + 0x15b1e,iVar4,0x10c);
  __mutex = (pthread_mutex_t *)(DAT_00015c00 + 0x15b26 + iVar1 * 4);
  pthread_mutex_lock(__mutex);
  iVar1 = android::ExynosCamera3::configureStreams
                    (*(camera3_stream_configuration **)(param_1 + 0x44));
  if (iVar1 != 0) {
    __android_log_print(6,DAT_00015c04 + 0x15b4a,DAT_00015c08 + 0x15b4c,DAT_00015c0c + 0x15b4e,0x110
                       );
  }
  pthread_mutex_unlock(__mutex);
  iVar1 = 0x114;
  __android_log_print(4,DAT_00015c10 + 0x15b6c,DAT_00015c14 + 0x15b6e,DAT_00015c18 + 0x15b70,0x114);
  gettimeofday(&tStack_34,(__timezone_ptr_t)0x0);
  iVar4 = (int)((ulonglong)((longlong)local_3c.tv_usec * -0x10624dd3) >> 0x20);
  if (local_2c == 0) {
    iVar2 = DAT_00015c24 + 0x15bce;
    iVar3 = DAT_00015c28 + 0x15bd0;
  }
  else {
    iVar2 = DAT_00015c1c + 0x15bc4;
    iVar3 = DAT_00015c20 + 0x15bc6;
    iVar1 = local_2c;
  }
  __android_log_print(3,iVar2,iVar3,
                      (tStack_34.tv_sec - local_3c.tv_sec) * 1000 +
                      ((iVar4 >> 6) - (iVar4 >> 0x1f)) + tStack_34.tv_usec / 1000,iVar1);
  iVar1 = *piVar5 - local_28;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


