/* Function: HAL_camera_device_release   @   000177cc */
/* Signature: undefined __stdcall HAL_camera_device_release(camera_device * param_1) */

/* android::HAL_camera_device_release(camera_device*) */

void android::HAL_camera_device_release(camera_device *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  pthread_mutex_t *ppVar7;
  int *piVar8;
  int iVar9;
  timeval local_38;
  timeval tStack_30;
  int local_28;
  int local_24;
  
  local_38.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_30.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_30.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar8 = *(int **)(DAT_00017914 + 0x177de);
  local_24 = *piVar8;
  iVar6 = DAT_0001791c + 0x177f6;
  local_38.tv_sec = 0;
  local_28 = iVar6;
  gettimeofday(&local_38,(__timezone_ptr_t)0x0);
  iVar1 = android::ExynosCamera::getCameraId();
  __android_log_print(4,DAT_00017920 + 0x17828,DAT_00017924 + 0x1782a,iVar6,0x509,iVar1);
  iVar6 = check_camera_state(2,iVar1);
  if (iVar6 == 0) {
    iVar9 = 2;
    uVar2 = 6;
    iVar3 = DAT_00017928 + 0x17898;
    iVar4 = DAT_0001792c + 0x1789a;
    iVar5 = DAT_00017930 + 0x1789c;
    iVar6 = iVar1;
  }
  else {
    ppVar7 = (pthread_mutex_t *)(DAT_00017934 + 0x17840 + iVar1 * 4);
    pthread_mutex_lock(ppVar7);
    android::ExynosCamera::release();
    pthread_mutex_unlock(ppVar7);
    ppVar7 = (pthread_mutex_t *)(DAT_00017938 + 0x1785a + iVar1 * 4);
    pthread_mutex_lock(ppVar7);
    *(undefined4 *)(DAT_0001793c + 0x17868 + iVar1 * 4) = 2;
    pthread_mutex_unlock(ppVar7);
    uVar2 = 4;
    iVar3 = DAT_00017940 + 0x17884;
    iVar4 = DAT_00017944 + 0x17886;
    iVar5 = DAT_00017948 + 0x17888;
    iVar6 = 0x51f;
    iVar9 = iVar1;
  }
  __android_log_print(uVar2,iVar3,iVar4,iVar5,iVar6,iVar9);
  gettimeofday(&tStack_30,(__timezone_ptr_t)0x0);
  iVar1 = (int)((ulonglong)((longlong)local_38.tv_usec * -0x10624dd3) >> 0x20);
  if (local_28 == 0) {
    iVar3 = DAT_00017954 + 0x178fa;
    iVar4 = DAT_00017958 + 0x178fc;
  }
  else {
    iVar3 = DAT_0001794c + 0x178f0;
    iVar4 = DAT_00017950 + 0x178f2;
    iVar6 = local_28;
  }
  __android_log_print(3,iVar3,iVar4,
                      (tStack_30.tv_sec - local_38.tv_sec) * 1000 +
                      ((iVar1 >> 6) - (iVar1 >> 0x1f)) + tStack_30.tv_usec / 1000,iVar6,iVar9);
  if (*piVar8 != local_24) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


