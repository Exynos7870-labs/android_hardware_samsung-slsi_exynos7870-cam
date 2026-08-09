/* Function: HAL_camera_device_msg_type_enabled   @   000166c0 */
/* Signature: undefined __stdcall HAL_camera_device_msg_type_enabled(camera_device * param_1, int param_2) */

/* android::HAL_camera_device_msg_type_enabled(camera_device*, int) */

void android::HAL_camera_device_msg_type_enabled(camera_device *param_1,int param_2)

{
  android::ExynosCamera::msgTypeEnabled(*(int *)(param_1 + 0x44));
  return;
}


