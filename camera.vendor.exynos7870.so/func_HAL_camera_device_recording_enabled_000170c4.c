/* Function: HAL_camera_device_recording_enabled   @   000170c4 */
/* Signature: undefined __stdcall HAL_camera_device_recording_enabled(camera_device * param_1) */

/* android::HAL_camera_device_recording_enabled(camera_device*) */

void android::HAL_camera_device_recording_enabled(camera_device *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  timeval local_2c;
  timeval local_24;
  int local_1c;
  int local_18;
  
  local_2c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_24.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_24.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar4 = *(int **)(DAT_00017180 + 0x170d4);
  local_18 = *piVar4;
  local_1c = DAT_00017188 + 0x170e4;
  local_2c.tv_sec = 0;
  gettimeofday(&local_2c,(__timezone_ptr_t)0x0);
  android::ExynosCamera::recordingEnabled();
  gettimeofday(&local_24,(__timezone_ptr_t)0x0);
  iVar2 = (int)((ulonglong)((longlong)local_2c.tv_usec * -0x10624dd3) >> 0x20);
  if (local_1c == 0) {
    iVar1 = DAT_00017194 + 0x17166;
    iVar3 = DAT_00017198 + 0x17168;
  }
  else {
    iVar1 = DAT_0001718c + 0x1715c;
    iVar3 = DAT_00017190 + 0x1715e;
  }
  __android_log_print(3,iVar1,iVar3,
                      (local_24.tv_sec - local_2c.tv_sec) * 1000 +
                      ((iVar2 >> 6) - (iVar2 >> 0x1f)) + local_24.tv_usec / 1000);
  iVar2 = *piVar4 - local_18;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


