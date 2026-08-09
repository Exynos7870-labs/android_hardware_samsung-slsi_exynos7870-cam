/* Function: HAL_camera_device_stop_recording   @   00016efc */
/* Signature: undefined __stdcall HAL_camera_device_stop_recording(camera_device * param_1) */

/* android::HAL_camera_device_stop_recording(camera_device*) */

void android::HAL_camera_device_stop_recording(camera_device *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  pthread_mutex_t *ppVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  timeval local_3c;
  timeval tStack_34;
  int local_2c;
  int local_28;
  
  local_3c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_34.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_34.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar9 = *(int **)(DAT_00017074 + 0x16f0e);
  local_28 = *piVar9;
  iVar7 = DAT_0001707c + 0x16f26;
  iVar10 = *(int *)(DAT_00017078 + 0x16f1a) + 8;
  local_3c.tv_sec = 0;
  iVar2 = iVar10;
  local_2c = iVar7;
  gettimeofday(&local_3c,(__timezone_ptr_t)0x0);
  iVar1 = android::ExynosCamera::getCameraId();
  __android_log_print(4,DAT_00017080 + 0x16f58,DAT_00017084 + 0x16f5a,iVar7,0x486,iVar1,iVar2);
  iVar2 = check_camera_state(7,iVar1);
  if (iVar2 == 0) {
    iVar7 = 7;
    uVar3 = 6;
    iVar6 = DAT_00017088 + 0x16ff8;
    iVar4 = DAT_0001708c + 0x16ffa;
    iVar8 = DAT_00017090 + 0x16ffc;
    iVar2 = iVar1;
  }
  else {
    ppVar5 = (pthread_mutex_t *)(DAT_00017094 + 0x16f70 + iVar1 * 4);
    pthread_mutex_lock(ppVar5);
    android::ExynosCamera::stopRecording();
    iVar6 = DAT_00017098 + 0x16f92;
    iVar8 = DAT_000170a0 + 0x16f98;
    __android_log_print(4,iVar6,DAT_0001709c + 0x16f94,iVar8,0x492,iVar1);
    pthread_mutex_unlock(ppVar5);
    __android_log_print(4,iVar6,DAT_000170a4 + 0x16fb6,iVar8,0x496,iVar1);
    ppVar5 = (pthread_mutex_t *)(DAT_000170a8 + 0x16fbe + iVar1 * 4);
    pthread_mutex_lock(ppVar5);
    *(undefined4 *)(DAT_000170ac + 0x16fcc + iVar1 * 4) = 7;
    pthread_mutex_unlock(ppVar5);
    uVar3 = 4;
    iVar4 = DAT_000170b0 + 0x16fe8;
    iVar2 = 0x49b;
    iVar7 = iVar1;
  }
  __android_log_print(uVar3,iVar6,iVar4,iVar8,iVar2,iVar7);
  gettimeofday(&tStack_34,(__timezone_ptr_t)0x0);
  iVar1 = (int)((ulonglong)((longlong)local_3c.tv_usec * -0x10624dd3) >> 0x20);
  if (local_2c == 0) {
    iVar6 = DAT_000170bc + 0x1705a;
    iVar4 = DAT_000170c0 + 0x1705c;
  }
  else {
    iVar6 = DAT_000170b4 + 0x17050;
    iVar4 = DAT_000170b8 + 0x17052;
    iVar2 = local_2c;
  }
  __android_log_print(3,iVar6,iVar4,
                      (tStack_34.tv_sec - local_3c.tv_sec) * 1000 +
                      ((iVar1 >> 6) - (iVar1 >> 0x1f)) + tStack_34.tv_usec / 1000,iVar2,iVar7,iVar10
                     );
  if (*piVar9 != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


