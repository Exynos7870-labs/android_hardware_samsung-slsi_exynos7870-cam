/* Function: HAL3_camera_device_close   @   000156e4 */
/* Signature: undefined __stdcall HAL3_camera_device_close(hw_device_t * param_1) */

/* android::HAL3_camera_device_close(hw_device_t*) */

void android::HAL3_camera_device_close(hw_device_t *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  pthread_mutex_t *ppVar5;
  int *piVar6;
  timeval local_48;
  timeval tStack_40;
  int local_38;
  char acStack_32 [10];
  int local_28;
  
  local_48.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_40.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_40.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar6 = *(int **)(DAT_000158c0 + 0x156fa);
  local_28 = *piVar6;
  iVar4 = DAT_000158c8 + 0x15712;
  local_48.tv_sec = 0;
  local_38 = iVar4;
  gettimeofday(&local_48,(__timezone_ptr_t)0x0);
  __android_log_print(4,DAT_000158cc + 0x15738,DAT_000158d0 + 0x1573a,iVar4,0xb0);
  if (param_1 == (hw_device_t *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = android::ExynosCamera3::getCameraId();
    iVar1 = android::ExynosCamera3::releaseDevice();
    if (iVar1 != 0) {
      __android_log_print(6,DAT_000158d4 + 0x1575e,DAT_000158d8 + 0x15760,DAT_000158dc + 0x15762,
                          0xba);
    }
    iVar1 = check_camera_state(3,iVar4);
    if (iVar1 == 0) {
      iVar1 = 0xc1;
      __android_log_print(6,DAT_000158e0 + 0x1583e,DAT_000158e4 + 0x15840,DAT_000158e8 + 0x15842,
                          0xc1,iVar4,3);
      goto LAB_00015848;
    }
    ppVar5 = (pthread_mutex_t *)(DAT_000158ec + 0x1578a + iVar4 * 4);
    pthread_mutex_lock(ppVar5);
    *(undefined4 *)(DAT_000158f0 + 0x1579a + iVar4 * 4) = 0;
    pthread_mutex_unlock(ppVar5);
    if (*(int **)(param_1 + 0x44) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x44) + 4))();
    }
    free(param_1);
    ppVar5 = (pthread_mutex_t *)(DAT_000158f4 + 0x157b8 + iVar4 * 4);
    pthread_mutex_lock(ppVar5);
    *(undefined4 *)(DAT_000158f8 + 0x157c8 + iVar4 * 4) = 3;
    pthread_mutex_unlock(ppVar5);
    __android_log_print(4,DAT_000158fc + 0x157e2,DAT_00015900 + 0x157e4,DAT_00015904 + 0x157e6,0xd1,
                        iVar4);
  }
  *(undefined1 *)(DAT_00015908 + 0x157f6 + iVar4) = 0;
  snprintf(acStack_32,10,(char *)0xa,DAT_0001590c + 0x15802,iVar4);
  (**(code **)(*(int *)(DAT_00015910 + 0x1580e) + 4))(*(int *)(DAT_00015910 + 0x1580e),acStack_32,1)
  ;
  iVar1 = 0xda;
  __android_log_print(4,DAT_00015914 + 0x15822,DAT_00015918 + 0x15824,DAT_0001591c + 0x15826,0xda);
LAB_00015848:
  gettimeofday(&tStack_40,(__timezone_ptr_t)0x0);
  iVar4 = (int)((ulonglong)((longlong)local_48.tv_usec * -0x10624dd3) >> 0x20);
  if (local_38 == 0) {
    iVar2 = DAT_00015928 + 0x158a4;
    iVar3 = DAT_0001592c + 0x158a6;
  }
  else {
    iVar2 = DAT_00015920 + 0x1589a;
    iVar3 = DAT_00015924 + 0x1589c;
    iVar1 = local_38;
  }
  __android_log_print(3,iVar2,iVar3,
                      (tStack_40.tv_sec - local_48.tv_sec) * 1000 +
                      ((iVar4 >> 6) - (iVar4 >> 0x1f)) + tStack_40.tv_usec / 1000,iVar1);
  iVar4 = *piVar6 - local_28;
  if (iVar4 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}


