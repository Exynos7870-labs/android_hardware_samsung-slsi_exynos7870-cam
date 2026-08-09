/* Function: HAL_camera_device_start_recording   @   00016cf0 */
/* Signature: undefined __stdcall HAL_camera_device_start_recording(camera_device * param_1) */

/* android::HAL_camera_device_start_recording(camera_device*) */

void android::HAL_camera_device_start_recording(camera_device *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  pthread_mutex_t *ppVar8;
  int iVar9;
  timeval local_3c;
  timeval tStack_34;
  int local_2c;
  int local_28;
  
  local_3c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_34.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_34.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar6 = *(int **)(DAT_00016e98 + 0x16d02);
  local_28 = *piVar6;
  iVar5 = DAT_00016ea0 + 0x16d1a;
  iVar7 = *(int *)(DAT_00016e9c + 0x16d0e) + 8;
  local_3c.tv_sec = 0;
  iVar2 = iVar7;
  local_2c = iVar5;
  gettimeofday(&local_3c,(__timezone_ptr_t)0x0);
  iVar1 = android::ExynosCamera::getCameraId();
  __android_log_print(4,DAT_00016ea4 + 0x16d4c,DAT_00016ea8 + 0x16d4e,iVar5,0x45f,iVar1,iVar2);
  iVar5 = check_camera_state(6,iVar1);
  if (iVar5 == 0) {
    iVar5 = 6;
    __android_log_print(6,DAT_00016eac + 0x16dd8,DAT_00016eb0 + 0x16dda,DAT_00016eb4 + 0x16ddc,iVar1
                        ,6,iVar2);
  }
  else {
    ppVar8 = (pthread_mutex_t *)(DAT_00016eb8 + 0x16d62 + iVar1 * 4);
    pthread_mutex_lock(ppVar8);
    iVar2 = android::ExynosCamera::startRecording();
    piVar4 = (int *)(DAT_00016ebc + 0x16d76);
    *piVar4 = iVar2;
    iVar2 = DAT_00016ec0 + 0x16d8a;
    iVar5 = DAT_00016ec8 + 0x16d90;
    __android_log_print(4,iVar2,DAT_00016ec4 + 0x16d8c,iVar5,0x46c,iVar1);
    pthread_mutex_unlock(ppVar8);
    __android_log_print(4,iVar2,DAT_00016ecc + 0x16db0,iVar5,0x470,iVar1);
    if (*piVar4 == 0) {
      ppVar8 = (pthread_mutex_t *)(DAT_00016ed0 + 0x16dea + iVar1 * 4);
      pthread_mutex_lock(ppVar8);
      *(undefined4 *)(DAT_00016ed4 + 0x16dfa + iVar1 * 4) = 6;
      pthread_mutex_unlock(ppVar8);
      iVar9 = 0x477;
      iVar2 = DAT_00016ed8 + 0x16e12;
      iVar3 = DAT_00016edc + 0x16e14;
    }
    else {
      iVar9 = 0x47a;
      iVar2 = DAT_00016ee0 + 0x16dc6;
      iVar3 = DAT_00016ee4 + 0x16dc8;
    }
    iVar5 = iVar1;
    __android_log_print(4,iVar2,iVar3,DAT_00016ee8 + 0x16e1a,iVar9,iVar1);
    iVar1 = iVar9;
  }
  gettimeofday(&tStack_34,(__timezone_ptr_t)0x0);
  iVar2 = (int)((ulonglong)((longlong)local_3c.tv_usec * -0x10624dd3) >> 0x20);
  if (local_2c == 0) {
    iVar3 = DAT_00016ef4 + 0x16e7a;
    iVar9 = DAT_00016ef8 + 0x16e7c;
  }
  else {
    iVar3 = DAT_00016eec + 0x16e70;
    iVar9 = DAT_00016ef0 + 0x16e72;
    iVar1 = local_2c;
  }
  __android_log_print(3,iVar3,iVar9,
                      (tStack_34.tv_sec - local_3c.tv_sec) * 1000 +
                      ((iVar2 >> 6) - (iVar2 >> 0x1f)) + tStack_34.tv_usec / 1000,iVar1,iVar5,iVar7)
  ;
  iVar1 = *piVar6 - local_28;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


