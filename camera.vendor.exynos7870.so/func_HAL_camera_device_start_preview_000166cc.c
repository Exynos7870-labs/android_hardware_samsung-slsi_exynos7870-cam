/* Function: HAL_camera_device_start_preview   @   000166cc */
/* Signature: undefined __stdcall HAL_camera_device_start_preview(camera_device * param_1) */

/* android::HAL_camera_device_start_preview(camera_device*) */

void android::HAL_camera_device_start_preview(camera_device *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  pthread_mutex_t *ppVar6;
  int *piVar7;
  int iVar8;
  timeval local_38;
  timeval tStack_30;
  int local_28;
  int local_24;
  
  local_38.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_30.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_30.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar7 = *(int **)(DAT_00016840 + 0x166de);
  local_24 = *piVar7;
  iVar5 = DAT_00016848 + 0x166f6;
  local_38.tv_sec = 0;
  local_28 = iVar5;
  gettimeofday(&local_38,(__timezone_ptr_t)0x0);
  iVar1 = android::ExynosCamera::getCameraId();
  __android_log_print(4,DAT_0001684c + 0x1672c,DAT_00016850 + 0x1672e,iVar5,0x3de,iVar1);
  iVar5 = check_camera_state(4,iVar1);
  if (iVar5 == 0) {
    iVar5 = 4;
    __android_log_print(6,DAT_00016854 + 0x16780,DAT_00016858 + 0x16782,DAT_0001685c + 0x16784,iVar1
                        ,4);
  }
  else {
    ppVar6 = (pthread_mutex_t *)(DAT_00016860 + 0x16740 + iVar1 * 4);
    pthread_mutex_lock(ppVar6);
    iVar5 = android::ExynosCamera::startPreview();
    piVar4 = (int *)(DAT_00016864 + 0x16754);
    *piVar4 = iVar5;
    pthread_mutex_unlock(ppVar6);
    if (*piVar4 == 0) {
      ppVar6 = (pthread_mutex_t *)(DAT_00016868 + 0x16792 + iVar1 * 4);
      pthread_mutex_lock(ppVar6);
      *(undefined4 *)(DAT_0001686c + 0x167a2 + iVar1 * 4) = 4;
      pthread_mutex_unlock(ppVar6);
      iVar8 = 0x408;
      iVar2 = DAT_00016870 + 0x167ba;
      iVar3 = DAT_00016874 + 0x167bc;
    }
    else {
      iVar8 = 0x40b;
      iVar2 = DAT_00016878 + 0x1676e;
      iVar3 = DAT_0001687c + 0x16770;
    }
    iVar5 = iVar1;
    __android_log_print(4,iVar2,iVar3,DAT_00016880 + 0x167c2,iVar8,iVar1);
    iVar1 = iVar8;
  }
  gettimeofday(&tStack_30,(__timezone_ptr_t)0x0);
  iVar2 = (int)((ulonglong)((longlong)local_38.tv_usec * -0x10624dd3) >> 0x20);
  if (local_28 == 0) {
    iVar3 = DAT_0001688c + 0x16822;
    iVar8 = DAT_00016890 + 0x16824;
  }
  else {
    iVar3 = DAT_00016884 + 0x16818;
    iVar8 = DAT_00016888 + 0x1681a;
    iVar1 = local_28;
  }
  __android_log_print(3,iVar3,iVar8,
                      (tStack_30.tv_sec - local_38.tv_sec) * 1000 +
                      ((iVar2 >> 6) - (iVar2 >> 0x1f)) + tStack_30.tv_usec / 1000,iVar1,iVar5);
  iVar1 = *piVar7 - local_24;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


