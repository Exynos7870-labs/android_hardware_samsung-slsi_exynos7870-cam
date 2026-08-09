/* Function: HAL_camera_device_stop_preview   @   00016894 */
/* Signature: undefined __stdcall HAL_camera_device_stop_preview(camera_device * param_1) */

/* android::HAL_camera_device_stop_preview(camera_device*) */

void android::HAL_camera_device_stop_preview(camera_device *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  pthread_mutex_t *ppVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  timeval local_3c;
  timeval tStack_34;
  int local_2c;
  int local_28;
  
  local_3c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_34.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_34.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar9 = *(int **)(DAT_00016ab0 + 0x168a6);
  local_28 = *piVar9;
  iVar4 = DAT_00016ab8 + 0x168be;
  local_3c.tv_sec = 0;
  local_2c = iVar4;
  gettimeofday(&local_3c,(__timezone_ptr_t)0x0);
  iVar1 = android::ExynosCamera::getCameraId();
  __android_log_print(4,DAT_00016abc + 0x168f0,DAT_00016ac0 + 0x168f2,iVar4,0x417,iVar1);
  iVar4 = DAT_00016ac4 + 0x168fa;
  if (*(int *)(iVar4 + iVar1 * 4) == 6) {
    iVar7 = DAT_00016ac8 + 0x16916;
    iVar5 = DAT_00016ad0 + 0x1691c;
    __android_log_print(6,iVar7,DAT_00016acc + 0x16918,iVar5,0x41d,iVar1);
    __android_log_print(6,iVar7,DAT_00016ad4 + 0x16934,iVar5,0x420,iVar1);
    HAL_camera_device_stop_recording(param_1);
    __android_log_print(6,iVar7,DAT_00016ad8 + 0x16950,iVar5,0x423,iVar1);
    iVar5 = 0x1e;
    do {
      __android_log_print(6,DAT_00016adc + 0x1696a,DAT_00016ae0 + 0x1696c,DAT_00016ae4 + 0x1696e,
                          0x428,iVar1);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    __android_log_print(6,DAT_00016ae8 + 0x16988,DAT_00016aec + 0x1698a,DAT_00016af0 + 0x1698c,0x42b
                        ,iVar1);
    usleep(500000);
  }
  iVar5 = check_camera_state(5,iVar1);
  if (iVar5 == 0) {
    iVar5 = 5;
    uVar2 = 6;
    iVar7 = DAT_00016af4 + 0x16a34;
    iVar3 = DAT_00016af8 + 0x16a36;
    iVar8 = DAT_00016afc + 0x16a38;
    iVar4 = iVar1;
  }
  else {
    ppVar6 = (pthread_mutex_t *)(DAT_00016b00 + 0x169ae + iVar1 * 4);
    pthread_mutex_lock(ppVar6);
    android::ExynosCamera::stopPreview();
    iVar7 = DAT_00016b04 + 0x169d0;
    iVar8 = DAT_00016b0c + 0x169d6;
    __android_log_print(4,iVar7,DAT_00016b08 + 0x169d2,iVar8,0x439,iVar1);
    pthread_mutex_unlock(ppVar6);
    __android_log_print(4,iVar7,DAT_00016b10 + 0x169f4,iVar8,0x43d,iVar1);
    ppVar6 = (pthread_mutex_t *)(DAT_00016b14 + 0x169fc + iVar1 * 4);
    pthread_mutex_lock(ppVar6);
    *(undefined4 *)(iVar4 + iVar1 * 4) = 5;
    pthread_mutex_unlock(ppVar6);
    uVar2 = 4;
    iVar3 = DAT_00016b18 + 0x16a24;
    iVar4 = 0x442;
    iVar5 = iVar1;
  }
  __android_log_print(uVar2,iVar7,iVar3,iVar8,iVar4,iVar5);
  gettimeofday(&tStack_34,(__timezone_ptr_t)0x0);
  iVar1 = (int)((ulonglong)((longlong)local_3c.tv_usec * -0x10624dd3) >> 0x20);
  if (local_2c == 0) {
    iVar7 = DAT_00016b24 + 0x16a96;
    iVar3 = DAT_00016b28 + 0x16a98;
  }
  else {
    iVar7 = DAT_00016b1c + 0x16a8c;
    iVar3 = DAT_00016b20 + 0x16a8e;
    iVar4 = local_2c;
  }
  __android_log_print(3,iVar7,iVar3,
                      (tStack_34.tv_sec - local_3c.tv_sec) * 1000 +
                      ((iVar1 >> 6) - (iVar1 >> 0x1f)) + tStack_34.tv_usec / 1000,iVar4,iVar5);
  if (*piVar9 != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


