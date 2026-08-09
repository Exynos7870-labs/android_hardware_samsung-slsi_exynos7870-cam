/* Function: HAL3_camera_device_process_capture_request   @   00015da4 */
/* Signature: undefined __stdcall HAL3_camera_device_process_capture_request(camera3_device * param_1, camera3_capture_request * param_2) */

/* android::HAL3_camera_device_process_capture_request(camera3_device const*,
   camera3_capture_request*) */

undefined4
android::HAL3_camera_device_process_capture_request
          (camera3_device *param_1,camera3_capture_request *param_2)

{
  int iVar1;
  pthread_mutex_t *__mutex;
  undefined4 uVar2;
  
  iVar1 = android::ExynosCamera3::getCameraId();
  __mutex = (pthread_mutex_t *)(DAT_00015df8 + 0x15db8 + iVar1 * 4);
  pthread_mutex_lock(__mutex);
  iVar1 = android::ExynosCamera3::processCaptureRequest
                    (*(camera3_capture_request **)(param_1 + 0x44));
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    __android_log_print(6,DAT_00015dfc + 0x15dde,DAT_00015e00 + 0x15de0,DAT_00015e04 + 0x15de2,0x14c
                        ,iVar1);
    uVar2 = 0xffffffea;
  }
  pthread_mutex_unlock(__mutex);
  return uVar2;
}


