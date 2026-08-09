/* Function: HAL_camera_device_get_parameters   @   00014fe8 */
/* Signature: undefined __stdcall HAL_camera_device_get_parameters(camera_device * param_1) */

/* android::HAL_camera_device_get_parameters(camera_device*) */

void android::HAL_camera_device_get_parameters(camera_device *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  String8 aSStack_58 [4];
  CameraParameters aCStack_54 [24];
  char *local_3c;
  int local_38;
  timeval local_34;
  timeval local_2c;
  int local_24;
  int local_20;
  
  local_34.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_2c.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_2c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar4 = *(int **)(DAT_000150e4 + 0x14ffa);
  local_20 = *piVar4;
  local_24 = DAT_000150ec + 0x1500e;
  iVar3 = *(int *)(DAT_000150e8 + 0x15008) + 8;
  local_34.tv_sec = 0;
  local_38 = iVar3;
  gettimeofday(&local_34,(__timezone_ptr_t)0x0);
  android::String8::String8((String8 *)&local_3c);
  android::ExynosCamera::getParameters();
  android::CameraParameters::flatten();
  android::String8::setTo((String8 *)&local_3c);
  android::String8::~String8(aSStack_58);
  strdup(local_3c);
  android::CameraParameters::~CameraParameters(aCStack_54);
  android::String8::~String8((String8 *)&local_3c);
  local_38 = iVar3;
  gettimeofday(&local_2c,(__timezone_ptr_t)0x0);
  iVar3 = (int)((ulonglong)((longlong)local_34.tv_usec * -0x10624dd3) >> 0x20);
  if (local_24 == 0) {
    iVar1 = DAT_000150f8 + 0x150c8;
    iVar2 = DAT_000150fc + 0x150ca;
  }
  else {
    iVar1 = DAT_000150f0 + 0x150be;
    iVar2 = DAT_000150f4 + 0x150c0;
  }
  __android_log_print(3,iVar1,iVar2,
                      (local_2c.tv_sec - local_34.tv_sec) * 1000 +
                      ((iVar3 >> 6) - (iVar3 >> 0x1f)) + local_2c.tv_usec / 1000);
  iVar3 = *piVar4 - local_20;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


