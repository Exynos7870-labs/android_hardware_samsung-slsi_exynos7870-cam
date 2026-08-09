/* Function: HAL_camera_device_set_parameters   @   00017504 */
/* Signature: undefined __stdcall HAL_camera_device_set_parameters(camera_device * param_1, char * param_2) */

/* android::HAL_camera_device_set_parameters(camera_device*, char const*) */

void android::HAL_camera_device_set_parameters(camera_device *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  CameraParameters aCStack_54 [24];
  String8 aSStack_3c [4];
  int local_38;
  timeval local_34;
  timeval local_2c;
  int local_24;
  int local_20;
  
  local_34.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_2c.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_2c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar4 = *(int **)(DAT_000175f0 + 0x17518);
  local_20 = *piVar4;
  local_24 = DAT_000175f8 + 0x1752c;
  iVar3 = *(int *)(DAT_000175f4 + 0x17526) + 8;
  local_34.tv_sec = 0;
  local_38 = iVar3;
  gettimeofday(&local_34,(__timezone_ptr_t)0x0);
  android::String8::String8(aSStack_3c,param_2);
  CameraParameters::CameraParameters(aCStack_54,aSStack_3c);
  android::ExynosCamera::setParameters(*(CameraParameters **)(param_1 + 0x44));
  android::CameraParameters::~CameraParameters(aCStack_54);
  android::String8::~String8(aSStack_3c);
  local_38 = iVar3;
  gettimeofday(&local_2c,(__timezone_ptr_t)0x0);
  iVar3 = (int)((ulonglong)((longlong)local_34.tv_usec * -0x10624dd3) >> 0x20);
  if (local_24 == 0) {
    iVar1 = DAT_00017604 + 0x175d2;
    iVar2 = DAT_00017608 + 0x175d4;
  }
  else {
    iVar1 = DAT_000175fc + 0x175c8;
    iVar2 = DAT_00017600 + 0x175ca;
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


