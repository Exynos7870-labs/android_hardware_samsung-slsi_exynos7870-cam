/* Function: HAL_camera_device_set_preview_window   @   00016488 */
/* Signature: undefined __stdcall HAL_camera_device_set_preview_window(camera_device * param_1, preview_stream_ops * param_2) */

/* android::HAL_camera_device_set_preview_window(camera_device*, preview_stream_ops*) */

void android::HAL_camera_device_set_preview_window
               (camera_device *param_1,preview_stream_ops *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  timeval local_3c;
  timeval local_34;
  int local_2c;
  int local_28;
  
  local_3c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_34.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_34.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar1 = *(int **)(DAT_00016598 + 0x1649c);
  local_28 = *piVar1;
  iVar2 = DAT_000165a0 + 0x164ae;
  local_3c.tv_sec = 0;
  local_2c = iVar2;
  gettimeofday(&local_3c,(__timezone_ptr_t)0x0);
  uVar3 = android::ExynosCamera::getCameraId();
  iVar6 = DAT_000165a4 + 0x164e8;
  __android_log_print(4,iVar6,DAT_000165a8 + 0x164ea,iVar2,0x3a9,uVar3);
  uVar4 = android::ExynosCamera::setPreviewWindow(*(preview_stream_ops **)(param_1 + 0x44));
  *(undefined4 *)(DAT_000165ac + 0x16502) = uVar4;
  iVar7 = 0x3ab;
  __android_log_print(4,iVar6,DAT_000165b0 + 0x16512,iVar2,0x3ab,uVar3);
  gettimeofday(&local_34,(__timezone_ptr_t)0x0);
  iVar2 = (int)((ulonglong)((longlong)local_3c.tv_usec * -0x10624dd3) >> 0x20);
  if (local_2c == 0) {
    iVar6 = DAT_000165bc + 0x1657a;
    iVar5 = DAT_000165c0 + 0x1657c;
  }
  else {
    iVar6 = DAT_000165b4 + 0x16570;
    iVar5 = DAT_000165b8 + 0x16572;
    iVar7 = local_2c;
  }
  __android_log_print(3,iVar6,iVar5,
                      (local_34.tv_sec - local_3c.tv_sec) * 1000 +
                      ((iVar2 >> 6) - (iVar2 >> 0x1f)) + local_34.tv_usec / 1000,iVar7,uVar3);
  iVar7 = *piVar1 - local_28;
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar7);
  }
  return;
}


