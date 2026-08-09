/* Function: HAL3_camera_device_flush   @   000160d0 */
/* Signature: undefined __stdcall HAL3_camera_device_flush(camera3_device * param_1) */

/* android::HAL3_camera_device_flush(camera3_device const*) */

void android::HAL3_camera_device_flush(camera3_device *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  pthread_mutex_t *__mutex;
  int *piVar5;
  timeval local_38;
  timeval tStack_30;
  int local_28;
  int local_24;
  
  local_38.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_30.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_30.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar5 = *(int **)(DAT_000161fc + 0x160e6);
  local_24 = *piVar5;
  iVar4 = DAT_00016204 + 0x160fe;
  local_38.tv_sec = 0;
  local_28 = iVar4;
  gettimeofday(&local_38,(__timezone_ptr_t)0x0);
  iVar1 = android::ExynosCamera3::getCameraId();
  __android_log_print(4,DAT_00016208 + 0x1612e,DAT_0001620c + 0x16130,iVar4,0x15b);
  __mutex = (pthread_mutex_t *)(DAT_00016210 + 0x16138 + iVar1 * 4);
  pthread_mutex_lock(__mutex);
  iVar1 = android::ExynosCamera3::flush();
  if (iVar1 != 0) {
    __android_log_print(6,DAT_00016214 + 0x1615c,DAT_00016218 + 0x1615e,DAT_0001621c + 0x16160,0x15f
                        ,iVar1);
  }
  pthread_mutex_unlock(__mutex);
  iVar1 = 0x164;
  __android_log_print(4,DAT_00016220 + 0x1617e,DAT_00016224 + 0x16180,DAT_00016228 + 0x16182,0x164);
  gettimeofday(&tStack_30,(__timezone_ptr_t)0x0);
  iVar4 = (int)((ulonglong)((longlong)local_38.tv_usec * -0x10624dd3) >> 0x20);
  if (local_28 == 0) {
    iVar2 = DAT_00016234 + 0x161e0;
    iVar3 = DAT_00016238 + 0x161e2;
  }
  else {
    iVar2 = DAT_0001622c + 0x161d6;
    iVar3 = DAT_00016230 + 0x161d8;
    iVar1 = local_28;
  }
  __android_log_print(3,iVar2,iVar3,
                      (tStack_30.tv_sec - local_38.tv_sec) * 1000 +
                      ((iVar4 >> 6) - (iVar4 >> 0x1f)) + tStack_30.tv_usec / 1000,iVar1);
  iVar1 = *piVar5 - local_24;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


