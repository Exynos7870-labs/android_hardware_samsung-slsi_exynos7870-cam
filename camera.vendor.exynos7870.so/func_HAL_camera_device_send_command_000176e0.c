/* Function: HAL_camera_device_send_command   @   000176e0 */
/* Signature: undefined __stdcall HAL_camera_device_send_command(camera_device * param_1, int param_2, int param_3, int param_4) */

/* android::HAL_camera_device_send_command(camera_device*, int, int, int) */

void android::HAL_camera_device_send_command
               (camera_device *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  timeval local_38;
  timeval local_30;
  int local_28;
  int local_24;
  
  local_38.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_30.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_30.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar4 = *(int **)(DAT_000177b0 + 0x176f4);
  local_24 = *piVar4;
  local_28 = DAT_000177b8 + 0x1770c;
  local_38.tv_sec = 0;
  gettimeofday(&local_38,(__timezone_ptr_t)0x0);
  android::ExynosCamera::sendCommand(*(int *)(param_1 + 0x44),param_2,param_3);
  gettimeofday(&local_30,(__timezone_ptr_t)0x0);
  iVar2 = (int)((ulonglong)((longlong)local_38.tv_usec * -0x10624dd3) >> 0x20);
  if (local_28 == 0) {
    iVar1 = DAT_000177c4 + 0x17794;
    iVar3 = DAT_000177c8 + 0x17796;
  }
  else {
    iVar1 = DAT_000177bc + 0x1778a;
    iVar3 = DAT_000177c0 + 0x1778c;
  }
  __android_log_print(3,iVar1,iVar3,
                      (local_30.tv_sec - local_38.tv_sec) * 1000 +
                      ((iVar2 >> 6) - (iVar2 >> 0x1f)) + local_30.tv_usec / 1000);
  iVar2 = *piVar4 - local_24;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


