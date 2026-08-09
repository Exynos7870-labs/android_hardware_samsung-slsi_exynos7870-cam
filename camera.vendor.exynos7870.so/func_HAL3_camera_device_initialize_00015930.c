/* Function: HAL3_camera_device_initialize   @   00015930 */
/* Signature: undefined __stdcall HAL3_camera_device_initialize(camera3_device * param_1, camera3_callback_ops * param_2) */

/* android::HAL3_camera_device_initialize(camera3_device const*, camera3_callback_ops const*) */

void android::HAL3_camera_device_initialize(camera3_device *param_1,camera3_callback_ops *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  pthread_mutex_t *__mutex;
  int iVar5;
  int iVar6;
  timeval local_3c;
  timeval tStack_34;
  int local_2c;
  int local_28;
  
  local_3c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_34.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_34.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar1 = *(int **)(DAT_00015a74 + 0x15944);
  local_28 = *piVar1;
  iVar6 = DAT_00015a7c + 0x1595e;
  local_3c.tv_sec = 0;
  local_2c = iVar6;
  gettimeofday(&local_3c,(__timezone_ptr_t)0x0);
  iVar2 = android::ExynosCamera3::getCameraId();
  iVar5 = DAT_00015a80 + 0x1598c;
  __android_log_print(4,iVar5,DAT_00015a84 + 0x1598e,iVar6,0xe5);
  __mutex = (pthread_mutex_t *)(DAT_00015a88 + 0x15998 + iVar2 * 4);
  pthread_mutex_lock(__mutex);
  uVar3 = *(undefined4 *)(DAT_00015a8c + 0x159aa);
  __android_log_print(6,iVar5,DAT_00015a90 + 0x159b8,iVar6,0xe9,uVar3);
  iVar2 = android::ExynosCamera3::initilizeDevice(*(camera3_callback_ops **)(param_1 + 0x44));
  if (iVar2 != 0) {
    __android_log_print(6,DAT_00015a94 + 0x159d4,DAT_00015a98 + 0x159d6,DAT_00015a9c + 0x159d8,0xfb,
                        uVar3);
  }
  pthread_mutex_unlock(__mutex);
  iVar2 = 0x101;
  __android_log_print(4,DAT_00015aa0 + 0x159f6,DAT_00015aa4 + 0x159f8,DAT_00015aa8 + 0x159fa,0x101,
                      uVar3);
  gettimeofday(&tStack_34,(__timezone_ptr_t)0x0);
  iVar5 = (int)((ulonglong)((longlong)local_3c.tv_usec * -0x10624dd3) >> 0x20);
  if (local_2c == 0) {
    iVar6 = DAT_00015ab4 + 0x15a58;
    iVar4 = DAT_00015ab8 + 0x15a5a;
  }
  else {
    iVar6 = DAT_00015aac + 0x15a4e;
    iVar4 = DAT_00015ab0 + 0x15a50;
    iVar2 = local_2c;
  }
  __android_log_print(3,iVar6,iVar4,
                      (tStack_34.tv_sec - local_3c.tv_sec) * 1000 +
                      ((iVar5 >> 6) - (iVar5 >> 0x1f)) + tStack_34.tv_usec / 1000,iVar2);
  iVar2 = *piVar1 - local_28;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


