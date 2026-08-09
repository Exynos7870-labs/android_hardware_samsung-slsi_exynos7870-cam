/* Function: HAL_camera_device_preview_enabled   @   00016b2c */
/* Signature: undefined __stdcall HAL_camera_device_preview_enabled(camera_device * param_1) */

/* android::HAL_camera_device_preview_enabled(camera_device*) */

void android::HAL_camera_device_preview_enabled(camera_device *param_1)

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
  piVar4 = *(int **)(DAT_00016be8 + 0x16b3c);
  local_18 = *piVar4;
  local_1c = DAT_00016bf0 + 0x16b4c;
  local_2c.tv_sec = 0;
  gettimeofday(&local_2c,(__timezone_ptr_t)0x0);
  android::ExynosCamera::previewEnabled();
  gettimeofday(&local_24,(__timezone_ptr_t)0x0);
  iVar2 = (int)((ulonglong)((longlong)local_2c.tv_usec * -0x10624dd3) >> 0x20);
  if (local_1c == 0) {
    iVar1 = DAT_00016bfc + 0x16bce;
    iVar3 = DAT_00016c00 + 0x16bd0;
  }
  else {
    iVar1 = DAT_00016bf4 + 0x16bc4;
    iVar3 = DAT_00016bf8 + 0x16bc6;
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


