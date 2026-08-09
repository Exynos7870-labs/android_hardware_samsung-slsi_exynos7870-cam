/* Function: HAL_camera_device_close   @   0001623c */
/* Signature: undefined __stdcall HAL_camera_device_close(hw_device_t * param_1) */

/* android::HAL_camera_device_close(hw_device_t*) */

void android::HAL_camera_device_close(hw_device_t *param_1)

{
  int iVar1;
  pthread_mutex_t *ppVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  timeval local_3c;
  timeval tStack_34;
  int local_2c;
  int local_28;
  
  local_3c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_34.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_34.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar5 = *(int **)(DAT_00016414 + 0x1624e);
  local_28 = *piVar5;
  iVar3 = DAT_0001641c + 0x16266;
  iVar6 = *(int *)(DAT_00016418 + 0x1625a) + 8;
  local_3c.tv_sec = 0;
  local_2c = iVar3;
  gettimeofday(&local_3c,(__timezone_ptr_t)0x0);
  __android_log_print(4,DAT_00016420 + 0x1628e,DAT_00016424 + 0x16290,iVar3,0x37c);
  if (param_1 != (hw_device_t *)0x0) {
    iVar3 = android::ExynosCamera::getCameraId();
    __android_log_print(4,DAT_00016428 + 0x162b6,DAT_0001642c + 0x162b8,DAT_00016430 + 0x162ba,0x382
                        ,iVar3,iVar6);
    iVar6 = check_camera_state(3,iVar3);
    if (iVar6 == 0) {
      __android_log_print(6,DAT_00016434 + 0x16392,DAT_00016438 + 0x16394,DAT_0001643c + 0x16396,
                          iVar3,3);
      goto LAB_0001639c;
    }
    ppVar2 = (pthread_mutex_t *)(DAT_00016440 + 0x162d0 + iVar3 * 4);
    pthread_mutex_lock(ppVar2);
    iVar4 = DAT_00016444 + 0x162ec;
    iVar6 = DAT_0001644c + 0x162f2;
    __android_log_print(4,iVar4,DAT_00016448 + 0x162ee,iVar6,0x38c,iVar3);
    *(undefined4 *)(DAT_00016450 + 0x162fe + iVar3 * 4) = 0;
    pthread_mutex_unlock(ppVar2);
    __android_log_print(4,iVar4,DAT_00016454 + 0x1631a,iVar6,0x38f,iVar3);
    if (*(int **)(param_1 + 0x44) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x44) + 4))();
    }
    free(param_1);
    ppVar2 = (pthread_mutex_t *)(DAT_00016458 + 0x16334 + iVar3 * 4);
    pthread_mutex_lock(ppVar2);
    *(undefined4 *)(DAT_0001645c + 0x16344 + iVar3 * 4) = 3;
    pthread_mutex_unlock(ppVar2);
    __android_log_print(4,DAT_00016460 + 0x16360,DAT_00016464 + 0x16362,DAT_00016468 + 0x16364,0x397
                        ,iVar3);
  }
  iVar3 = 0x39a;
  __android_log_print(4,DAT_0001646c + 91000,DAT_00016470 + 0x1637a,DAT_00016474 + 0x1637c,0x39a);
LAB_0001639c:
  gettimeofday(&tStack_34,(__timezone_ptr_t)0x0);
  iVar6 = (int)((ulonglong)((longlong)local_3c.tv_usec * -0x10624dd3) >> 0x20);
  if (local_2c == 0) {
    iVar4 = DAT_00016480 + 0x163f8;
    iVar1 = DAT_00016484 + 0x163fa;
  }
  else {
    iVar4 = DAT_00016478 + 0x163ee;
    iVar1 = DAT_0001647c + 0x163f0;
    iVar3 = local_2c;
  }
  __android_log_print(3,iVar4,iVar1,
                      (tStack_34.tv_sec - local_3c.tv_sec) * 1000 +
                      ((iVar6 >> 6) - (iVar6 >> 0x1f)) + tStack_34.tv_usec / 1000,iVar3);
  iVar3 = *piVar5 - local_28;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


