/* Function: HAL_camera_device_store_meta_data_in_buffers   @   00016c04 */
/* Signature: undefined __stdcall HAL_camera_device_store_meta_data_in_buffers(camera_device * param_1, int param_2) */

/* android::HAL_camera_device_store_meta_data_in_buffers(camera_device*, int) */

void android::HAL_camera_device_store_meta_data_in_buffers(camera_device *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  timeval local_30;
  timeval local_28;
  int local_20;
  int local_1c;
  
  local_30.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_28.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_28.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar4 = *(int **)(DAT_00016cd4 + 0x16c18);
  local_1c = *piVar4;
  local_20 = DAT_00016cdc + 0x16c2c;
  local_30.tv_sec = 0;
  gettimeofday(&local_30,(__timezone_ptr_t)0x0);
  android::ExynosCamera::storeMetaDataInBuffers(SUB41(*(undefined4 *)(param_1 + 0x44),0));
  gettimeofday(&local_28,(__timezone_ptr_t)0x0);
  iVar2 = (int)((ulonglong)((longlong)local_30.tv_usec * -0x10624dd3) >> 0x20);
  if (local_20 == 0) {
    iVar1 = DAT_00016ce8 + 0x16cb6;
    iVar3 = DAT_00016cec + 0x16cb8;
  }
  else {
    iVar1 = DAT_00016ce0 + 0x16cac;
    iVar3 = DAT_00016ce4 + 0x16cae;
  }
  __android_log_print(3,iVar1,iVar3,
                      (local_28.tv_sec - local_30.tv_sec) * 1000 +
                      ((iVar2 >> 6) - (iVar2 >> 0x1f)) + local_28.tv_usec / 1000);
  iVar2 = *piVar4 - local_1c;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


